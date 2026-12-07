/*
 * XREFs of RawInputManagerInputObserverObjectCreate
 * Callers:
 *     rimObsAddInputObserver
 * Callees:
 *     memset
 *     rimAddToObTrackList
 *     rimObsReadMaxQueueSize
 */

__int64 __fastcall RawInputManagerInputObserverObjectCreate(__int64 a1, __int64 a2, __int64 a3, __int64 a4, PHANDLE a5)
{
  int inserted; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 CurrentProcess; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  int Handle; // [rsp+28h] [rbp-28h]
  int v17; // [rsp+30h] [rbp-20h]
  int v18; // [rsp+38h] [rbp-18h]
  PVOID Object; // [rsp+68h] [rbp+18h] BYREF

  Object = 0LL;
  v18 = 0;
  v17 = 0;
  Handle = 192;
  inserted = ObCreateObject(a1, ExRawInputManagerObjectType, 0LL, a4, 0LL, Handle, v17, v18, &Object);
  if ( inserted >= 0 )
  {
    memset(Object, 0, 0xC0uLL);
    v7 = *(unsigned int *)SGDGetUserSessionState(v6);
    *(_DWORD *)Object = v7;
    *((_DWORD *)Object + 1) = 3;
    v8 = (char *)Object + 16;
    *((_QWORD *)Object + 3) = (char *)Object + 16;
    *v8 = v8;
    CurrentProcess = PsGetCurrentProcess(v7, v9, v10);
    *((_QWORD *)Object + 4) = CurrentProcess;
    *((_QWORD *)Object + 5) = KeGetCurrentThread();
    v12 = (char *)Object + 128;
    *((_QWORD *)Object + 17) = (char *)Object + 128;
    *v12 = v12;
    v13 = (char *)Object + 144;
    *((_QWORD *)Object + 19) = (char *)Object + 144;
    *v13 = v13;
    *((_DWORD *)Object + 40) = 0;
    *((_DWORD *)Object + 41) = 0;
    *((_DWORD *)Object + 42) = rimObsReadMaxQueueSize();
    v14 = Object;
    *((_QWORD *)Object + 22) = 0LL;
    v14[23] = 0LL;
    inserted = ObInsertObject(Object, 0LL, 3u, 0, 0LL, a5);
    if ( inserted >= 0 )
    {
      rimAddToObTrackList((__int64)Object);
    }
  }
  return (unsigned int)inserted;
}

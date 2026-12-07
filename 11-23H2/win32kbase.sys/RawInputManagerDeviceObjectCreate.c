/*
 * XREFs of RawInputManagerDeviceObjectCreate
 * Callers:
 *     rimCreateDev
 * Callees:
 *     isChildPartition
 *     memset
 *     rimAddToObTrackList
 */

__int64 __fastcall RawInputManagerDeviceObjectCreate(__int64 a1, __int64 a2, __int64 a3, __int64 a4, PHANDLE a5)
{
  int inserted; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 CurrentProcess; // rax
  struct _KTHREAD *CurrentThread; // rcx
  bool v15; // al
  int Handle; // [rsp+28h] [rbp-28h]
  int v18; // [rsp+30h] [rbp-20h]
  int v19; // [rsp+38h] [rbp-18h]
  PVOID Object; // [rsp+68h] [rbp+18h] BYREF

  Object = 0LL;
  LOBYTE(a4) = 1;
  v19 = 0;
  LOBYTE(a1) = 1;
  v18 = 0;
  Handle = 2400;
  inserted = ObCreateObject(a1, ExRawInputManagerObjectType, 0LL, a4, 0LL, Handle, v18, v19, &Object);
  if ( inserted >= 0 )
  {
    memset(Object, 0, 0x960uLL);
    v7 = *(unsigned int *)SGDGetUserSessionState(v6);
    *(_DWORD *)Object = v7;
    *((_DWORD *)Object + 1) = 2;
    v8 = (char *)Object + 16;
    *((_QWORD *)Object + 3) = (char *)Object + 16;
    *v8 = v8;
    v9 = (char *)Object + 208;
    *((_QWORD *)Object + 27) = (char *)Object + 208;
    *v9 = v9;
    v10 = (char *)Object + 192;
    *((_QWORD *)Object + 25) = (char *)Object + 192;
    *v10 = v10;
    CurrentProcess = PsGetCurrentProcess(v7, v11, v12);
    *((_QWORD *)Object + 4) = CurrentProcess;
    CurrentThread = KeGetCurrentThread();
    *((_QWORD *)Object + 5) = CurrentThread;
    v15 = isChildPartition((__int64)CurrentThread);
    *((_DWORD *)Object + 16) = v15;
    inserted = ObInsertObject(Object, 0LL, 3u, 0, 0LL, a5);
    if ( inserted >= 0 )
    {
      rimAddToObTrackList((__int64)Object);
    }
  }
  return (unsigned int)inserted;
}

/*
 * XREFs of RawInputManagerObjectCreate
 * Callers:
 *     RIMRegisterForInputWithCallbacks
 * Callees:
 *     isChildPartition
 *     memset
 *     rimAddToObTrackList
 */

__int64 __fastcall RawInputManagerObjectCreate(__int64 a1, __int64 a2, __int64 a3, __int64 a4, PHANDLE a5)
{
  int inserted; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 CurrentProcess; // rax
  struct _KTHREAD *CurrentThread; // rcx
  bool v13; // al
  int Handle; // [rsp+28h] [rbp-30h]
  int v16; // [rsp+30h] [rbp-28h]
  int v17; // [rsp+38h] [rbp-20h]
  PVOID Object; // [rsp+68h] [rbp+10h] BYREF

  Object = 0LL;
  LOBYTE(a4) = 1;
  v17 = 0;
  v16 = 0;
  Handle = 1120;
  inserted = ObCreateObject(a1, ExRawInputManagerObjectType, 0LL, a4, 0LL, Handle, v16, v17, &Object);
  if ( inserted >= 0 )
  {
    memset(Object, 0, 0x460uLL);
    v7 = *(unsigned int *)SGDGetUserSessionState(v6);
    *(_DWORD *)Object = v7;
    *((_DWORD *)Object + 1) = 1;
    v8 = (char *)Object + 16;
    *((_QWORD *)Object + 3) = (char *)Object + 16;
    *v8 = v8;
    CurrentProcess = PsGetCurrentProcess(v7, v9, v10);
    *((_QWORD *)Object + 4) = CurrentProcess;
    CurrentThread = KeGetCurrentThread();
    *((_QWORD *)Object + 5) = CurrentThread;
    v13 = isChildPartition((__int64)CurrentThread);
    *((_DWORD *)Object + 16) = v13;
    inserted = ObInsertObject(Object, 0LL, 3u, 0, 0LL, a5);
    if ( inserted >= 0 )
    {
      rimAddToObTrackList((__int64)Object);
    }
  }
  return (unsigned int)inserted;
}

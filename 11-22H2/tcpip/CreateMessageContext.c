/*
 * XREFs of CreateMessageContext @ 0x1C01D0114
 * Callers:
 *     FseProcessRequestMessageCommon @ 0x1C01D0A28 (FseProcessRequestMessageCommon.c)
 *     FseSendResponseMessage @ 0x1C01D0F08 (FseSendResponseMessage.c)
 * Callees:
 *     memset @ 0x1C00D4400 (memset.c)
 *     FseInitializeSocketOpContext @ 0x1C01CF448 (FseInitializeSocketOpContext.c)
 */

__int64 __fastcall CreateMessageContext(
        __int64 a1,
        __int64 a2,
        int a3,
        char a4,
        int a5,
        void *a6,
        unsigned int a7,
        __int64 a8,
        _QWORD *a9)
{
  char *Pool2; // rax
  char *v15; // rbx
  int v16; // esi

  if ( !a9 )
    return 3221225485LL;
  *a9 = 0LL;
  Pool2 = (char *)ExAllocatePool2(64LL, 192LL, 1951626054LL);
  v15 = Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, 0xC0uLL);
    *((_DWORD *)v15 + 20) = a5;
    *((_QWORD *)v15 + 12) = a8;
    *((_QWORD *)v15 + 2) = a2;
    *((_DWORD *)v15 + 21) = a3;
    v15[88] = a4;
    *((_DWORD *)v15 + 2) = 0;
    KeInitializeEvent((PRKEVENT)(v15 + 40), NotificationEvent, 0);
    *((_QWORD *)v15 + 9) = CleanupMessageContext;
    *((_DWORD *)v15 + 16) = 0;
    _InterlockedIncrement((volatile signed __int32 *)v15 + 16);
    v16 = FseInitializeSocketOpContext(a1, a6, a7, 0, v15 + 112);
    if ( v16 < 0 )
      ExFreePoolWithTag(v15, 0x74537346u);
    else
      *a9 = v15;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v16;
}

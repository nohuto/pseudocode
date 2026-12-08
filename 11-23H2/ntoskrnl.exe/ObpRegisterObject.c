/*
 * XREFs of ObpRegisterObject
 * Callers:
 *     CmpCreateKeyBody
 *     IopAllocRealFileObject
 *     ObCreateObjectEx
 *     SepDuplicateToken
 * Callees:
 *     EtwTraceObject
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     memset
 *     ObpGetObjectRefInfo
 *     ObpIsObjectPoolTagTraced
 *     RtlStringCbCopyA
 */

__int64 __fastcall ObpRegisterObject(__int64 a1)
{
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rax
  char *v4; // r9
  char *Pool2; // rax
  unsigned int v6; // r8d
  _QWORD *v7; // rcx
  char *v8; // rdi
  char v9; // al
  char v10; // cl
  char *v12; // [rsp+48h] [rbp+10h] BYREF

  if ( (xmmword_140D1EAD0 & 0x80u) != 0LL )
  {
    EtwTraceObject(4400, a1);
  }
  result = (unsigned int)ObpTraceFlags;
  if ( (ObpTraceFlags & 0x73) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v12 = 0LL;
    --CurrentThread->SpecialApcDisable;
    ExAcquirePushLockExclusiveEx(&ObpStackTraceLock, 0);
    if ( (ObpTraceFlags & 0x73) != 0
      && ((ObpTraceFlags & 0x20) == 0 || (KeGetCurrentThread()->ApcState.Process[1].DirectoryTableBase & 0x200) != 0)
      && ObpIsObjectPoolTagTraced(a1)
      && (int)ObpGetObjectRefInfo(a1, (unsigned __int16 **)&v12) >= 0 )
    {
      v4 = v12;
      if ( v12 )
      {
        goto LABEL_12;
      }
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x17F8uLL, 'tRbO');
      v12 = Pool2;
      v4 = Pool2;
      if ( Pool2 )
      {
        v6 = (((unsigned int)(a1 + 48) >> 4) & 0xFFFFF) % 0x191;
        v7 = ObpObjectTable;
        *((_QWORD *)Pool2 + 1) = *((_QWORD *)ObpObjectTable + v6);
        v7[v6] = Pool2;
        *((_WORD *)Pool2 + 17) = 508;
LABEL_12:
        ++ObpNumTracedObjects;
        *(_QWORD *)v4 = a1;
        v8 = v12;
        RtlStringCbCopyA(
          v12 + 16,
          0x10uLL,
          (NTSTRSAFE_PCSTR)&KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors);
        *((_WORD *)v8 + 16) = 0;
        memset(v8 + 36, 0, 12LL * *((unsigned __int16 *)v8 + 17));
        v9 = ObpTraceFlags;
        v10 = *(_BYTE *)(a1 + 25) | 1;
        *(_BYTE *)(a1 + 25) = v10;
        if ( (v9 & 0x40) != 0 )
        {
          *(_BYTE *)(a1 + 25) = v10 | 2;
        }
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ObpStackTraceLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((_EX_RUNDOWN_REF *)&ObpStackTraceLock);
    }
    KeAbPostRelease((ULONG_PTR)&ObpStackTraceLock);
    result = (__int64)KeGetCurrentThread();
    if ( (*(_WORD *)(result + 486))++ == 0xFFFF )
    {
      result += 152LL;
      if ( *(_QWORD *)result != result )
      {
        KiCheckForKernelApcDelivery();
      }
    }
  }
  return result;
}

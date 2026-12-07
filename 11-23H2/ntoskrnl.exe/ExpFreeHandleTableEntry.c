/*
 * XREFs of ExpFreeHandleTableEntry
 * Callers:
 *     ExCreateHandleEx
 *     ExDestroyHandle
 *     ObDuplicateObject
 *     ObpCreateHandle
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpGetHandleExtraInfo
 *     KeAbPostRelease
 */

signed __int32 __fastcall ExpFreeHandleTableEntry(unsigned int *a1, __int64 a2, __int64 a3)
{
  unsigned int *v4; // r10
  char v5; // si
  unsigned int Number; // eax
  ULONG_PTR v7; // rbx
  __int64 v8; // rax
  __int64 v10; // rax
  _DWORD *HandleExtraInfo; // rax
  __int64 v12; // [rsp+38h] [rbp+10h]

  HIDWORD(v12) = HIDWORD(a2);
  v4 = a1;
  if ( a1[1] )
  {
    LODWORD(v12) = a2 & 0xFFFFFFFC;
    HandleExtraInfo = (_DWORD *)ExpGetHandleExtraInfo(a1, v12, a3);
    if ( HandleExtraInfo )
    {
      *HandleExtraInfo = 0;
      HandleExtraInfo[1] = 0;
    }
  }
  *(_QWORD *)(a3 + 8) = 0LL;
  v5 = v4[11] & 1;
  if ( v5 )
  {
    Number = 0;
  }
  else
  {
    Number = KeGetPcr()->Prcb.Number;
  }
  v7 = (ULONG_PTR)&v4[16 * Number + 16];
  ExAcquirePushLockExclusiveEx((PULONG_PTR)v7, 0);
  if ( v5 )
  {
    v8 = *(_QWORD *)(v7 + 16);
    if ( v8 )
    {
      *(_QWORD *)(v8 + 8) = a3;
    }
    else
    {
      *(_QWORD *)(v7 + 8) = a3;
    }
    *(_QWORD *)(v7 + 16) = a3;
  }
  else
  {
    v10 = *(_QWORD *)(v7 + 8);
    *(_QWORD *)(a3 + 8) = v10;
    if ( !v10 )
    {
      *(_QWORD *)(v7 + 16) = a3;
    }
    *(_QWORD *)(v7 + 8) = a3;
  }
  --*(_DWORD *)(v7 + 24);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v7);
  }
  return KeAbPostRelease(v7);
}

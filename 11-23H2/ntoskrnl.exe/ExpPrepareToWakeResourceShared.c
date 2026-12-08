/*
 * XREFs of ExpPrepareToWakeResourceShared
 * Callers:
 *     ExpReleaseDisownedFastResourceShared
 *     ExpReleaseFastResourceShared
 *     ExReleaseResourceForThreadLite
 * Callees:
 *     KeCaptureWaitChainHeadEx
 */

__int64 __fastcall ExpPrepareToWakeResourceShared(PERESOURCE a1, __int64 *a2, _QWORD *a3, int *a4)
{
  bool v5; // cf
  bool v6; // zf
  __int64 v9; // r10
  ULONG NumberOfSharedWaiters; // ecx
  __int64 result; // rax
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1->ActiveEntries == 0;
  v6 = a1->ActiveEntries == 1;
  v12 = 0LL;
  v9 = 0LL;
  if ( !v5 && !v6 )
  {
    goto LABEL_4;
  }
  if ( a1->NumberOfExclusiveWaiters )
  {
    KeCaptureWaitChainHeadEx((_QWORD **)&a1->ExclusiveWaiters, a2, &v12);
    --a1->NumberOfExclusiveWaiters;
    a1->Flag |= 0x80u;
    NumberOfSharedWaiters = 1;
    v9 = v12;
  }
  else
  {
    if ( !a1->NumberOfSharedWaiters )
    {
LABEL_4:
      NumberOfSharedWaiters = 0;
      *a2 = 0LL;
      goto LABEL_5;
    }
    *a2 = (__int64)a1->SharedWaiters;
    a1->SharedWaiters = 0LL;
    NumberOfSharedWaiters = a1->NumberOfSharedWaiters;
    a1->NumberOfSharedWaiters = 0;
  }
LABEL_5:
  result = NumberOfSharedWaiters - 1;
  *a4 = NumberOfSharedWaiters;
  v6 = (_DWORD)result + a1->ActiveEntries == 0;
  a1->ActiveEntries += result;
  *a3 = v9;
  if ( v6 )
  {
    a1->ActiveCount = 0;
  }
  return result;
}

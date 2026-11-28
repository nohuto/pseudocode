/*
 * XREFs of ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z @ 0x1800A9168
 * Callers:
 *     UnregisterStateLock @ 0x1800A90A0 (UnregisterStateLock.c)
 *     CloseStateLock @ 0x1800A9130 (CloseStateLock.c)
 *     ??1?$lambda_call@V_lambda_0c0772d7404248102fe597848284555b_@@@details@wil@@QEAA@XZ @ 0x180149C34 (--1-$lambda_call@V_lambda_0c0772d7404248102fe597848284555b_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x1800868A8 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 */

__int64 __fastcall StateLock::Close(void **P)
{
  char *v2; // rcx

  if ( P )
  {
    v2 = (char *)P[1];
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v2);
    AutoPtrRtlHeapDeallocate<unsigned short>(*P);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return 0LL;
}

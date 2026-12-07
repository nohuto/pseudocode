/*
 * XREFs of RtlpHpLargeAllocationDestroy
 * Callers:
 *     RtlpHpHeapDestroy
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpHeapLogRangeRelease
 *     RtlpHpFreeVA
 *     RtlpHpMetadataFree
 */

__int64 __fastcall RtlpHpLargeAllocationDestroy(__int64 a1, __int128 *a2)
{
  unsigned __int64 v4; // r8
  __int64 v5; // r10
  _BYTE *v6; // rcx
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  signed __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = *(_QWORD *)(a1 + 24) & 0xFFFFFFFFFFFF0000uLL;
  v4 = *(_QWORD *)(a1 + 32);
  v5 = ((v4 >> 12) + ((v4 >> 1) & 1)) << 12;
  v8 = *a2;
  v9 = (1LL << ((unsigned __int8)v4 >> 2))
     - (((1LL << ((unsigned __int8)v4 >> 2)) - 1) & (v5 + (1LL << ((unsigned __int8)v4 >> 2)) - 1))
     + v5
     - 1;
  RtlpHpFreeVA((PVOID *)&v10, (ULONG_PTR *)&v9, 0x8000, &v8);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v6 = (char *)NtCurrentPeb()->SharedData + 558;
  }
  else
  {
    v6 = (_BYTE *)(&SharedUserData + 904);
  }
  if ( *v6 )
  {
    RtlpHeapLogRangeRelease((__int64)a2, v10, v9);
  }
  v8 = *a2;
  return RtlpHpMetadataFree(a1, &v8);
}

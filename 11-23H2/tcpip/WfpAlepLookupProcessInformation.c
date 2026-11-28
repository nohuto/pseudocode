/*
 * XREFs of WfpAlepLookupProcessInformation @ 0x1C0172684
 * Callers:
 *     WfpAleAcquireProcessInformation @ 0x1C0172590 (WfpAleAcquireProcessInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAlepLookupProcessInformation(__int64 a1, ULONG_PTR *a2, ULONG_PTR **a3)
{
  ULONG_PTR v3; // rdx
  __int64 v4; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v8; // rcx
  ULONG_PTR *p_Signature; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a2;
  v4 = 0LL;
  memset(&Context, 0, sizeof(Context));
  if ( !v3 )
    v3 = -1LL;
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v3, &Context);
        ;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    if ( !i )
      return WfpReportSysErrorAsNtStatus(v8, (int)"WfpAlepLookupProcessInformation", -1073741275);
    p_Signature = &i[-5].Signature;
    if ( *p_Signature == a1 )
      break;
  }
  *a3 = p_Signature;
  return v4;
}

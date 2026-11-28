/*
 * XREFs of WfpAlepLookupTokenInformation @ 0x1C0062200
 * Callers:
 *     WfpAleAcquireTokenInformationEx @ 0x1C00C7E3C (WfpAleAcquireTokenInformationEx.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAlepLookupTokenInformation(__int64 a1, ULONG_PTR *a2, ULONG_PTR **a3)
{
  ULONG_PTR v3; // rdx
  __int64 v4; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v8; // rcx
  ULONG_PTR *p_Signature; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a2;
  v4 = 0LL;
  memset(&Context, 0, sizeof(Context));
  if ( !v3 )
    v3 = -1LL;
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v3, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    p_Signature = &i[-4].Signature;
    v10 = *(ULONG_PTR *)((char *)&i[-4].Signature + 4);
    v11 = *(__int64 *)((char *)&i[-3].Linkage.Flink + 4);
    if ( (_DWORD)v10 == *(_DWORD *)a1
      && __PAIR64__(v11, HIDWORD(v10)) == *(_QWORD *)(a1 + 4)
      && HIDWORD(v11) == *(_DWORD *)(a1 + 12) )
    {
      *a3 = p_Signature;
      return v4;
    }
  }
  v12 = WfpReportSysErrorAsNtStatus(v8, "WfpAlepLookupTokenInformation", 3221226021LL);
  v4 = v12;
  if ( v12 )
    WfpReportError(v12, "WfpAlepLookupTokenInformation");
  return v4;
}

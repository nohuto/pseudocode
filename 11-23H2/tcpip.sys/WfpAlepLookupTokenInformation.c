/*
 * XREFs of WfpAlepLookupTokenInformation
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken
 * Callees:
 *     WPP_SF_sd
 */

__int64 __fastcall WfpAlepLookupTokenInformation(__int64 a1, ULONG_PTR *a2, ULONG_PTR **a3)
{
  ULONG_PTR v3; // rdx
  __int64 v4; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  ULONG_PTR *p_Signature; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // [rsp+20h] [rbp-38h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-28h] BYREF

  v3 = *a2;
  v4 = 0LL;
  memset(&Context, 0, sizeof(Context));
  if ( !v3 )
  {
    v3 = -1LL;
  }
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
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu) )
  {
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0xAu,
      (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
      "WfpAlepLookupTokenInformation",
      -1073741275);
  }
  v4 = -1073741275LL;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu) )
  {
    LODWORD(v12) = -1073741275;
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0xFu,
      (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
      "WfpAlepLookupTokenInformation",
      v12);
  }
  return v4;
}

/*
 * XREFs of WPP_RECORDER_SF_sL
 * Callers:
 *     ?ndisOidPMRemove@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_sL(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, const char *a6, ...)
{
  const char *v6; // rdi
  __int64 v7; // rbx
  __int64 v9; // r9
  __int64 v10; // r9
  const char *v11; // r8
  __int64 v12; // rbx
  va_list va; // [rsp+90h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = a6;
  v7 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a6 )
    {
      v9 = -1LL;
      do
      {
        ++v9;
      }
      while ( a6[v9] );
      v10 = v9 + 1;
    }
    else
    {
      v10 = 5LL;
    }
    v11 = a6;
    if ( !a6 )
    {
      v11 = "NULL";
    }
    ndisWppFastTraceMessage(&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids, 0x4Bu, v11, v10, va, 4LL, 0LL);
  }
  if ( a6 )
  {
    do
    {
      ++v7;
    }
    while ( a6[v7] );
    v12 = v7 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  if ( !a6 )
  {
    v6 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0xEu,
           (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
           0x4Bu,
           v6,
           v12,
           va,
           4LL,
           0LL);
}

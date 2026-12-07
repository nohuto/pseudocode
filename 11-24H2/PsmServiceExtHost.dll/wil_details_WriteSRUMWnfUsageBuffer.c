/*
 * XREFs of ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_5035b992506f4af81a770c5842624510_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     memset_0
 *     wil_details_NtQueryWnfStateData
 *     wil_details_NtUpdateWnfStateData
 */

__int64 __fastcall wil_details_WriteSRUMWnfUsageBuffer(__int64 *a1)
{
  unsigned int WnfStateData; // ebx
  unsigned int updated; // edi
  int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r8
  unsigned int v9; // r10d
  unsigned __int64 v10; // r11
  _DWORD *v11; // rdx
  _DWORD *i; // rcx
  int v14; // [rsp+20h] [rbp-E0h]
  __int64 v15; // [rsp+30h] [rbp-D0h]
  unsigned int v16; // [rsp+40h] [rbp-C0h] BYREF
  int v17[3]; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD v18[1024]; // [rsp+50h] [rbp-B0h] BYREF

  WnfStateData = 0;
  updated = 0;
  if ( (unsigned __int64)(a1[1] - *a1) >= 0xC )
  {
    v4 = 0;
    do
    {
      memset_0(v18, 0, sizeof(v18));
      v17[0] = 0;
      v16 = 4096;
      WnfStateData = wil_details_NtQueryWnfStateData(
                       (__int64)&__WIL_WNF_WIL_FEATURE_USAGE_FOR_SRUM,
                       v5,
                       v6,
                       (__int64)v17,
                       (__int64)v18,
                       (__int64)&v16,
                       v15);
      if ( !WnfStateData )
      {
        v7 = v16;
        if ( v16 != 12 * (v16 / 0xCuLL) )
        {
          v7 = 0LL;
          v16 = 0;
        }
        v8 = *a1;
        v9 = (unsigned int)v7 / 0xC;
        v10 = *a1 + 12 * ((a1[1] - *a1) / 0xCuLL);
        while ( v8 != v10 )
        {
          v11 = &v18[3 * v9];
          for ( i = v18; i != v11; i += 3 )
          {
            if ( *i == *(_DWORD *)v8 && *((_WORD *)i + 2) == *(_WORD *)(v8 + 4) )
            {
              i[2] += *(_DWORD *)(v8 + 8);
              v7 = v16;
              goto LABEL_15;
            }
          }
          if ( (unsigned __int64)(unsigned int)v7 + 12 <= 0x1000 )
          {
            v7 = (unsigned int)(v7 + 12);
            *(_QWORD *)v11 = *(_QWORD *)v8;
            ++v9;
            v11[2] = *(_DWORD *)(v8 + 8);
            v16 = v7;
          }
LABEL_15:
          v8 += 12LL;
        }
        updated = wil_details_NtUpdateWnfStateData(
                    (__int64)&__WIL_WNF_WIL_FEATURE_USAGE_FOR_SRUM,
                    (__int64)v18,
                    v7,
                    v7,
                    v14,
                    v17[0],
                    1);
      }
      ++v4;
    }
    while ( updated == -1073741823 && v4 < 100 && !WnfStateData );
  }
  if ( !WnfStateData )
  {
    return updated;
  }
  return WnfStateData;
}

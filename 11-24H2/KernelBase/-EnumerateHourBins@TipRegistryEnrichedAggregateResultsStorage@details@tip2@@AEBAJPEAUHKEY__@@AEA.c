/*
 * XREFs of ?EnumerateHourBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@AEAV?$vector_nothrow@I@3@@Z @ 0x180172CE8
 * Callers:
 *     ?PruneBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ @ 0x18017437C (-PruneBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ.c)
 *     ?ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ @ 0x18017510C (-ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegEnumValueW @ 0x1800AC0D0 (RegEnumValueW.c)
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB7C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 *     ?TryValueNameToHourBin@details@tip2@@YA_NPEBG_KAEAI@Z @ 0x18017688C (-TryValueNameToHourBin@details@tip2@@YA_NPEBG_KAEAI@Z.c)
 *     ?reserve@?$vector_nothrow@I@fc@@QEAA_N_K@Z @ 0x1801776D8 (-reserve@-$vector_nothrow@I@fc@@QEAA_N_K@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall tip2::details::TipRegistryEnrichedAggregateResultsStorage::EnumerateHourBins(
        __int64 a1,
        HKEY a2,
        _QWORD *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v8; // r14d
  DWORD v9; // edx
  unsigned __int64 v10; // rax
  __int64 v11; // rdx
  LSTATUS v12; // eax
  unsigned int *v13; // r9
  DWORD Type; // [rsp+40h] [rbp-30h] BYREF
  DWORD cchValueName; // [rsp+44h] [rbp-2Ch] BYREF
  WCHAR ValueName[8]; // [rsp+48h] [rbp-28h] BYREF
  int v17; // [rsp+58h] [rbp-18h]
  __int16 v18; // [rsp+5Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( a2 )
  {
    tip2::vector_nothrow<unsigned int>::clear((__int64)a3);
    v8 = 0;
    Type = 0;
    v17 = 0;
    v18 = 0;
    v9 = 0;
    while ( 1 )
    {
      cchValueName = 11;
      *(_OWORD *)ValueName = 0LL;
      v12 = RegEnumValueW(a2, v9, ValueName, &cchValueName, 0LL, &Type, 0LL, 0LL);
      v5 = v12;
      if ( v12 == 259 )
        return 0LL;
      if ( v12 != 234 )
      {
        if ( v12 )
        {
          if ( v12 > 0 )
            v5 = (unsigned __int16)v12 | 0x80070000;
          v6 = 383LL;
          goto LABEL_3;
        }
        if ( Type == 3 )
        {
          Type = v12 & 3;
          if ( tip2::details::TryValueNameToHourBin(
                 (tip2::details *)ValueName,
                 (const unsigned __int16 *)cchValueName,
                 (unsigned __int64)&Type,
                 v13) )
          {
            v10 = a3[1];
            if ( a3[2] >= v10 )
            {
              v11 = 2 * v10;
              if ( !v10 )
                v11 = 10LL;
              if ( !(unsigned __int8)fc::vector_nothrow<unsigned int>::reserve(a3, v11) )
              {
                v5 = -2147024882;
                v6 = 397LL;
                goto LABEL_3;
              }
            }
            *(_DWORD *)(*a3 + 4LL * a3[2]++) = Type;
          }
        }
      }
      v9 = ++v8;
      Type = 0;
      v17 = 0;
      v18 = 0;
    }
  }
  v5 = -2147024809;
  v6 = 351LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
    (const char *)v5);
  return v5;
}

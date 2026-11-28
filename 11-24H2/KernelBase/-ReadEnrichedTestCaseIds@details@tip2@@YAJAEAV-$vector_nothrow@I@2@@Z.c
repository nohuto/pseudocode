/*
 * XREFs of ?ReadEnrichedTestCaseIds@details@tip2@@YAJAEAV?$vector_nothrow@I@2@@Z @ 0x1801744D4
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x18011D150 (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 *     ?UpdateEnrichedTestCaseIds@TestReportingCache@details@tip2@@QEAA_NXZ @ 0x180176940 (-UpdateEnrichedTestCaseIds@TestReportingCache@details@tip2@@QEAA_NXZ.c)
 * Callees:
 *     RegGetValueW @ 0x18004CE20 (RegGetValueW.c)
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x180106C68 (--$_Sort_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0_JU-$less@X@0@@Z.c)
 *     ??0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG_N@Z @ 0x18011F7B4 (--0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG_N@Z.c)
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB7C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180177014 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@.c)
 *     ?resize@?$vector_nothrow@I@tip2@@QEAA_N_K@Z @ 0x180177ACC (-resize@-$vector_nothrow@I@tip2@@QEAA_N_K@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall tip2::details::ReadEnrichedTestCaseIds(char **a1)
{
  unsigned int v2; // ebx
  LSTATUS ValueW; // ecx
  DWORD v5; // ebp
  LSTATUS v6; // esi
  __int64 v7; // r9
  __int64 v8; // rdx
  char *v9; // r8
  char *v10; // rcx
  int v11; // r9d
  int v12; // r10d
  _DWORD *v13; // rax
  char *pvData; // [rsp+28h] [rbp-250h]
  DWORD pcbData[4]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-228h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPCsiIntegration>::GetImpl'::`2'::impl);
  tip2::vector_nothrow<unsigned int>::clear((__int64)a1);
  tip2::details::PersistedRegistryKeyPath::PersistedRegistryKeyPath(SubKey, (char *)L"EnrichedReportTestCaseIds");
  v2 = 0;
  if ( !SubKey[0] )
    return 2147500037LL;
  pcbData[0] = 0;
  ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, SubKey, L"TestCaseIds", 8u, 0LL, 0LL, pcbData);
  if ( (unsigned int)(ValueW - 2) <= 1 )
    return 0LL;
  if ( ValueW )
  {
    if ( ValueW > 0 )
      return (unsigned __int16)ValueW | 0x80070000;
    return (unsigned int)ValueW;
  }
  v5 = pcbData[0];
  if ( !pcbData[0] )
    return 0LL;
  if ( pcbData[0] > 0x8000 || (pcbData[0] & 3) != 0 )
    return 2147942413LL;
  if ( !(unsigned __int8)tip2::vector_nothrow<unsigned int>::resize(a1, (unsigned __int64)pcbData[0] >> 2) )
    return 2147942414LL;
  pvData = *a1;
  pcbData[0] = v5;
  v6 = RegGetValueW(HKEY_LOCAL_MACHINE, SubKey, L"TestCaseIds", 8u, 0LL, pvData, pcbData);
  if ( (unsigned int)(v6 - 2) <= 1 )
  {
LABEL_19:
    tip2::vector_nothrow<unsigned int>::clear((__int64)a1);
    return v2;
  }
  if ( !v6 )
  {
    if ( pcbData[0] != v5 )
    {
      v2 = -2147023659;
      goto LABEL_19;
    }
    LOBYTE(v7) = 0;
    std::_Sort_unchecked<unsigned int *,std::less<void>>(*a1, &(*a1)[4 * (_QWORD)a1[2]], (4 * (__int64)a1[2]) >> 2, v7);
    v8 = (__int64)&(*a1)[4 * (_QWORD)a1[2]];
    if ( *a1 != (char *)v8 )
    {
      v9 = *a1;
      v10 = *a1 + 4;
      if ( v10 != (char *)v8 )
      {
        v11 = *(_DWORD *)*a1;
        while ( 1 )
        {
          v12 = *(_DWORD *)v10;
          v13 = v10 + 4;
          if ( v11 == *(_DWORD *)v10 )
            break;
          v9 = v10;
          v10 += 4;
          v11 = v12;
          if ( v13 == (_DWORD *)v8 )
            goto LABEL_31;
        }
        while ( v13 != (_DWORD *)v8 )
        {
          if ( *(_DWORD *)v9 != *v13 )
          {
            v9 += 4;
            *(_DWORD *)v9 = *v13;
          }
          ++v13;
        }
        v8 = (__int64)(v9 + 4);
      }
    }
LABEL_31:
    tip2::vector_nothrow<unsigned int>::resize(a1, (v8 - (__int64)*a1) >> 2);
    return 0LL;
  }
  tip2::vector_nothrow<unsigned int>::clear((__int64)a1);
  if ( v6 > 0 )
    return (unsigned __int16)v6 | 0x80070000;
  return (unsigned int)v6;
}

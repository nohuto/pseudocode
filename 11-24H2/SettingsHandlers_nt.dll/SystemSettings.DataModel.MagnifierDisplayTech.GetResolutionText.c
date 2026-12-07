/*
 * XREFs of ?GetResolutionText@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUDISPLAYCONFIG_PATH_INFO@@AEBV?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@5@@Z
 * Callers:
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

_QWORD *__fastcall SystemSettings::DataModel::MagnifierDisplayTech::GetResolutionText(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // rcx
  _DWORD *v7; // rcx
  unsigned int v8; // ebx
  int v9; // esi
  wchar_t *v10; // rdx
  int v12; // [rsp+20h] [rbp-88h]
  wchar_t Buffer[32]; // [rsp+40h] [rbp-68h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  if ( *(_WORD *)(a2 + 14) != 0xFFFF
    && (v6 = *(unsigned __int16 *)(a2 + 14), v6 < (__int64)(a3[1] - *a3) >> 6)
    && (v7 = (_DWORD *)(*a3 + (v6 << 6)), *v7 == 1)
    && (v8 = v7[4]) != 0
    && (v9 = v7[5]) != 0 )
  {
    memset_0(Buffer, 0, sizeof(Buffer));
    v12 = v9;
    StringCchPrintfW(Buffer, 32LL, aU, v8, v12);
    v10 = Buffer;
  }
  else
  {
    v10 = (wchar_t *)&LocaleName;
  }
  std::wstring::wstring(a1, v10);
  return a1;
}

/*
 * XREFs of ?PersistSettingsToRegistry@EnterpriseData@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801E4E98
 * Callers:
 *     ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E55A4 (-PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x18001E964 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x18001EFA0 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EnterpriseData::PersistSettingsToRegistry(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  __int64 v1; // r9
  int v3; // ebx
  __int64 v4; // rdx
  __int128 v6; // xmm0
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  int v9[4]; // [rsp+38h] [rbp-9h] BYREF
  int v10[4]; // [rsp+48h] [rbp+7h] BYREF
  int v11[4]; // [rsp+58h] [rbp+17h] BYREF
  __int64 v12; // [rsp+68h] [rbp+27h] BYREF
  __int64 v13; // [rsp+78h] [rbp+37h] BYREF
  __int64 v14; // [rsp+88h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v1 = *((_QWORD *)this + 111);
  *(_OWORD *)v9 = *(_OWORD *)&off_1803804C0;
  *(_OWORD *)v10 = *(_OWORD *)&off_1803804F0;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v10, (__int64)v9, v1, 0);
  if ( v3 < 0 )
  {
    v4 = 297LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v6 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 112, &v12);
  *(_OWORD *)v9 = *(_OWORD *)&off_1803804A0;
  *(_OWORD *)v10 = v6;
  *(_OWORD *)v11 = *(_OWORD *)&off_1803804F0;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int128 *)v11,
         (__int64)v9,
         (__int64)v10,
         0);
  if ( v3 < 0 )
  {
    v4 = 299LL;
    goto LABEL_3;
  }
  v7 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 120, &v13);
  *(_OWORD *)v10 = *(_OWORD *)&off_1803804B0;
  *(_OWORD *)v11 = v7;
  *(_OWORD *)v9 = *(_OWORD *)&off_1803804F0;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int128 *)v9,
         (__int64)v10,
         (__int64)v11,
         0);
  if ( v3 < 0 )
  {
    v4 = 301LL;
    goto LABEL_3;
  }
  v8 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 124, &v14);
  *(_OWORD *)v10 = *(_OWORD *)&off_180380490;
  *(_OWORD *)v11 = v8;
  *(_OWORD *)v9 = *(_OWORD *)&off_1803804F0;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int128 *)v9,
         (__int64)v10,
         (__int64)v11,
         0);
  if ( v3 < 0 )
  {
    v4 = 303LL;
    goto LABEL_3;
  }
  return 0LL;
}

/*
 * XREFs of ?PersistSettingsToRegistry@EnterpriseData@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801D8810
 * Callers:
 *     ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D8F24 (-PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180098DDC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800BADDC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EnterpriseData::PersistSettingsToRegistry(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  __int64 v1; // r9
  int v3; // edi
  __int64 v4; // rdx
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  int v11[4]; // [rsp+30h] [rbp-50h] BYREF
  int v12[4]; // [rsp+40h] [rbp-40h] BYREF
  int v13[4]; // [rsp+50h] [rbp-30h] BYREF
  int v14[4]; // [rsp+60h] [rbp-20h] BYREF
  int v15[4]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v1 = *((_QWORD *)this + 111);
  *(_OWORD *)v14 = *(_OWORD *)&off_180340890;
  *(_OWORD *)v15 = *(_OWORD *)&off_1803408C0;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v15, (__m128i *)v14, v1, 0);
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
  v6 = (_QWORD *)((char *)this + 896);
  if ( *((_QWORD *)this + 115) >= 8uLL )
    v6 = (_QWORD *)*v6;
  *(_QWORD *)&v11[2] = *((_QWORD *)this + 114);
  *(_QWORD *)v11 = v6;
  *(_OWORD *)v15 = *(_OWORD *)v11;
  *(_OWORD *)v14 = *(_OWORD *)&off_180340870;
  *(_OWORD *)v11 = *(_OWORD *)&off_1803408C0;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int128 *)v11,
         (__m128i *)v14,
         (__int64)v15,
         0);
  if ( v3 < 0 )
  {
    v4 = 299LL;
    goto LABEL_3;
  }
  v7 = (_QWORD *)((char *)this + 960);
  if ( *((_QWORD *)this + 123) >= 8uLL )
    v7 = (_QWORD *)*v7;
  *(_QWORD *)&v12[2] = *((_QWORD *)this + 122);
  *(_QWORD *)v12 = v7;
  *(_OWORD *)v15 = *(_OWORD *)v12;
  *(_OWORD *)v14 = *(_OWORD *)&off_180340880;
  *(_OWORD *)v12 = *(_OWORD *)&off_1803408C0;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int128 *)v12,
         (__m128i *)v14,
         (__int64)v15,
         0);
  if ( v3 < 0 )
  {
    v4 = 301LL;
    goto LABEL_3;
  }
  v8 = (_QWORD *)((char *)this + 992);
  if ( *((_QWORD *)this + 127) >= 8uLL )
    v8 = (_QWORD *)*v8;
  *(_QWORD *)&v13[2] = *((_QWORD *)this + 126);
  *(_QWORD *)v13 = v8;
  *(_OWORD *)v15 = *(_OWORD *)v13;
  *(_OWORD *)v14 = *(_OWORD *)&off_180340850;
  *(_OWORD *)v13 = *(_OWORD *)&off_1803408C0;
  v9 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int128 *)v13,
         (__m128i *)v14,
         (__int64)v15,
         0);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x12F,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}

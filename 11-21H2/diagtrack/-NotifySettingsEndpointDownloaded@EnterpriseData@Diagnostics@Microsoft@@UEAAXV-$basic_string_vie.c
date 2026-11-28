/*
 * XREFs of ?NotifySettingsEndpointDownloaded@EnterpriseData@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_K@Z @ 0x1801D86F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180098DDC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EnterpriseData::NotifySettingsEndpointDownloaded(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        __int64 a4)
{
  __int64 result; // rax
  __int128 v8; // xmm1
  __int64 v9; // r9
  __int128 v10; // [rsp+30h] [rbp-40h] BYREF
  __int128 v11; // [rsp+40h] [rbp-30h] BYREF
  int v12[4]; // [rsp+50h] [rbp-20h] BYREF
  int v13[4]; // [rsp+60h] [rbp-10h] BYREF

  v11 = *a2;
  v10 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_processsorModePartner;
  result = Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v11, (__int64 *)&v10);
  if ( !(_DWORD)result )
  {
    v8 = *a3;
    *(_OWORD *)v12 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_processsorModeFeature;
    *(_OWORD *)v13 = v8;
    result = Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v13, (__int64 *)v12);
    if ( !(_DWORD)result )
    {
      _InterlockedExchange64((volatile __int64 *)(a1 + 872), a4);
      v9 = *(_QWORD *)(a1 + 872);
      *(_OWORD *)v13 = *(_OWORD *)&off_1803408A0;
      *(_OWORD *)v12 = *(_OWORD *)&off_1803408C0;
      return Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v12, (__m128i *)v13, v9, 0);
    }
  }
  return result;
}

/*
 * XREFs of ?get_IsApplicable@WDIWarning@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x1801D7FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180056718 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::WDIWarning::get_IsApplicable(
        SystemSettings::ContinuumSetting::WDIWarning *this,
        unsigned __int8 *a2)
{
  _DWORD *v2; // rax
  unsigned __int8 v4; // bl
  LSTATUS DWORD; // eax
  unsigned int v6; // ecx
  int v7; // ecx
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  *a2 = 0;
  v4 = 1;
  if ( v2[46] != 1 )
  {
    v9 = 0;
    DWORD = SHRegGetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", L"AutoEnabled", &v9);
    v6 = v9;
    if ( DWORD < 0 )
      v6 = 0;
    v9 = v6;
    if ( !v6 || (v7 = *((_DWORD *)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton + 46), v7 == 3) || !v7 )
      v4 = 0;
    *a2 = v4;
  }
  return 0LL;
}

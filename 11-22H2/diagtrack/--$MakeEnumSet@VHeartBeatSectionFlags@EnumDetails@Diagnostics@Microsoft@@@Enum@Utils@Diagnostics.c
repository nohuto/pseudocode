/*
 * XREFs of ??$MakeEnumSet@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$08@std@@V?$initializer_list@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@5@@Z @ 0x180167498
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801A7B4C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ??0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BD1C0 (--0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BE1F8 (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BEFC8 (--0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::EnumDetails::HeartBeatSectionFlags>(
        _DWORD *a1,
        unsigned int **a2)
{
  unsigned int *v2; // r9
  unsigned int *v3; // r11
  unsigned __int64 v4; // rax

  v2 = *a2;
  v3 = a2[1];
  *a1 = 0;
  while ( v2 != v3 )
  {
    v4 = *v2;
    if ( v4 >= 9 )
    {
      std::_Xout_of_range("invalid bitset position");
      __debugbreak();
      JUMPOUT(0x1801674F1LL);
    }
    a1[(unsigned __int64)(unsigned int)v4 >> 5] |= 1 << (v4 & 0x1F);
    ++v2;
  }
  return a1;
}

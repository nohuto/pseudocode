/*
 * XREFs of ??$make_unique@VKillSwitchManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VKillSwitchManager@Diagnostics@Microsoft@@U?$default_delete@VKillSwitchManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180197C10
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3D48 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801A6BBC (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0FA@@std@@YA_K_K@Z @ 0x1800E2D70 (--$_Get_size_of_n@$0FA@@std@@YA_K_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::KillSwitchManager,,0>(_QWORD *a1)
{
  size_t size_of; // rax
  _QWORD *v3; // rax
  _QWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0x10uLL);
  *(_OWORD *)v5 = 0LL;
  *v5 = 0LL;
  v5[1] = 0LL;
  size_of = std::_Get_size_of_n<80>(1uLL);
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *v5 = v3;
  *a1 = v5;
  return a1;
}

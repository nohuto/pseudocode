/*
 * XREFs of ??$make_unique@VTelemetryAssert@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VTelemetryAssert@Diagnostics@Microsoft@@U?$default_delete@VTelemetryAssert@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180198160
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3D48 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800441F0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::TelemetryAssert,,0>(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v4; // [rsp+48h] [rbp+10h]

  v4 = operator new(0x60uLL);
  memset_0(v4, 0, 0x60uLL);
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)v4);
  v4[10] = 0LL;
  v4[11] = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  v4[10] = v2;
  *a1 = v4;
  return a1;
}

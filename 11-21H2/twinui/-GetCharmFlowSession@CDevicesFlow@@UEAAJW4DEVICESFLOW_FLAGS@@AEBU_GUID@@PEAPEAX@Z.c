/*
 * XREFs of ?GetCharmFlowSession@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803824F0
 * Callers:
 *     ?_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z @ 0x180382EF4 (-_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VProjectCharmSession@@UIProjectCharmSession@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIProjectCharmSession@@@Z @ 0x180380BC4 (--$MakeAndInitialize@VProjectCharmSession@@UIProjectCharmSession@@$$V@Details@WRL@Microsoft@@YAJ.c)
 */

__int64 __fastcall CDevicesFlow::GetCharmFlowSession(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v6; // rbx
  __int64 result; // rax

  *a4 = 0LL;
  if ( a2 <= 0 )
    return 2147549183LL;
  if ( a2 <= 2 )
    return 2147500033LL;
  if ( a2 != 8 )
    return 2147549183LL;
  v6 = (_QWORD *)(a1 + 112);
  if ( *(_QWORD *)(a1 + 112) )
    return (**(__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))*v6)(*v6, a3, a4);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 112));
  result = Microsoft::WRL::Details::MakeAndInitialize<ProjectCharmSession,IProjectCharmSession,>(v6);
  if ( (int)result >= 0 )
    return (**(__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))*v6)(*v6, a3, a4);
  return result;
}

/*
 * XREFs of _anonymous_namespace_::GetTargetItem @ 0x1806A9B30
 * Callers:
 *     ?IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z @ 0x1806A9F54 (-IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x18001F92C (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x1800BD1F4 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::GetTargetItem(__int64 a1, IBindCtx *a2, _QWORD *a3)
{
  int v5; // ebx
  LPBC v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  *a3 = 0LL;
  wil::ShellBindContextHelper::ShellBindContextHelper(&v7, a2);
  v5 = wil::ShellBindContextHelper::SetNamedBoolean((wil::ShellBindContextHelper *)&v7, L"Don't Resolve Link");
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, LPBC, const GUID *, GUID *, _QWORD *))(*(_QWORD *)a1 + 24LL))(
           a1,
           v7,
           &BHID_LinkTargetItem,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           a3);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v5;
}

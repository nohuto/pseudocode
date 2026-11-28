/*
 * XREFs of ?SetDefaultColor@CIconicRepresentationLoader@@UEAAJPEAUHWND__@@@Z @ 0x18026BC40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z @ 0x18026BDEC (-_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z.c)
 *     ?_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z @ 0x18026BE74 (-_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CIconicRepresentationLoader::SetDefaultColor(CIconicRepresentationLoader *this, HWND a2)
{
  int ShellItemFromAppId; // ebx
  struct IShellItem *v4; // rcx
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF
  struct IShellItem *v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  ShellItemFromAppId = CIconicRepresentationLoader::_GetShellItemFromAppId(a2, &v7);
  if ( ShellItemFromAppId >= 0 )
  {
    ShellItemFromAppId = CIconicRepresentationLoader::_GetColor(v7, &v6);
    if ( ShellItemFromAppId >= 0 )
      ShellItemFromAppId = DwmpSetImmersiveIconic(a2, 0LL, v6, 0LL);
  }
  v4 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v4->lpVtbl->Release)(v4);
  }
  return (unsigned int)ShellItemFromAppId;
}

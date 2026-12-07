/*
 * XREFs of ?SetDefaultColor@CIconicRepresentationLoader@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z
 *     ?_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CIconicRepresentationLoader::SetDefaultColor(CIconicRepresentationLoader *this, CallerIdentity *a2)
{
  int ShellItemFromAppId; // ebx
  struct IShellItem *v4; // rcx
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF
  struct IShellItem *v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  ShellItemFromAppId = CIconicRepresentationLoader::_GetShellItemFromAppId(a2, &v7);
  if ( ShellItemFromAppId >= 0 )
  {
    ShellItemFromAppId = CIconicRepresentationLoader::_GetColor(v7, (LONG *)&v6);
    if ( ShellItemFromAppId >= 0 )
    {
      ShellItemFromAppId = DwmpSetImmersiveIconic((__int64)a2, 0LL, v6, 0LL);
    }
  }
  v4 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v4->lpVtbl->Release)(v4);
  }
  return (unsigned int)ShellItemFromAppId;
}

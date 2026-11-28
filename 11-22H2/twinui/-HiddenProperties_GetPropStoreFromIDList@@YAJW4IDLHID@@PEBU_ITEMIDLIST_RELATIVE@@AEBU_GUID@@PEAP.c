/*
 * XREFs of ?HiddenProperties_GetPropStoreFromIDList@@YAJW4IDLHID@@PEBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F5E40
 * Callers:
 *     ?HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F5F40 (-HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1801F6160 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 */

__int64 __fastcall HiddenProperties_GetPropStoreFromIDList(__int64 a1, __int64 a2, void *a3, _QWORD *a4)
{
  _WORD *v5; // rax
  _WORD *v6; // rsi
  HRESULT v7; // ebx
  __int16 v8; // di
  unsigned __int16 v9; // di
  void *ppv; // [rsp+40h] [rbp+18h] BYREF

  ppv = a3;
  *a4 = 0LL;
  v5 = (_WORD *)ILFindHiddenIDOn(a2, 3203334181LL);
  v6 = v5;
  if ( v5 )
  {
    v8 = *v5;
    if ( *v5 < 8u )
    {
      return (unsigned int)-2147024362;
    }
    else
    {
      ppv = 0LL;
      v9 = v8 - 8;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      v7 = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(void *, _WORD *, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, v6 + 4, v9);
        if ( v7 >= 0 )
          v7 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))ppv)(
                 ppv,
                 &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                 a4);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}

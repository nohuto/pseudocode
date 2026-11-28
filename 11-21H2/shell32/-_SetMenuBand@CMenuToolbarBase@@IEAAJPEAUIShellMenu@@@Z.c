/*
 * XREFs of ?_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z @ 0x1805CFFA0
 * Callers:
 *     ?GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x1805CCD8C (-GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x1805D6CD0 (-v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x1805D8850 (-v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuToolbarBase::_SetMenuBand(CMenuToolbarBase *this, struct IShellMenu *a2)
{
  __int64 v2; // rax
  LPVOID *ppv; // rax
  HRESULT Instance; // ebx
  LPVOID v7; // rcx
  HRESULT v8; // eax
  LPVOID v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF

  v2 = *((_QWORD *)this + 5);
  v10 = 0LL;
  ppv = (LPVOID *)(v2 + 312);
  Instance = -2147467259;
  if ( *ppv )
  {
    (*(void (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)*ppv + 48LL))(*ppv, &v11);
    if ( v11 )
    {
      Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, LPVOID *))v11)(
                   v11,
                   &GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5,
                   &v10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    Instance = CoCreateInstance(&CLSID_MenuDeskBar, 0LL, 1u, &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4, ppv);
    if ( Instance >= 0 )
    {
      IUnknown_SetSite(
        *(IUnknown **)(*((_QWORD *)this + 5) + 312LL),
        (IUnknown *)((*((_QWORD *)this + 5) + 40LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this + 5) >> 64)));
      Instance = CoCreateInstance(&CLSID_MenuBandSite, 0LL, 1u, &GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5, &v10);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(*((_QWORD *)this + 5) + 312LL) + 40LL))(
                     *(_QWORD *)(*((_QWORD *)this + 5) + 312LL),
                     v10);
    }
  }
  v7 = v10;
  if ( v10 )
  {
    if ( Instance >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(LPVOID, struct IShellMenu *))(*(_QWORD *)v10 + 24LL))(v10, a2);
      v7 = v10;
      Instance = v8;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)Instance;
}

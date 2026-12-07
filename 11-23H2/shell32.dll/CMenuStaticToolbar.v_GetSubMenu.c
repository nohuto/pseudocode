/*
 * XREFs of ?v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ??0CMenuBand@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z
 *     ?_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMenuStaticToolbar::v_GetSubMenu(
        HMENU *this,
        unsigned int a2,
        GUID *guidService,
        struct _GUID *a4,
        void **ppvOut)
{
  IUnknown **v9; // rax
  IUnknown **v10; // r13
  IUnknown *v11; // rcx
  HRESULT Service; // eax
  int v13; // ebx
  CMenuBand *v14; // rax
  CMenuBand *v15; // rcx
  __int64 v16; // rdi
  HMENU v17; // rdx
  __int64 v18; // r9
  IUnknown *v19; // rdi
  __int64 v21; // [rsp+20h] [rbp-81h]
  __int16 v22; // [rsp+38h] [rbp-69h] BYREF
  __int64 v23; // [rsp+40h] [rbp-61h]
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-51h] BYREF

  v9 = (IUnknown **)CMenuStaticToolbar::_IDToData((CMenuStaticToolbar *)this, a2);
  v10 = v9;
  *ppvOut = 0LL;
  if ( !v9 )
  {
    return (unsigned int)-2147023728;
  }
  v11 = *v9;
  if ( *v9 )
  {
    if ( guidService )
    {
      Service = IUnknown_QueryService(v11, guidService, a4, ppvOut);
    }
    else
    {
      Service = ((__int64 (__fastcall *)(IUnknown *, struct _GUID *, void **))v11->lpVtbl->QueryInterface)(
                  v11,
                  a4,
                  ppvOut);
    }
    v13 = Service;
    if ( Service >= 0 )
    {
      return (unsigned int)v13;
    }
  }
  else
  {
    v13 = -2147467262;
  }
  if ( ((_BYTE)v10[1] & 8) != 0 && IsEqualGUID(a4, &IID_IShellMenu) )
  {
    HIDWORD(v21) = HIDWORD(ppvOut);
    v13 = CMenuStaticToolbar::CallCB((CMenuStaticToolbar *)this, a2, 7u);
    if ( v13 )
    {
      v13 = -2147024882;
      memset_0(&mii, 0, sizeof(mii));
      mii.cbSize = 80;
      mii.fMask = 6;
      if ( GetMenuItemInfoW(this[40], a2, 0, &mii) )
      {
        if ( mii.hSubMenu )
        {
          v14 = (CMenuBand *)operator new(0x160uLL);
          v15 = v14 ? CMenuBand::CMenuBand(v14) : 0LL;
          v16 = ((unsigned __int64)v15 + 112) & -(__int64)(v15 != 0LL);
          if ( v16 )
          {
            v17 = this[5];
            v18 = *((unsigned int *)v17 + 61);
            if ( (_DWORD)v18 == -1 )
            {
              v18 = a2;
            }
            LODWORD(v21) = 0x10000000;
            v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int64))(*(_QWORD *)v16 + 24LL))(
                    v16,
                    *((_QWORD *)v17 + 36),
                    a2,
                    v18,
                    v21);
            if ( v13 >= 0 )
            {
              v13 = (*(__int64 (__fastcall **)(__int64, HMENU, HMENU, __int64))(*(_QWORD *)v16 + 56LL))(
                      v16,
                      mii.hSubMenu,
                      this[37],
                      268435457LL);
              if ( v13 >= 0 )
              {
                v13 = (**(__int64 (__fastcall ***)(__int64, struct _GUID *, void **))v16)(v16, a4, ppvOut);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
        }
      }
    }
    v19 = (IUnknown *)*ppvOut;
    if ( *ppvOut )
    {
      SafeRelease<IUnknown>((__int64 *)v10);
      *v10 = v19;
      ((void (__fastcall *)(IUnknown *))v19->lpVtbl->AddRef)(v19);
      v22 = 13;
      v23 = *((_QWORD *)this[5] + 35);
      IUnknown_Exec((__int64)*ppvOut, (__int64)&CLSID_MenuBand, 17LL, 0LL, (__int64)&v22, 0LL);
      v22 = 0x4000;
      v23 = *((_QWORD *)this[5] + 34);
      IUnknown_Exec((__int64)*ppvOut, (__int64)&CLSID_MenuBand, 18LL, 0LL, (__int64)&v22, 0LL);
      CMenuToolbarBase::_SetMenuBand((CMenuToolbarBase *)this, (struct IShellMenu *)*ppvOut);
    }
  }
  return (unsigned int)v13;
}

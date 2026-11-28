/*
 * XREFs of ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x1804D22E0
 * Callers:
 *     ?UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z @ 0x1804D0ED0 (-UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z.c)
 *     ?_UpdateItemName@CProgressDialog@@AEAAJXZ @ 0x1804D2EE8 (-_UpdateItemName@CProgressDialog@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005F974 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A606A (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x1804CFFEC (--_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z.c)
 *     ?_UpdateDisplayPathFlag@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@@Z @ 0x1804D2DD8 (-_UpdateDisplayPathFlag@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProgressDialog::_GetLocationDisplayInfo(
        __int64 a1,
        struct IUnknown *a2,
        unsigned int a3,
        LOCATIONDISPLAYINFO **a4)
{
  IUnknown **v7; // r12
  int v8; // r13d
  LOCATIONDISPLAYINFO *v9; // rax
  LOCATIONDISPLAYINFO *v10; // rdi
  int v11; // ebx
  struct IBindCtx *v13; // rdx
  const struct _GUID *v14; // r8
  struct IUnknown *v17; // [rsp+38h] [rbp-28h] BYREF
  LOCATIONDISPLAYINFO *v18; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v19[8]; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  if ( a3 == 1 )
  {
    v7 = (IUnknown **)(a1 + 272);
    v8 = *(_DWORD *)(a1 + 188);
  }
  else if ( a3 == 2 )
  {
    v7 = (IUnknown **)(a1 + 280);
    v8 = *(_DWORD *)(a1 + 192);
  }
  else
  {
    v7 = 0LL;
    v8 = 1;
    if ( a3 == 3 )
      goto LABEL_4;
  }
  if ( *v7
    && !((unsigned int (__fastcall *)(struct IUnknown *, IUnknown *, __int64, _BYTE *))a2->lpVtbl[2].AddRef)(
          a2,
          *v7,
          0x10000000LL,
          v19) )
  {
    return 1;
  }
LABEL_4:
  v9 = (LOCATIONDISPLAYINFO *)operator new(0x10uLL);
  v10 = v9;
  v18 = v9;
  if ( v9 )
  {
    *(_QWORD *)v9 = 0LL;
    *((_QWORD *)v9 + 1) = 0LL;
    v11 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, LOCATIONDISPLAYINFO *))a2->lpVtbl[1].Release)(
            a2,
            2148007937LL,
            v9);
    if ( v11 < 0 )
      goto LABEL_26;
    if ( a3 == 3 || v8 )
      goto LABEL_24;
    CProgressDialog::_UpdateDisplayPathFlag(a1, a2, a3);
    if ( a3 == 1 ? *(_DWORD *)(a1 + 188) : *(_DWORD *)(a1 + 192) )
      goto LABEL_24;
    v18 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, LOCATIONDISPLAYINFO **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v18) < 0
      || (*(int (__fastcall **)(LOCATIONDISPLAYINFO *, const PROPERTYKEY *, struct IUnknown **))(*(_QWORD *)v18 + 160LL))(
           v18,
           &PKEY_Volume_IsRoot,
           &v17) < 0
      || !(_DWORD)v17 )
    {
      v17 = 0LL;
      if ( (int)GetUnaliasedItem((struct IShellItem *)a2, v13, v14, (void **)&v17) < 0 )
        ATL::AtlComPtrAssign(&v17, a2);
      v11 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, char *))v17->lpVtbl[1].Release)(
              v17,
              2147794944LL,
              (char *)v10 + 8);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v17);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v18);
    if ( v11 >= 0 )
    {
LABEL_24:
      *a4 = v10;
      if ( a3 != 3 )
        IUnknown_Set(v7, a2);
    }
    else
    {
LABEL_26:
      LOCATIONDISPLAYINFO::`scalar deleting destructor'(v10);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}

/*
 * XREFs of ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18022D0A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x1800A0990 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800B56C0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800EAEE4 (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800ECBB4 (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z @ 0x1800ED1D0 (--$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x1801637C0 (-GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z.c)
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x180163A4E (-IsSafeToDefaultVerb@CDefView@@AEAAHXZ.c)
 *     ?IsItemAGroupOrRoot@@YAHPEAUIItem@@0@Z @ 0x18022AFB8 (-IsItemAGroupOrRoot@@YAHPEAUIItem@@0@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180239A94 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::OnBackgroundContextMenu(CDefView *this, const struct tagPOINT *a2)
{
  IUnknown *v4; // rdi
  __int64 v5; // rax
  struct IItem *v6; // rdx
  HCURSOR v8[2]; // [rsp+30h] [rbp-19h] BYREF
  struct IUnknown *v9; // [rsp+40h] [rbp-9h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-1h] BYREF
  int v11; // [rsp+50h] [rbp+7h]
  IUnknown *ppunk; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v13; // [rsp+60h] [rbp+17h] BYREF
  tagPOINT Point; // [rsp+68h] [rbp+1Fh] BYREF
  struct _tagpropertykey v15; // [rsp+70h] [rbp+27h] BYREF

  v4 = (IUnknown *)((char *)this - 328);
  if ( CDefView::IsSafeToDefaultVerb((CDefView *)((char *)this - 328)) )
  {
    CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v8, *((struct IUnknown **)this + 29));
    if ( (int)CDefView::GetGroupBy((CDefView *)((char *)this - 320), &v15, 0LL) >= 0 && v15.pid == 100 )
    {
      v5 = *(_QWORD *)&v15.fmtid.Data1 - PKEY_ItemSearchLocation;
      if ( *(_QWORD *)&v15.fmtid.Data1 == PKEY_ItemSearchLocation )
        v5 = *(_QWORD *)v15.fmtid.Data4 + 0x5C87A9BF576A9C67LL;
      if ( !v5 )
      {
        Point = *a2;
        ScreenToClient(*((HWND *)this + 39), &Point);
        if ( (*(int (__fastcall **)(_QWORD, tagPOINT *, __int64, IUnknown **))(**((_QWORD **)this + 114) + 120LL))(
               *((_QWORD *)this + 114),
               &Point,
               1LL,
               &punk) >= 0 )
        {
          if ( punk )
          {
            ppunk = 0LL;
            if ( IsItemAGroupOrRoot((struct IItem *)punk, v6) )
              IUnknown_Set(&ppunk, punk);
            else
              ((void (__fastcall *)(IUnknown *, GUID *, IUnknown **))punk->lpVtbl[3].AddRef)(
                punk,
                &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                &ppunk);
            if ( ppunk )
            {
              v13 = 0LL;
              if ( ((int (__fastcall *)(IUnknown *, GUID *, GUID *, __int64 *))ppunk->lpVtbl[3].QueryInterface)(
                     ppunk,
                     &GUID_8999e14f_846f_42f4_b2e3_c520939ce218,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v13) >= 0 )
                (*(void (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)v13 + 24LL))(
                  v13,
                  0LL,
                  &BHID_SFObject,
                  &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                  (char *)this + 296);
              ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v13);
            }
            SafeRelease<IItem>((__int64 *)&punk);
            v11 = -1;
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppunk);
          }
        }
      }
    }
    CAutoWaitCursor::~CAutoWaitCursor(v8);
    CDefView::GetItemObject(v4, 0, &GUID_000214e4_0000_0000_c000_000000000046, (void **)&v9);
    if ( v9 )
    {
      CDefView::_DoContextMenuPopup((CDefView *)v4, v9, 0x20u, *a2);
      ((void (__fastcall *)(struct IUnknown *))v9->lpVtbl->Release)(v9);
    }
    SafeRelease<IShellFolder2>((__int64 *)this + 37);
  }
  return 0LL;
}

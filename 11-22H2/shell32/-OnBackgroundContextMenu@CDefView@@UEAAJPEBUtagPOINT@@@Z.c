/*
 * XREFs of ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180371E00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180029980 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x1800DEAA0 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800E1374 (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800E1BBC (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z @ 0x1800E2598 (--$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x1801B1C00 (-GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z.c)
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x1801B21EC (-IsSafeToDefaultVerb@CDefView@@AEAAHXZ.c)
 *     ?DoBackgroundContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18036AA74 (-DoBackgroundContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?IsItemAGroupOrRoot@@YAHPEAUIItem@@0@Z @ 0x1803706E8 (-IsItemAGroupOrRoot@@YAHPEAUIItem@@0@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::OnBackgroundContextMenu(CDefView *this, struct tagPOINT *a2)
{
  CDefView *v4; // rdi
  struct IItem *v5; // rdx
  HCURSOR v7[2]; // [rsp+30h] [rbp-19h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-9h] BYREF
  int v9; // [rsp+48h] [rbp-1h]
  IUnknown *ppunk; // [rsp+50h] [rbp+7h] BYREF
  __int64 v11; // [rsp+58h] [rbp+Fh] BYREF
  tagPOINT Point; // [rsp+60h] [rbp+17h] BYREF
  struct _tagpropertykey v13; // [rsp+68h] [rbp+1Fh] BYREF

  v4 = (CDefView *)((char *)this - 328);
  if ( CDefView::IsSafeToDefaultVerb((CDefView *)((char *)this - 328)) )
  {
    CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v7, *((struct IUnknown **)this + 36));
    if ( (int)CDefView::GetGroupBy((CDefView *)((char *)this - 320), &v13, 0LL) >= 0 )
    {
      if ( (unsigned int)operator==(&v13.fmtid, &PKEY_ItemSearchLocation) )
      {
        Point = *a2;
        ScreenToClient(*((HWND *)this + 46), &Point);
        if ( (*(int (__fastcall **)(_QWORD, tagPOINT *, __int64, IUnknown **))(**((_QWORD **)this + 117) + 120LL))(
               *((_QWORD *)this + 117),
               &Point,
               1LL,
               &punk) >= 0 )
        {
          if ( punk )
          {
            ppunk = 0LL;
            if ( IsItemAGroupOrRoot((struct IItem *)punk, v5) )
              IUnknown_Set(&ppunk, punk);
            else
              ((void (__fastcall *)(IUnknown *, GUID *, IUnknown **))punk->lpVtbl[3].AddRef)(
                punk,
                &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                &ppunk);
            if ( ppunk )
            {
              v11 = 0LL;
              if ( ((int (__fastcall *)(IUnknown *, GUID *, GUID *, __int64 *))ppunk->lpVtbl[3].QueryInterface)(
                     ppunk,
                     &GUID_8999e14f_846f_42f4_b2e3_c520939ce218,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v11) >= 0 )
                (*(void (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)v11 + 24LL))(
                  v11,
                  0LL,
                  &BHID_SFObject,
                  &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                  (char *)this + 352);
              ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v11);
            }
            SafeRelease<IItem>((__int64 *)&punk);
            v9 = -1;
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppunk);
          }
        }
      }
    }
    CAutoWaitCursor::~CAutoWaitCursor(v7);
    CDefView::DoBackgroundContextMenu(v4, a2, 0);
    SafeRelease<IShellFolder2>((__int64 *)this + 44);
  }
  return 0LL;
}

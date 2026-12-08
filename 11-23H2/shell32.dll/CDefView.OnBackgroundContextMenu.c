/*
 * XREFs of ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z
 *     ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1CAutoWaitCursor@@QEAA@XZ
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?DoBackgroundContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z
 *     ?IsItemAGroupOrRoot@@YAHPEAUIItem@@0@Z
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::OnBackgroundContextMenu(CDefView *this, const struct tagPOINT *a2)
{
  void **v4; // rdi
  struct IItem *v5; // rdx
  HCURSOR v7[2]; // [rsp+30h] [rbp-19h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-9h] BYREF
  int v9; // [rsp+48h] [rbp-1h]
  IUnknown *ppunk; // [rsp+50h] [rbp+7h] BYREF
  __int64 v11; // [rsp+58h] [rbp+Fh] BYREF
  tagPOINT Point; // [rsp+60h] [rbp+17h] BYREF
  struct _tagpropertykey v13; // [rsp+68h] [rbp+1Fh] BYREF

  v4 = (void **)((char *)this - 328);
  if ( CDefView::IsSafeToDefaultVerb((CDefView *)((char *)this - 328)) )
  {
    CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v7, *((struct IUnknown **)this + 36));
    if ( (int)CDefView::GetGroupBy((CDefView *)((char *)this - 320), &v13, 0LL) >= 0 )
    {
      if ( (unsigned int)operator==((__int64)&v13, (__int64)PKEY_ItemSearchLocation) )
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
            {
              IUnknown_Set(&ppunk, punk);
            }
            else
            {
              ((void (__fastcall *)(IUnknown *, GUID *, IUnknown **))punk->lpVtbl[3].AddRef)(
                punk,
                &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                &ppunk);
            }
            if ( ppunk )
            {
              v11 = 0LL;
              if ( ((int (__fastcall *)(IUnknown *, GUID *, GUID *, __int64 *))ppunk->lpVtbl[3].QueryInterface)(
                     ppunk,
                     &GUID_8999e14f_846f_42f4_b2e3_c520939ce218,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v11) >= 0 )
              {
                (*(void (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)v11 + 24LL))(
                  v11,
                  0LL,
                  &BHID_SFObject,
                  &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                  (char *)this + 352);
              }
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
    CDefView::DoBackgroundContextMenu(v4, (struct tagPOINT *)a2, 0);
    SafeRelease<IShellFolder2>((__int64 *)this + 44);
  }
  return 0LL;
}

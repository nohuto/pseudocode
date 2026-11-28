/*
 * XREFs of ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z @ 0x18011CC50
 * Callers:
 *     ?OnColumnAction@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@H@Z @ 0x18011BA30 (-OnColumnAction@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@H@Z.c)
 *     ?OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x180372050 (-OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18000C5A0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180090690 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800A3224 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z @ 0x1800E1F78 (--$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID46700936@@@details@wil@@QEAA_NXZ @ 0x18010AD6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID46700936@@@details@wil@@QEAA_NX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     CFilterControl_CreateInstance @ 0x18028B6E0 (CFilterControl_CreateInstance.c)
 *     ??$SafeRelease@UIFilterControl@@@@YAXPEAPEAUIFilterControl@@@Z @ 0x180363E08 (--$SafeRelease@UIFilterControl@@@@YAXPEAPEAUIFilterControl@@@Z.c)
 *     ?GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x18036D16C (-GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUI.c)
 *     ?_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z @ 0x1803838C4 (-_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z.c)
 *     CFilterEventSink_CreateInstance @ 0x180567E54 (CFilterEventSink_CreateInstance.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_DoColumnDropDownMenu(
        IUnknown *punkSite,
        HWND a2,
        const struct _tagpropertykey *a3,
        const struct tagPOINT *a4,
        bool a5)
{
  IUnknown *v9; // r15
  struct IUnknownVtbl *lpVtbl; // rcx
  unsigned int v11; // r14d
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  IUnknown *v13; // rcx
  struct IUnknownVtbl *v14; // rcx
  CDefView *v15; // rcx
  struct IFilterCondition *v16[2]; // [rsp+60h] [rbp-51h] BYREF
  GUID fmtid; // [rsp+70h] [rbp-41h] BYREF
  DWORD pid; // [rsp+80h] [rbp-31h]
  IUnknown *punk; // [rsp+90h] [rbp-21h] BYREF
  void *ppv; // [rsp+98h] [rbp-19h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-11h] BYREF
  tagRECT Rect; // [rsp+A8h] [rbp-9h] BYREF

  v9 = punkSite + 135;
  lpVtbl = punkSite[135].lpVtbl;
  if ( lpVtbl )
  {
    (*((void (__fastcall **)(struct IUnknownVtbl *))lpVtbl->QueryInterface + 8))(lpVtbl);
    SafeRelease<IFilterControl>(v9);
  }
  if ( (IViewSettings_GetFolderFlags((struct IViewSettings *)punkSite[169].lpVtbl) & 0x400000) == 0
    && !(unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)punkSite[98].lpVtbl)
    && (int)CFilterControl_CreateInstance(0LL, &GUID_325beba8_416c_4cee_9b12_42aec041b83d, &punk) >= 0 )
  {
    if ( IUnknown_SetSite(punk, punkSite) >= 0 )
    {
      v16[0] = 0LL;
      GetFilterProperty(
        (const struct _ITEMIDLIST_ABSOLUTE *)punkSite[98].lpVtbl,
        (struct IShellFolder *)punkSite[75].lpVtbl,
        a3,
        v16);
      GetClientRect((HWND)punkSite[88].lpVtbl, &Rect);
      v11 = 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID46700936>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID46700936>::GetImpl'::`2'::impl) )
        v11 = a5 << 6;
      QueryInterface = punk->lpVtbl[1].QueryInterface;
      fmtid = a3->fmtid;
      pid = a3->pid;
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, GUID *, _QWORD, int, HWND, _QWORD, int, _DWORD, IUnknown *, struct IFilterCondition *))QueryInterface)(
             punk,
             0LL,
             &fmtid,
             v11,
             1,
             a2,
             *a4,
             Rect.bottom - Rect.top,
             0,
             &punkSite[31],
             v16[0]) >= 0 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID46700936>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID46700936>::GetImpl'::`2'::impl) )
          BYTE1(punkSite[148].lpVtbl) = 1;
        v13 = punk;
        v9->lpVtbl = (struct IUnknownVtbl *)punk;
        ((void (__fastcall *)(IUnknown *))v13->lpVtbl->AddRef)(v13);
        if ( (unsigned int)operator==((const GUID *)&punkSite[152], &a3->fmtid) )
        {
          v14 = punkSite[157].lpVtbl;
          if ( v14
            && (*((int (__fastcall **)(struct IUnknownVtbl *, void **))v14->QueryInterface + 3))(v14, &ppv) >= 0
            && (_DWORD)ppv )
          {
            ((void (__fastcall *)(IUnknown *, _QWORD, struct IUnknownVtbl *))punk->lpVtbl[1].Release)(
              punk,
              0LL,
              punkSite[157].lpVtbl);
          }
          else
          {
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl[2].Release)(punk);
          }
        }
        else
        {
          v21 = 0LL;
          if ( (*(__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, __int64 *))punkSite[160].lpVtbl->QueryInterface)(
                 punkSite[160].lpVtbl,
                 &GUID_fbf2ac75_08e5_4cb7_89aa_0660eb1cca36,
                 &v21) >= 0 )
          {
            ppv = 0LL;
            if ( (int)CFilterEventSink_CreateInstance(
                        (struct IFilterCreationCallback *)&punkSite[43],
                        (HWND)punkSite[87].lpVtbl,
                        &GUID_0d222474_e784_4ba0_b8d8_fcbe5b6d3576,
                        &ppv) >= 0 )
            {
              *(GUID *)((char *)&punkSite[154].lpVtbl + 4) = a3->fmtid;
              HIDWORD(punkSite[156].lpVtbl) = a3->pid;
              CDefView::_SendPerfTrackFilters(v15, 1, a3);
              (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, void *))(*(_QWORD *)v21 + 24LL))(
                v21,
                a3,
                ppv);
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v21);
        }
      }
      SafeRelease<IFilterCondition>((__int64 *)v16);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
}

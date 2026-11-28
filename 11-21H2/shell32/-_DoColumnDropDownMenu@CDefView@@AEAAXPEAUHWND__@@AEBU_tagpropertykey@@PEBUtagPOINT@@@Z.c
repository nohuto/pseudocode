/*
 * XREFs of ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x18023967C
 * Callers:
 *     ?OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x18022D940 (-OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18005EA68 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z @ 0x1800ECD80 (--$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIFilterControl@@@@YAXPEAPEAUIFilterControl@@@Z @ 0x18021AFF0 (--$SafeRelease@UIFilterControl@@@@YAXPEAPEAUIFilterControl@@@Z.c)
 *     ?GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x180226EA4 (-GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUI.c)
 *     ?_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z @ 0x180242920 (-_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z.c)
 *     CFilterControl_CreateInstance @ 0x180249960 (CFilterControl_CreateInstance.c)
 *     CFilterEventSink_CreateInstance @ 0x1804BA414 (CFilterEventSink_CreateInstance.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_DoColumnDropDownMenu(
        IUnknown *punkSite,
        HWND a2,
        const struct _tagpropertykey *a3,
        const struct tagPOINT *a4)
{
  __int64 *v8; // r14
  struct IUnknownVtbl *lpVtbl; // rcx
  struct IUnknownVtbl *v10; // rax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // r11
  IUnknown *v12; // rcx
  char *v13; // rax
  struct IUnknownVtbl *v14; // rcx
  CDefView *v15; // rcx
  struct IFilterCondition *v16[2]; // [rsp+60h] [rbp-49h] BYREF
  GUID fmtid; // [rsp+70h] [rbp-39h] BYREF
  DWORD pid; // [rsp+80h] [rbp-29h]
  IUnknown *punk; // [rsp+90h] [rbp-19h] BYREF
  __int64 v20; // [rsp+98h] [rbp-11h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-9h] BYREF
  tagRECT Rect; // [rsp+A8h] [rbp-1h] BYREF

  v8 = (__int64 *)&punkSite[128];
  lpVtbl = punkSite[128].lpVtbl;
  if ( lpVtbl )
  {
    (*((void (__fastcall **)(struct IUnknownVtbl *))lpVtbl->QueryInterface + 8))(lpVtbl);
    SafeRelease<IFilterControl>(v8);
  }
  if ( (IViewSettings_GetFolderFlags((struct IViewSettings *)punkSite[166].lpVtbl) & 0x400000) == 0 )
  {
    v10 = punkSite[91].lpVtbl;
    if ( v10 )
    {
      if ( LOWORD(v10->QueryInterface)
        && (int)CFilterControl_CreateInstance(0LL, &GUID_325beba8_416c_4cee_9b12_42aec041b83d, &punk) >= 0 )
      {
        if ( IUnknown_SetSite(punk, punkSite) >= 0 )
        {
          v16[0] = 0LL;
          GetFilterProperty(
            (const ITEMIDLIST *)punkSite[91].lpVtbl,
            (struct IShellFolder *)punkSite[68].lpVtbl,
            a3,
            v16);
          GetClientRect((HWND)punkSite[81].lpVtbl, &Rect);
          QueryInterface = punk->lpVtbl[1].QueryInterface;
          fmtid = a3->fmtid;
          pid = a3->pid;
          if ( ((int (__fastcall *)(IUnknown *, _QWORD, GUID *, _QWORD, int, HWND, _QWORD, int, _DWORD, unsigned __int64, struct IFilterCondition *))QueryInterface)(
                 punk,
                 0LL,
                 &fmtid,
                 0LL,
                 1,
                 a2,
                 *a4,
                 Rect.bottom - Rect.top,
                 0,
                 (unsigned __int64)&punkSite[31] & -(__int64)(punkSite != 0LL),
                 v16[0]) >= 0 )
          {
            v12 = punk;
            *v8 = (__int64)punk;
            ((void (__fastcall *)(IUnknown *))v12->lpVtbl->AddRef)(v12);
            if ( LODWORD(punkSite[151].lpVtbl) != a3->pid )
              goto LABEL_18;
            v13 = (char *)punkSite[149].lpVtbl - *(_QWORD *)&a3->fmtid.Data1;
            if ( !v13 )
              v13 = (char *)punkSite[150].lpVtbl - *(_QWORD *)a3->fmtid.Data4;
            if ( v13 )
            {
LABEL_18:
              v21 = 0LL;
              if ( (*(__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, __int64 *))punkSite[157].lpVtbl->QueryInterface)(
                     punkSite[157].lpVtbl,
                     &GUID_fbf2ac75_08e5_4cb7_89aa_0660eb1cca36,
                     &v21) >= 0 )
              {
                v20 = 0LL;
                if ( (int)CFilterEventSink_CreateInstance(
                            (struct IFilterCreationCallback *)((unsigned __int64)&punkSite[43] & -(__int64)(punkSite != 0LL)),
                            (HWND)punkSite[80].lpVtbl) >= 0 )
                {
                  *(GUID *)((char *)&punkSite[151].lpVtbl + 4) = a3->fmtid;
                  HIDWORD(punkSite[153].lpVtbl) = a3->pid;
                  CDefView::_SendPerfTrackFilters(v15, 1, a3);
                  (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, __int64))(*(_QWORD *)v21 + 24LL))(
                    v21,
                    a3,
                    v20);
                }
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v20);
              }
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v21);
            }
            else
            {
              v14 = punkSite[154].lpVtbl;
              if ( v14
                && (*((int (__fastcall **)(struct IUnknownVtbl *, __int64 *))v14->QueryInterface + 3))(v14, &v20) >= 0
                && (_DWORD)v20 )
              {
                ((void (__fastcall *)(IUnknown *, _QWORD, struct IUnknownVtbl *))punk->lpVtbl[1].Release)(
                  punk,
                  0LL,
                  punkSite[154].lpVtbl);
              }
              else
              {
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl[2].Release)(punk);
              }
            }
          }
          SafeRelease<IFilterCondition>((__int64 *)v16);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
    }
  }
}

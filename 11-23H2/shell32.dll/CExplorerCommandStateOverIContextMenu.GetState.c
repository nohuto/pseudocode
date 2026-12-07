/*
 * XREFs of ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CreateDataObjectFromShellItemArray
 *     memset_0
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExplorerCommandStateOverIContextMenu::GetState(
        CExplorerCommandStateOverIContextMenu *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  HRESULT IsHandlerAvailable; // ebx
  __int64 v9; // rdx
  HMENU PopupMenu; // rdi
  const unsigned __int16 *v11; // r9
  UINT MenuIndexForCanonicalVerb; // esi
  bool v13; // [rsp+40h] [rbp-49h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-41h] BYREF
  struct IDataObject *v15[2]; // [rsp+50h] [rbp-39h] BYREF
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-29h] BYREF

  *a4 = 1;
  if ( !*((_DWORD *)this + 24) )
  {
    return (unsigned int)-2147418113;
  }
  IsHandlerAvailable = CExplorerCommandStateOverIContextMenu::_IsHandlerAvailable(
                         (CExplorerCommandStateOverIContextMenu *)((char *)this - 16),
                         a2,
                         &v13);
  if ( IsHandlerAvailable >= 0 && v13 )
  {
    punk = 0LL;
    IsHandlerAvailable = SHCoCreateInstance(
                           0LL,
                           (const CLSID *)((char *)this + 72),
                           0LL,
                           &GUID_000214e4_0000_0000_c000_000000000046,
                           (void **)&punk);
    if ( IsHandlerAvailable < 0 )
    {
LABEL_20:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
      return (unsigned int)IsHandlerAvailable;
    }
    IUnknown_SetSite(punk, *((IUnknown **)this - 1));
    v15[0] = 0LL;
    IsHandlerAvailable = CreateDataObjectFromShellItemArray((__int64)a2, v9, (void **)v15);
    if ( IsHandlerAvailable < 0
      || (IsHandlerAvailable = IShellExtInit_Initialize(punk, 0LL, v15[0], 0LL), IsHandlerAvailable < 0)
      || (PopupMenu = CreatePopupMenu()) == 0LL
      && (IsHandlerAvailable = ResultFromKnownLastError(), IsHandlerAvailable < 0) )
    {
LABEL_19:
      IUnknown_SetSite(punk, 0LL);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v15);
      goto LABEL_20;
    }
    IsHandlerAvailable = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
                           punk,
                           PopupMenu,
                           0LL,
                           1LL,
                           0x7FFF,
                           256);
    if ( IsHandlerAvailable >= 0 )
    {
      v11 = (const unsigned __int16 *)*((_QWORD *)this + 11);
      if ( !v11 )
      {
        MenuIndexForCanonicalVerb = 0;
LABEL_15:
        memset_0(&mii, 0, sizeof(mii));
        mii.cbSize = 80;
        mii.fMask = 1;
        if ( GetMenuItemInfoW(PopupMenu, MenuIndexForCanonicalVerb, 1024, &mii) && (mii.fState & 3) == 0 )
        {
          *a4 = 0;
        }
        goto LABEL_18;
      }
      MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(PopupMenu, (struct IContextMenu *)punk, 1u, v11);
      if ( MenuIndexForCanonicalVerb != -1 )
      {
        goto LABEL_15;
      }
    }
LABEL_18:
    DestroyMenu(PopupMenu);
    goto LABEL_19;
  }
  return (unsigned int)IsHandlerAvailable;
}

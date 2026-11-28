/*
 * XREFs of ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800CCD40
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z @ 0x18005F30C (-_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z.c)
 *     ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z @ 0x180065CBC (-_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x1800676BC (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     ?_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x180068ABC (-_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     ICI2ICIX @ 0x1800CCEC8 (ICI2ICIX.c)
 *     ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x1800CD024 (-_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800CD208 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z @ 0x1802B7740 (-DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     IsImmersiveUICaller @ 0x180318D40 (IsImmersiveUICaller.c)
 *     SHExecuteErrorMessageBox @ 0x18038D050 (SHExecuteErrorMessageBox.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180695B34 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTI.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::InvokeCommand(
        CRegistryVerbsContextMenu *this,
        struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int v4; // ebx
  int v5; // esi
  bool v6; // zf
  unsigned int lpVerb_low; // r15d
  const WCHAR *v8; // rax
  struct IDataObject *v10; // rcx
  __int64 v11; // rax
  HWND hwnd; // r15
  __int64 v13; // r8
  HLOCAL hMem; // [rsp+30h] [rbp-D0h] BYREF
  struct _CMINVOKECOMMANDINFOEX v15; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v16[264]; // [rsp+B0h] [rbp-50h] BYREF

  v15.cbSize = 104;
  memset_0(&v15.fMask, 0, 0x64uLL);
  v4 = 0;
  v5 = ICI2ICIX(a2, &v15, &hMem);
  if ( v5 >= 0 )
  {
    v6 = ((unsigned __int64)v15.lpVerb & 0xFFFFFFFFFFFF0000uLL) == 0;
    *((_QWORD *)this + 23) = a2->hwnd;
    *((_DWORD *)this + 44) = a2->fMask;
    if ( v6 )
    {
      lpVerb_low = LOWORD(v15.lpVerb);
      if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs(
                  (CRegistryVerbsContextMenu *)((char *)this - 8),
                  LOWORD(v15.lpVerb)) >= 0 )
      {
        v8 = (const WCHAR *)((char *)DSA_GetItemPtr(*((HDSA *)this + 16), lpVerb_low) + 16);
        if ( v8 )
        {
          v15.lpVerbW = v8;
          goto LABEL_6;
        }
      }
    }
    else if ( v15.lpVerbW )
    {
      lpVerb_low = CRegistryVerbsContextMenu::_FindIndex((HDSA *)this - 1, v15.lpVerbW);
      if ( lpVerb_low != -1 )
      {
LABEL_6:
        v5 = CRegistryVerbsContextMenu::_Execute((CRegistryVerbsContextMenu *)((char *)this - 8), &v15, lpVerb_low);
        if ( v5 >= 0 )
        {
          if ( (a2->fMask & 0x4000000) != 0
            && !CRegistryVerbsContextMenu::_IsValuePresent(
                  (CRegistryVerbsContextMenu *)((char *)this - 8),
                  lpVerb_low,
                  L"ProgrammaticAccessOnly") )
          {
            CRegistryVerbsContextMenu::_AddToRecentDocs((HDSA *)this - 1, lpVerb_low);
          }
          goto LABEL_8;
        }
        if ( v5 != -2147023673 && v5 != -2144927744 && (a2->fMask & 0x400) == 0 )
        {
          v10 = (struct IDataObject *)*((_QWORD *)this + 11);
          if ( v10 )
          {
            DataObj_GetPath(v10, v16, 0x104u);
            v11 = -1LL;
            do
              ++v11;
            while ( v16[v11] );
            if ( v11 )
            {
              if ( v5 != -2147020338 )
              {
                hwnd = a2->hwnd;
                if ( *((_BYTE *)this + 208)
                  || !(unsigned __int8)IsImmersiveUICaller((IUnknown *)(((unsigned __int64)this + 16) & -(__int64)(this != (CRegistryVerbsContextMenu *)8))) )
                {
                  v4 = 1;
                }
                v13 = (unsigned int)v5;
                goto LABEL_32;
              }
              if ( (int)MaybeShowActivationErrorPopupIfCritical(2147946958LL) < 0 )
              {
                hwnd = a2->hwnd;
                if ( *((_BYTE *)this + 208)
                  || !(unsigned __int8)IsImmersiveUICaller((IUnknown *)(((unsigned __int64)this + 16) & -(__int64)(this != (CRegistryVerbsContextMenu *)8))) )
                {
                  v4 = 1;
                }
                v13 = 2147946958LL;
LABEL_32:
                SHExecuteErrorMessageBox(v4, hwnd, v13, 0LL, v16);
              }
            }
          }
        }
LABEL_8:
        LocalFree(hMem);
        return (unsigned int)v5;
      }
    }
    v5 = CRegistryVerbsContextMenu::_InvokeCommandFromSubMenu((CRegistryVerbsContextMenu *)((char *)this - 8), &v15);
    goto LABEL_8;
  }
  return (unsigned int)v5;
}

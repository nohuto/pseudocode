/*
 * XREFs of ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z
 *     ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z
 *     ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z
 *     ?_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z
 *     ?DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 *     __security_check_cookie
 *     DSA_GetItemPtr
 *     ICI2ICIX
 *     IsImmersiveUICaller
 *     memset_0
 *     SHExecuteErrorMessageBox
 */

__int64 __fastcall CRegistryVerbsContextMenu::InvokeCommand(
        CRegistryVerbsContextMenu *this,
        struct _CMINVOKECOMMANDINFO *a2)
{
  int v4; // ebx
  int v5; // esi
  bool v6; // zf
  int lpVerb_low; // r15d
  const WCHAR *v8; // rax
  struct IDataObject *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  HWND hwnd; // r15
  int v16; // r8d
  HLOCAL hMem; // [rsp+30h] [rbp-D0h] BYREF
  int v18; // [rsp+38h] [rbp-C8h] BYREF
  struct _CMINVOKECOMMANDINFOEX v19; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v20[264]; // [rsp+B0h] [rbp-50h] BYREF

  v19.cbSize = 104;
  memset_0(&v19.fMask, 0, 0x64uLL);
  v4 = 0;
  v5 = ICI2ICIX(a2, (LPCCH *)&v19, &hMem);
  if ( v5 >= 0 )
  {
    v6 = ((unsigned __int64)v19.lpVerb & 0xFFFFFFFFFFFF0000uLL) == 0;
    *((_QWORD *)this + 23) = a2->hwnd;
    *((_DWORD *)this + 44) = a2->fMask;
    if ( v6 )
    {
      lpVerb_low = LOWORD(v19.lpVerb);
      if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs(
                  (CRegistryVerbsContextMenu *)((char *)this - 8),
                  LOWORD(v19.lpVerb)) >= 0 )
      {
        v8 = (const WCHAR *)((char *)DSA_GetItemPtr(*((HDSA *)this + 16), lpVerb_low) + 16);
        if ( v8 )
        {
          v19.lpVerbW = v8;
          goto LABEL_6;
        }
      }
    }
    else if ( v19.lpVerbW )
    {
      lpVerb_low = CRegistryVerbsContextMenu::_FindIndex((HDSA *)this - 1, v19.lpVerbW);
      if ( lpVerb_low != -1 )
      {
LABEL_6:
        v5 = CRegistryVerbsContextMenu::_Execute((CRegistryVerbsContextMenu *)((char *)this - 8), &v19, lpVerb_low);
        if ( v5 >= 0 )
        {
          if ( (a2->fMask & 0x4000000) != 0
            && !CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this - 1, lpVerb_low, L"ProgrammaticAccessOnly") )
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
            DataObj_GetPath(v10, (CHAR *)v20, 0x104u);
            v14 = -1LL;
            do
            {
              ++v14;
            }
            while ( v20[v14] );
            if ( v14 )
            {
              if ( v5 != -2147020338 )
              {
                hwnd = a2->hwnd;
                if ( *((_BYTE *)this + 208)
                  || !IsImmersiveUICaller((IUnknown *)(((unsigned __int64)this + 16) & -(__int64)(this != (CRegistryVerbsContextMenu *)8))) )
                {
                  v4 = 1;
                }
                v16 = v5;
                goto LABEL_32;
              }
              if ( (int)MaybeShowActivationErrorPopupIfCritical(0x800711CE, v11, v12, v13, &v18) < 0 )
              {
                hwnd = a2->hwnd;
                if ( *((_BYTE *)this + 208)
                  || !IsImmersiveUICaller((IUnknown *)(((unsigned __int64)this + 16) & -(__int64)(this != (CRegistryVerbsContextMenu *)8))) )
                {
                  v4 = 1;
                }
                v16 = -2147020338;
LABEL_32:
                SHExecuteErrorMessageBox(v4, hwnd, v16, 0LL, v20);
              }
            }
          }
        }
LABEL_8:
        LocalFree(hMem);
        return (unsigned int)v5;
      }
    }
    v5 = CRegistryVerbsContextMenu::_InvokeCommandFromSubMenu((CRegistryVerbsContextMenu *)((char *)this - 8), &v19);
    goto LABEL_8;
  }
  return (unsigned int)v5;
}

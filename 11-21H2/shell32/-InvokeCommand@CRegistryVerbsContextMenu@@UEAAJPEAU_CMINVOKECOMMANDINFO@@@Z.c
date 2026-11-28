/*
 * XREFs of ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800D3960
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z @ 0x18002F314 (-_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z.c)
 *     ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z @ 0x180037FAC (-_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z.c)
 *     ?_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x180038D7C (-_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x18003C224 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ICI2ICIX @ 0x1800D3BB8 (ICI2ICIX.c)
 *     ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x1800D3D14 (-_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800D3F30 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x180116D88 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@Q.c)
 *     ?DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z @ 0x180274530 (-DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     IsImmersiveUICaller @ 0x1802C0260 (IsImmersiveUICaller.c)
 *     SHExecuteErrorMessageBox @ 0x180317F60 (SHExecuteErrorMessageBox.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::InvokeCommand(
        CRegistryVerbsContextMenu *this,
        struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // esi
  bool v6; // zf
  unsigned int lpVerb_low; // r14d
  const WCHAR *v8; // rax
  int v9; // eax
  char IsEnabled; // al
  struct IDataObject *v11; // rcx
  __int64 v12; // rax
  HWND hwnd; // r14
  HLOCAL hMem; // [rsp+30h] [rbp-D0h] BYREF
  struct _CMINVOKECOMMANDINFOEX v16; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v17[264]; // [rsp+B0h] [rbp-50h] BYREF

  v16.cbSize = 104;
  memset_0(&v16.fMask, 0, 0x64uLL);
  v4 = 0;
  v5 = ICI2ICIX(a2, &v16, &hMem);
  if ( (v5 & 0x80000000) == 0 )
  {
    v6 = ((unsigned __int64)v16.lpVerb & 0xFFFFFFFFFFFF0000uLL) == 0;
    *((_QWORD *)this + 22) = a2->hwnd;
    *((_DWORD *)this + 42) = a2->fMask;
    if ( v6 )
    {
      lpVerb_low = LOWORD(v16.lpVerb);
      if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs(
                  (CRegistryVerbsContextMenu *)((char *)this - 8),
                  LOWORD(v16.lpVerb)) >= 0 )
      {
        v8 = (const WCHAR *)((char *)DSA_GetItemPtr(*((HDSA *)this + 15), lpVerb_low) + 16);
        if ( v8 )
        {
          v16.lpVerbW = v8;
          goto LABEL_8;
        }
      }
    }
    else if ( v16.lpVerbW )
    {
      lpVerb_low = CRegistryVerbsContextMenu::_FindIndex((HDSA *)this - 1, v16.lpVerbW);
      if ( lpVerb_low != -1 )
      {
LABEL_8:
        v9 = CRegistryVerbsContextMenu::_Execute((CRegistryVerbsContextMenu *)((char *)this - 8), &v16, lpVerb_low);
        v5 = v9;
        if ( v9 >= 0 )
        {
          if ( (a2->fMask & 0x4000000) != 0
            && !CRegistryVerbsContextMenu::_IsValuePresent(
                  (CRegistryVerbsContextMenu *)((char *)this - 8),
                  lpVerb_low,
                  L"ProgrammaticAccessOnly") )
          {
            CRegistryVerbsContextMenu::_AddToRecentDocs((HDSA *)this - 1, lpVerb_low);
          }
          goto LABEL_28;
        }
        if ( v9 != -2147023673 && v9 != -2144927744 && (a2->fMask & 0x400) == 0 )
        {
          IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl);
          v11 = (struct IDataObject *)*((_QWORD *)this + 10);
          if ( !IsEnabled )
          {
            if ( v11 )
              DataObj_GetPath(v11, v17, 0x104u);
            else
              v17[0] = 0;
            goto LABEL_17;
          }
          if ( v11 )
          {
            DataObj_GetPath(v11, v17, 0x104u);
            v12 = -1LL;
            do
              ++v12;
            while ( v17[v12] );
            if ( v12 )
            {
LABEL_17:
              hwnd = a2->hwnd;
              if ( *((_BYTE *)this + 200)
                || !(unsigned __int8)IsImmersiveUICaller((IUnknown *)(((unsigned __int64)this + 16) & -(__int64)(this != (CRegistryVerbsContextMenu *)8))) )
              {
                v4 = 1;
              }
              SHExecuteErrorMessageBox(v4, hwnd, v5, 0LL, v17);
            }
          }
        }
LABEL_28:
        LocalFree(hMem);
        return v5;
      }
    }
    v5 = CRegistryVerbsContextMenu::_InvokeCommandFromSubMenu((CRegistryVerbsContextMenu *)((char *)this - 8), &v16);
    goto LABEL_28;
  }
  return v5;
}

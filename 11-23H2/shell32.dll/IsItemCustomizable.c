/*
 * XREFs of ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z
 * Callers:
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ
 *     ?AddPages@CFolderCustomize@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z
 * Callees:
 *     ?IsItemTopViewAware@@YAHPEAUIShellItem@@@Z
 *     ?IsNonCustomizableKnownFolder@@YAHPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     PathIsSystemDrive
 *     SHGetIDListFromObject
 *     SHRestricted
 */

__int64 __fastcall IsItemCustomizable(IUnknown *a1)
{
  unsigned int v2; // ebx
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  void *ppv; // [rsp+38h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h] BYREF

  v2 = 0;
  if ( !SHRestricted(REST_NOCUSTOMIZETHISFOLDER)
    && !SHRestricted(REST_CLASSICSHELL)
    && !SHRestricted(REST_NOCUSTOMIZEWEBVIEW)
    && !IsItemTopViewAware((struct IShellItem *)a1) )
  {
    if ( ((int (__fastcall *)(IUnknown *, __int64, int *))a1->lpVtbl[2].QueryInterface)(a1, 1883242496LL, &v7) >= 0
      && (v7 & 0x70400000) == 0x70000000 )
    {
      v2 = 1;
      if ( ((int (__fastcall *)(IUnknown *, __int64, LPVOID *))a1->lpVtbl[1].Release)(a1, 2147844096LL, &pv) < 0 )
      {
        goto LABEL_15;
      }
      if ( PathIsSystemDrive((WCHAR *)pv) || IsNonCustomizableKnownFolder((const unsigned __int16 *)pv) )
      {
        v2 = 0;
      }
      CoTaskMemFree(pv);
      if ( v2 )
      {
LABEL_15:
        if ( SHGetIDListFromObject(a1, &ppidl) >= 0 )
        {
          v2 = 0;
          if ( SHGetViewStatePropertyBag(ppidl, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv) >= 0 )
          {
            v2 = 1;
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          CoTaskMemFree(ppidl);
        }
      }
    }
    else
    {
      return 0;
    }
  }
  return v2;
}

/*
 * XREFs of ?_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802BAA90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x18002F6D8 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18007BC80 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ShellExecuteExW @ 0x1800ABA10 (ShellExecuteExW.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18021320C (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAPEAUIUnknown@@@Z @ 0x1802A6594 (--$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV-$NativeString@V-$CoTaskMemP.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall _OnChooseProgram(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int ItemAt; // esi
  __int64 v6; // r8
  IUnknown *v7; // rbx
  ULONG (__stdcall *Release)(IUnknown *); // rdi
  signed int LastError; // eax
  LPITEMIDLIST v10; // rcx
  int v12; // [rsp+30h] [rbp-89h]
  struct IUnknown *v13; // [rsp+40h] [rbp-79h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-69h] BYREF
  IUnknown *punk; // [rsp+C0h] [rbp+7h] BYREF
  HINSTANCE v16; // [rsp+C8h] [rbp+Fh] BYREF
  LPITEMIDLIST ppidl; // [rsp+D0h] [rbp+17h] BYREF
  const unsigned __int16 *v18; // [rsp+D8h] [rbp+1Fh] BYREF
  __int64 v19; // [rsp+E0h] [rbp+27h]
  __int64 v20; // [rsp+E8h] [rbp+2Fh]

  v13 = a1;
  ItemAt = -2147467259;
  if ( a2 )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    ItemAt = IShellItemArray_GetItemAt(a2, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&punk);
    v12 = 1;
    _Fire_CommandHandlerInvokeTelemetry(12387, 0, v6, 2, (__int64)punk, (__int64)a1, v12);
    if ( ItemAt >= 0 )
    {
      ppidl = 0LL;
      ItemAt = SHGetIDListFromObject(punk, &ppidl);
      if ( ItemAt >= 0 )
      {
        pExecInfo.cbSize = 112;
        memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
        pExecInfo.lpIDList = ppidl;
        pExecInfo.nShow = 1;
        pExecInfo.lpClass = L"Unknown";
        pExecInfo.lpVerb = L"OpenWithSetDefaultOn";
        pExecInfo.fMask = 8388621;
        IUnknown_GetParentWindow(a1, &pExecInfo.hwnd);
        v16 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        v7 = punk;
        Release = punk->lpVtbl[5].Release;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        v19 = -1LL;
        v20 = -1LL;
        if ( ((int (__fastcall *)(IUnknown *, const PROPERTYKEY *, const unsigned __int16 **))Release)(
               v7,
               &PKEY_ItemType,
               &v18) >= 0
          && *v18 == 46 )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
          ItemAt = Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IServiceProvider,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,IUnknown * &>(
                     &v16,
                     &v18,
                     &v13);
          if ( ItemAt >= 0 )
          {
            pExecInfo.fMask |= 0x8000000u;
            pExecInfo.hInstApp = v16;
          }
        }
        if ( !ShellExecuteExW(&pExecInfo) )
        {
          LastError = GetLastError();
          ItemAt = LastError;
          if ( LastError > 0 )
            ItemAt = (unsigned __int16)LastError | 0x80070000;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
      }
      v10 = ppidl;
      ppidl = 0LL;
      CoTaskMemFree(v10);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  }
  return (unsigned int)ItemAt;
}

/*
 * XREFs of ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x1803D803C
 * Callers:
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x1803D1CB0 (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180090D0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18012F8CC (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18013E740 (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18013E7B0 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x18013E820 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x1802AFEAC (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@D_ea_1802AFEAC.c)
 *     ?_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ @ 0x1803D7E18 (-_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ.c)
 */

__int64 __fastcall CStorageLibraryUI::_ShowDialog(
        CStorageLibraryUI *this,
        __int64 a2,
        struct IShellItem *a3,
        struct IShellItem *a4,
        bool *a5)
{
  _RTL_CRITICAL_SECTION *v5; // rbx
  CMessageDialogHelper **v9; // rdi
  int v10; // ebx
  unsigned int v11; // r8d
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  struct IShellItemVtbl *v14; // rax
  HRESULT (__stdcall *v15)(IShellItem *, SIGDN, LPWSTR *); // rbx
  unsigned int v16; // r8d
  enum tagCOWAIT_FLAGS v17; // edx
  __int64 v19; // [rsp+30h] [rbp-51h] BYREF
  __int64 v20; // [rsp+38h] [rbp-49h]
  __int64 v21; // [rsp+40h] [rbp-41h]
  __int64 v22; // [rsp+48h] [rbp-39h] BYREF
  __int64 v23; // [rsp+50h] [rbp-31h]
  __int64 v24; // [rsp+58h] [rbp-29h]
  _RTL_CRITICAL_SECTION *v25; // [rsp+60h] [rbp-21h] BYREF
  unsigned __int16 *v26[3]; // [rsp+68h] [rbp-19h] BYREF
  unsigned __int16 *v27[10]; // [rsp+80h] [rbp-1h] BYREF
  int v28; // [rsp+E0h] [rbp+5Fh] BYREF
  __int64 v29; // [rsp+E8h] [rbp+67h] BYREF

  v29 = a2;
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 72);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v9 = (CMessageDialogHelper **)((char *)this + 112);
  v25 = v5;
  v28 = 1;
  v10 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
          (__int64 *)this + 14,
          &v29,
          &v28);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v25);
  if ( v10 >= 0 )
  {
    memset(v27, 0, 24);
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
            (WCHAR **)v27,
            (HINSTANCE)&_ImageBase,
            996LL);
    if ( v10 >= 0 )
    {
      v10 = CMessageDialogHelper::SetTitle(*v9, (const WCHAR *)v27[0], v11);
      if ( v10 >= 0 )
      {
        lpVtbl = a4->lpVtbl;
        v22 = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        GetDisplayName = lpVtbl->GetDisplayName;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        v23 = -1LL;
        v24 = -1LL;
        v10 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))GetDisplayName)(a4, 2148007937LL, &v22);
        if ( v10 >= 0 )
        {
          v14 = a3->lpVtbl;
          v19 = 0LL;
          v20 = 0LL;
          v21 = 0LL;
          v15 = v14->GetDisplayName;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
          v20 = -1LL;
          v21 = -1LL;
          v10 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))v15)(a3, 2148007937LL, &v19);
          if ( v10 >= 0 )
          {
            memset(v26, 0, sizeof(v26));
            v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                    (WCHAR **)v26,
                    (HINSTANCE)&_ImageBase,
                    1000LL,
                    v22,
                    v19);
            if ( v10 >= 0 )
            {
              v10 = CMessageDialogHelper::SetContent(*v9, (const WCHAR *)v26[0], v16);
              if ( v10 >= 0 )
              {
                v10 = CStorageLibraryUI::_AddDialogButtons(this);
                if ( v10 >= 0 )
                {
                  v10 = CMessageDialogHelper::ShowMessageDialogAndWait(*v9, v17);
                  if ( v10 >= 0 )
                    *a5 = *((_DWORD *)*v9 + 20) == 998;
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
  }
  return (unsigned int)v10;
}

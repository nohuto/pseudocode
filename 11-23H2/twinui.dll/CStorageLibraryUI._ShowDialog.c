/*
 * XREFs of ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z
 * Callers:
 *     _lambda_4af098f92d5666742543a53418d89411_::operator()
 * Callees:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMessageDialogHelper@@AEAPEAUHWND__@@$$QEAW4ActivationType@3@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CStorageLibraryUI::_ShowDialog(
        CStorageLibraryUI *this,
        __int64 a2,
        struct IShellItem *a3,
        struct IShellItem *a4,
        bool *a5)
{
  _RTL_CRITICAL_SECTION *v5; // rbx
  __int64 *v9; // rbx
  int v10; // eax
  CMessageDialogHelper *v11; // rbx
  int v12; // edi
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  struct IShellItemVtbl *v15; // rax
  HRESULT (__stdcall *v16)(IShellItem *, SIGDN, LPWSTR *); // rbx
  enum tagCOWAIT_FLAGS v17; // edx
  CMessageDialogHelper *v19; // [rsp+30h] [rbp-61h] BYREF
  __int64 v20; // [rsp+38h] [rbp-59h] BYREF
  __int64 v21; // [rsp+40h] [rbp-51h]
  __int64 v22; // [rsp+48h] [rbp-49h]
  __int64 v23; // [rsp+50h] [rbp-41h] BYREF
  __int64 v24; // [rsp+58h] [rbp-39h]
  __int64 v25; // [rsp+60h] [rbp-31h]
  _RTL_CRITICAL_SECTION *v26; // [rsp+68h] [rbp-29h] BYREF
  unsigned __int16 *v27[3]; // [rsp+70h] [rbp-21h] BYREF
  unsigned __int16 *v28[3]; // [rsp+88h] [rbp-9h] BYREF
  _QWORD v29[8]; // [rsp+A0h] [rbp+Fh] BYREF
  CMessageDialogHelper *v30; // [rsp+F0h] [rbp+5Fh] BYREF
  __int64 v31; // [rsp+F8h] [rbp+67h] BYREF

  v31 = a2;
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 72);
  v19 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v26 = v5;
  LODWORD(v30) = 1;
  v9 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v19,
                     v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  v10 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
          v9,
          &v31,
          (int *)&v30);
  v11 = v19;
  v12 = v10;
  if ( *((CMessageDialogHelper **)this + 14) != v19 )
  {
    v30 = v19;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v30);
    v30 = (CMessageDialogHelper *)*((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = v11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v26);
  if ( v12 >= 0 )
  {
    memset(v28, 0, sizeof(v28));
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
            (__int64)v28,
            (HINSTANCE)&_ImageBase,
            996LL);
    if ( v12 >= 0 )
    {
      v12 = CMessageDialogHelper::SetTitle(v19, v28[0]);
      if ( v12 >= 0 )
      {
        lpVtbl = a4->lpVtbl;
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        GetDisplayName = lpVtbl->GetDisplayName;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        v24 = -1LL;
        v25 = -1LL;
        v12 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))GetDisplayName)(a4, 2148007937LL, &v23);
        if ( v12 >= 0 )
        {
          v15 = a3->lpVtbl;
          v20 = 0LL;
          v21 = 0LL;
          v22 = 0LL;
          v16 = v15->GetDisplayName;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
          v21 = -1LL;
          v22 = -1LL;
          v12 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))v16)(a3, 2148007937LL, &v20);
          if ( v12 >= 0 )
          {
            memset(v27, 0, sizeof(v27));
            v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                    (__int64)v27,
                    (HINSTANCE)&_ImageBase,
                    1000LL,
                    v23,
                    v20);
            if ( v12 >= 0 )
            {
              v12 = CMessageDialogHelper::SetContent(v19, v27[0]);
              if ( v12 >= 0 )
              {
                v12 = CStorageLibraryUI::_AddDialogButtons(this);
                if ( v12 >= 0 )
                {
                  v12 = CMessageDialogHelper::ShowMessageDialogAndWait(v19, v17);
                  if ( v12 >= 0 )
                  {
                    *a5 = *((_DWORD *)v19 + 20) == 998;
                  }
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return (unsigned int)v12;
}

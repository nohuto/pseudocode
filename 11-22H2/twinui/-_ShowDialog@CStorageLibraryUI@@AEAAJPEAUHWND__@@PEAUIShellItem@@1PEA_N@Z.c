/*
 * XREFs of ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x1803D5EB0
 * Callers:
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x1803CF9E0 (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180074454 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18015DC2C (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18016FD20 (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18016FE54 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x18016FED4 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMessageDialogHelper@@AEAPEAUHWND__@@$$QEAW4ActivationType@3@@Z @ 0x1802C9E60 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Mi.c)
 *     ?_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ @ 0x1803D5C8C (-_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ.c)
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
  unsigned int v13; // r8d
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  struct IShellItemVtbl *v16; // rax
  HRESULT (__stdcall *v17)(IShellItem *, SIGDN, LPWSTR *); // rbx
  unsigned int v18; // r8d
  enum tagCOWAIT_FLAGS v19; // edx
  CMessageDialogHelper *v21; // [rsp+30h] [rbp-61h] BYREF
  __int64 v22; // [rsp+38h] [rbp-59h] BYREF
  __int64 v23; // [rsp+40h] [rbp-51h]
  __int64 v24; // [rsp+48h] [rbp-49h]
  __int64 v25; // [rsp+50h] [rbp-41h] BYREF
  __int64 v26; // [rsp+58h] [rbp-39h]
  __int64 v27; // [rsp+60h] [rbp-31h]
  _RTL_CRITICAL_SECTION *v28; // [rsp+68h] [rbp-29h] BYREF
  unsigned __int16 *v29[3]; // [rsp+70h] [rbp-21h] BYREF
  unsigned __int16 *v30[3]; // [rsp+88h] [rbp-9h] BYREF
  _QWORD v31[8]; // [rsp+A0h] [rbp+Fh] BYREF
  CMessageDialogHelper *v32; // [rsp+F0h] [rbp+5Fh] BYREF
  __int64 v33; // [rsp+F8h] [rbp+67h] BYREF

  v33 = a2;
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 72);
  v21 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v28 = v5;
  LODWORD(v32) = 1;
  v9 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v21,
                     v31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  v10 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
          v9,
          &v33,
          (int *)&v32);
  v11 = v21;
  v12 = v10;
  if ( *((CMessageDialogHelper **)this + 14) != v21 )
  {
    v32 = v21;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v32);
    v32 = (CMessageDialogHelper *)*((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = v11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v28);
  if ( v12 >= 0 )
  {
    memset(v30, 0, sizeof(v30));
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
            (WCHAR **)v30,
            (HINSTANCE)&_ImageBase,
            996LL);
    if ( v12 >= 0 )
    {
      v12 = CMessageDialogHelper::SetTitle(v21, (const WCHAR *)v30[0], v13);
      if ( v12 >= 0 )
      {
        lpVtbl = a4->lpVtbl;
        v25 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        GetDisplayName = lpVtbl->GetDisplayName;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        v26 = -1LL;
        v27 = -1LL;
        v12 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))GetDisplayName)(a4, 2148007937LL, &v25);
        if ( v12 >= 0 )
        {
          v16 = a3->lpVtbl;
          v22 = 0LL;
          v23 = 0LL;
          v24 = 0LL;
          v17 = v16->GetDisplayName;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
          v23 = -1LL;
          v24 = -1LL;
          v12 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))v17)(a3, 2148007937LL, &v22);
          if ( v12 >= 0 )
          {
            memset(v29, 0, sizeof(v29));
            v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                    (WCHAR **)v29,
                    (HINSTANCE)&_ImageBase,
                    1000LL,
                    v25,
                    v22);
            if ( v12 >= 0 )
            {
              v12 = CMessageDialogHelper::SetContent(v21, (const WCHAR *)v29[0], v18);
              if ( v12 >= 0 )
              {
                v12 = CStorageLibraryUI::_AddDialogButtons(this);
                if ( v12 >= 0 )
                {
                  v12 = CMessageDialogHelper::ShowMessageDialogAndWait(v21, v19);
                  if ( v12 >= 0 )
                    *a5 = *((_DWORD *)v21 + 20) == 998;
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  return (unsigned int)v12;
}

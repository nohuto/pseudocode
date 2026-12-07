/*
 * XREFs of ?GetExperienceManager@VirtualTouchpadUriHandler@@CAJPEBGPEAPEAUIVirtualTouchpadExperienceManager@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?Execute@VirtualTouchpadUriHandler@@UEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??I?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@@Details@12@XZ
 *     ?CopyTo@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall VirtualTouchpadUriHandler::GetExperienceManager(
        const unsigned __int16 *a1,
        struct Windows::Internal::Shell::Experience::IVirtualTouchpadExperienceManager **a2)
{
  __int64 *ppv; // rbx
  HRESULT Instance; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, void *, GUID *, __int64 *); // rsi
  __int64 *v8; // rdi
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, PVOID, __int64 *); // rsi
  __int64 *v12; // rdi
  HSTRING_HEADER *v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v17; // [rsp+30h] [rbp-19h] BYREF
  __int64 v18; // [rsp+38h] [rbp-11h] BYREF
  __int64 v19; // [rsp+40h] [rbp-9h] BYREF
  __int64 v20; // [rsp+48h] [rbp-1h] BYREF
  const WCHAR *v21; // [rsp+50h] [rbp+7h] BYREF
  HSTRING_HEADER v22; // [rsp+60h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  *a2 = 0LL;
  v19 = 0LL;
  v21 = L"Windows.Internal.ShellExperience.VirtualTouchpad";
  ppv = (__int64 *)*Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::operator&((__int64)&v19, &v20);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(ppv);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)ppv);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    v6 = v19;
    v18 = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v19 + 24LL);
    v8 = (__int64 *)*Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::operator&((__int64)&v18, &v20);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v8);
    v9 = v7(v6, &unk_180896320, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, v8);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        95LL,
        (__int64)"pcshell\\twinui\\virtualtouchpadurihandler\\lib\\virtualtouchpadurihandler.cpp",
        (const char *)(unsigned int)v9);
LABEL_12:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v18);
      goto LABEL_13;
    }
    v10 = v18;
    v17 = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v18 + 48LL);
    v12 = (__int64 *)*Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::operator&((__int64)&v17, &v20);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v12);
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, &v21);
    v14 = v11(v10, v13[1].Reserved.Reserved1, v12);
    v5 = v14;
    if ( v14 >= 0 )
    {
      v14 = Microsoft::WRL::ComPtr<IObjectCollection>::CopyTo(
              &v17,
              (__int64)&GUID_17c4ec91_62df_486d_aa0d_6a11c725e414,
              (__int64)a2);
      v5 = v14;
      if ( v14 >= 0 )
      {
        v5 = 0;
        goto LABEL_11;
      }
      v15 = 99LL;
    }
    else
    {
      v15 = 98LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"pcshell\\twinui\\virtualtouchpadurihandler\\lib\\virtualtouchpadurihandler.cpp",
      (const char *)(unsigned int)v14);
LABEL_11:
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v17);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    92LL,
    (__int64)"pcshell\\twinui\\virtualtouchpadurihandler\\lib\\virtualtouchpadurihandler.cpp",
    (const char *)(unsigned int)Instance);
LABEL_13:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v19);
  return v5;
}

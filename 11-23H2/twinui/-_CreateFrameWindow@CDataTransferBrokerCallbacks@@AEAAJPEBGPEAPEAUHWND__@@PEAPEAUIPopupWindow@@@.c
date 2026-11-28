/*
 * XREFs of ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@Z @ 0x180376CA0
 * Callers:
 *     ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z @ 0x180374310 (-ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DebugStringPopupHwnd@@YAPEBDAEAV?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x180374DE0 (-DebugStringPopupHwnd@@YAPEBDAEAV-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@.c)
 *     WPP_SF_qdsq @ 0x1803773C8 (WPP_SF_qdsq.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::_CreateFrameWindow(
        CDataTransferBrokerCallbacks *this,
        const WCHAR *a2,
        HWND *a3,
        struct IPopupWindow **a4)
{
  HRESULT v8; // edi
  struct IPopupWindow *v9; // rbx
  __int64 (__fastcall *v10)(struct IPopupWindow *, GUID *, __int64 *); // rdi
  __int64 v11; // rcx
  __int64 v12; // rdx
  struct IPopupWindow *v13; // rax
  struct IPopupWindow *v14; // rcx
  __int64 v15; // rbx
  char *v16; // rax
  int v17; // edx
  int v18; // r8d
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h] BYREF
  void *v22[2]; // [rsp+50h] [rbp-10h] BYREF
  struct IPopupWindow *v23; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 12288LL);
    if ( v8 >= 0 )
    {
      v22[0] = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v22);
      v8 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0x4000u, a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v22);
      if ( v8 < 0 )
      {
LABEL_18:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v22);
        goto LABEL_19;
      }
      v23 = 0LL;
      v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, struct IPopupWindow **))(*(_QWORD *)ppv + 96LL))(
             ppv,
             1LL,
             v22[0],
             &v23);
      if ( v8 < 0 )
      {
LABEL_16:
        v14 = v23;
        if ( v23 )
        {
          v23 = 0LL;
          (*(void (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v14 + 16LL))(v14);
        }
        goto LABEL_18;
      }
      v9 = v23;
      v21 = 0LL;
      v10 = **(__int64 (__fastcall ***)(struct IPopupWindow *, GUID *, __int64 *))v23;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
      v8 = v10(v9, &GUID_00000114_0000_0000_c000_000000000046, &v21);
      if ( v8 < 0 || (v8 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v21 + 24LL))(v21, a3), v8 < 0) )
      {
LABEL_15:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
        goto LABEL_16;
      }
      v24 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
      v11 = *((_QWORD *)this + 29);
      if ( v11 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL))(
               v11,
               &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
               &v24);
        if ( v8 < 0 )
        {
LABEL_14:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
          goto LABEL_15;
        }
        v12 = v24;
      }
      else
      {
        v12 = 0LL;
        v24 = 0LL;
      }
      v8 = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64))(*(_QWORD *)v23 + 144LL))(v23, v12);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v23 + 272LL))(v23);
        if ( v8 >= 0 )
        {
          v13 = v23;
          v23 = 0LL;
          *a4 = v13;
        }
      }
      goto LABEL_14;
    }
  }
LABEL_19:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v15 = (__int64)*a3;
    v16 = DebugStringPopupHwnd((_QWORD *)this + 29);
    WPP_SF_qdsq(*((_QWORD *)WPP_GLOBAL_Control + 12), v17, v18, (_DWORD)this, v8, (__int64)v16, v15);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v8;
}

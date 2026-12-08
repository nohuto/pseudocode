/*
 * XREFs of ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@Z
 * Callers:
 *     ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z
 * Callees:
 *     ?DebugStringPopupHwnd@@YAPEBDAEAV?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_qdsq
 */

__int64 __fastcall CDataTransferBrokerCallbacks::_CreateFrameWindow(
        CDataTransferBrokerCallbacks *this,
        const unsigned __int16 *a2,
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
  __int64 v17; // rdx
  __int64 v18; // r8
  LPVOID *ppv; // [rsp+20h] [rbp-40h]
  LPVOID v21; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  void *v23[2]; // [rsp+50h] [rbp-10h] BYREF
  struct IPopupWindow *v24; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
  v8 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &v21);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v21 + 24LL))(v21, 12288LL);
    if ( v8 >= 0 )
    {
      v23[0] = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v23);
      v8 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0x4000u, a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v23);
      if ( v8 < 0 )
      {
LABEL_18:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v23);
        goto LABEL_19;
      }
      v24 = 0LL;
      v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, struct IPopupWindow **))(*(_QWORD *)v21 + 96LL))(
             v21,
             1LL,
             v23[0],
             &v24);
      if ( v8 < 0 )
      {
LABEL_16:
        v14 = v24;
        if ( v24 )
        {
          v24 = 0LL;
          (*(void (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v14 + 16LL))(v14);
        }
        goto LABEL_18;
      }
      v9 = v24;
      v22 = 0LL;
      v10 = **(__int64 (__fastcall ***)(struct IPopupWindow *, GUID *, __int64 *))v24;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
      v8 = v10(v9, &GUID_00000114_0000_0000_c000_000000000046, &v22);
      if ( v8 < 0 || (v8 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v22 + 24LL))(v22, a3), v8 < 0) )
      {
LABEL_15:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
        goto LABEL_16;
      }
      v25 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
      v11 = *((_QWORD *)this + 29);
      if ( v11 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL))(
               v11,
               &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
               &v25);
        if ( v8 < 0 )
        {
LABEL_14:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
          goto LABEL_15;
        }
        v12 = v25;
      }
      else
      {
        v12 = 0LL;
        v25 = 0LL;
      }
      v8 = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64))(*(_QWORD *)v24 + 144LL))(v24, v12);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v24 + 272LL))(v24);
        if ( v8 >= 0 )
        {
          v13 = v24;
          v24 = 0LL;
          *a4 = v13;
        }
      }
      goto LABEL_14;
    }
  }
LABEL_19:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    v15 = (__int64)*a3;
    v16 = DebugStringPopupHwnd((_QWORD *)this + 29);
    LODWORD(ppv) = v8;
    WPP_SF_qdsq(WPP_GLOBAL_Control[2].Logger, v17, v18, this, ppv, v16, v15);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
  return (unsigned int)v8;
}

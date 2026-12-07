/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveSessionIdleDetector@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveSessionIdleDetector@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveSessionIdleDetector@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveSessionIdleDetector@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveSessionIdleDetector@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification>::QueryInterface(
        __int64 a1,
        _DWORD *a2,
        struct IUnknown **a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r9
  __int64 v6; // r10
  BOOL IsEqualGUID; // eax
  _DWORD *v8; // rcx
  struct IUnknown *v9; // r8
  _DWORD *v10; // r9
  __int64 v11; // r10
  int v12; // r11d
  struct IUnknown *v13; // r8
  int v14; // ebx
  struct IUnknown *v15; // r8
  _DWORD *v16; // r9
  int v17; // r11d
  struct IUnknown *v18; // r8
  struct IUnknown *AsSite; // rax

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( *v5 == -62389853
      && v5[1] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
      && v5[2] == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
      && v5[3] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
    {
      *v4 = v6;
      v14 = 0;
      goto LABEL_13;
    }
    IsEqualGUID = InlineIsEqualGUID(v5, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4, v6 + 24);
    v12 = -2147467262;
    if ( IsEqualGUID )
    {
      *a3 = v9;
      v14 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v8, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v9[1]) )
      {
        *a3 = v13;
        v14 = 0;
      }
      else
      {
        v14 = v12;
      }
      if ( v14 == v12 )
      {
        v14 = v12;
      }
    }
    if ( v14 == v12 )
    {
      if ( InlineIsEqualGUID(v10, &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29, v11 + 88) )
      {
        *a3 = v15;
        v14 = 0;
        goto LABEL_13;
      }
      v18 = v15 + 1;
      if ( *v16 == -189734543
        && v16[1] == *(_DWORD *)&GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data2
        && v16[2] == *(_DWORD *)GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4
        && v16[3] == *(_DWORD *)&GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4[4] )
      {
        *a3 = v18;
        v14 = 0;
      }
      else
      {
        v14 = v17;
      }
    }
    if ( v14 < 0 )
    {
      return (unsigned int)v14;
    }
LABEL_13:
    ((void (__fastcall *)(struct IUnknown *))(*a3)->lpVtbl->AddRef)(*a3);
    return (unsigned int)v14;
  }
  AsSite = CSourceViewSizePreference::GetAsSite(v6);
  *a3 = AsSite;
  ((void (__fastcall *)(struct IUnknown *))AsSite->lpVtbl->AddRef)(AsSite);
  return 0LL;
}

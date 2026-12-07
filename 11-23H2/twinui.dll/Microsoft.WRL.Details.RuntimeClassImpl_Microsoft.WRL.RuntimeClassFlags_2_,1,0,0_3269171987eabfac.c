/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIEnterpriseChromeServiceProvider@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIEnterpriseChromeServiceProvider@@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIEnterpriseChromeServiceProvider@@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIEnterpriseChromeServiceProvider@@@Details@WRL@Microsoft@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IEnterpriseChromeServiceProvider>::QueryInterface(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  __int64 v4; // r8
  _DWORD *v5; // r9
  _DWORD *v6; // rcx
  __int64 v7; // r8
  _DWORD *v8; // r9
  __int64 v9; // r10
  unsigned int v10; // ebx
  __int64 v11; // r10
  int v12; // eax
  struct IUnknown *AsSite; // rax

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046, a1) )
  {
    AsSite = CSourceViewSizePreference::GetAsSite(v4);
    *a3 = AsSite;
    ((void (__fastcall *)(struct IUnknown *))AsSite->lpVtbl->AddRef)(AsSite);
    return 0;
  }
  if ( *v5 == -62389853
    && v5[1] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
    && v5[2] == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
    && v5[3] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
  {
    goto LABEL_16;
  }
  v10 = -2147467262;
  if ( InlineIsEqualGUID(v5, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
  {
    *a3 = v9;
    v12 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v6, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
    {
      *a3 = v11;
      v12 = 0;
    }
    else
    {
      v12 = -2147467262;
    }
    if ( v12 == -2147467262 )
    {
      v12 = -2147467262;
    }
  }
  if ( v12 != -2147467262 )
  {
    v10 = v12;
    goto LABEL_17;
  }
  if ( InlineIsEqualGUID(v8, &GUID_b41c09aa_0e12_4da0_829e_0ba17fca01ba, v7 + 88) )
  {
LABEL_16:
    *a3 = v4;
    v10 = 0;
LABEL_17:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
  return v10;
}

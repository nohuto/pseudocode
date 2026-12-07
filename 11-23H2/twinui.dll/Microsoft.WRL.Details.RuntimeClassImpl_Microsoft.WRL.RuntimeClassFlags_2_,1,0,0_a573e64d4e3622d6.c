/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite>::QueryInterface(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  _DWORD *v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // edi
  __int64 v8; // r8
  int v9; // eax
  struct IUnknown *AsSite; // rax

  v3 = 0;
  *a3 = 0LL;
  if ( !*a2
    && a2[1] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && a2[2] == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && a2[3] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    AsSite = CSourceViewSizePreference::GetAsSite(a1);
    *a3 = AsSite;
    ((void (__fastcall *)(struct IUnknown *))AsSite->lpVtbl->AddRef)(AsSite);
    return v3;
  }
  if ( *a2 == -62389853
    && a2[1] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
    && a2[2] == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
    && a2[3] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
  {
    *a3 = a1;
    v7 = 0;
  }
  else
  {
    v7 = -2147467262;
    if ( InlineIsEqualGUID(a2, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4, a1 + 24) )
    {
      *a3 = v6;
      v9 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v5, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
      {
        *a3 = v8 + 8;
        v9 = 0;
      }
      else
      {
        v9 = -2147467262;
      }
      if ( v9 == -2147467262 )
      {
        v9 = -2147467262;
      }
    }
    if ( v9 == -2147467262 )
    {
      return v7;
    }
    v7 = v9;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  return v7;
}

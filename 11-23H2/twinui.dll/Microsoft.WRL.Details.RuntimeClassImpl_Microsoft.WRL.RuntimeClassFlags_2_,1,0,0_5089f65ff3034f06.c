/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIBandWorkArea@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIBandWorkArea@@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
        __int64 a1,
        _DWORD *a2,
        struct IUnknown **a3)
{
  unsigned int v3; // ebx
  struct IUnknown *AsSite; // rcx
  IUnknownVtbl *lpVtbl; // rax
  _DWORD *v8; // rcx
  struct IUnknown **v9; // r8
  _DWORD *v10; // r9
  struct IUnknown *v11; // r10
  struct IUnknown *v12; // r10

  v3 = 0;
  *a3 = 0LL;
  if ( !*a2
    && a2[1] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && a2[2] == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && a2[3] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    AsSite = CSourceViewSizePreference::GetAsSite(a1);
    *a3 = AsSite;
    lpVtbl = AsSite->lpVtbl;
  }
  else
  {
    if ( !InlineIsEqualGUID(a2, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90)
      && (*v10 != 3
       || v10[1] != *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
       || v10[2] != *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
       || v10[3] != *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4]) )
    {
      if ( !InlineIsEqualGUID(v8, &GUID_fda708c7_d3e9_4f11_9cdb_5d4db052db92) )
      {
        return (unsigned int)-2147467262;
      }
      v11 = v12 + 4;
    }
    *a3 = v11;
    AsSite = *v9;
    lpVtbl = (*v9)->lpVtbl;
  }
  ((void (__fastcall *)(struct IUnknown *))lpVtbl->AddRef)(AsSite);
  return v3;
}

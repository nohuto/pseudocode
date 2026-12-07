/*
 * XREFs of ?PopulateShellItem@CImmersiveOpenWithUI@@AEAAJW4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z
 * Callers:
 *     ?CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z
 * Callees:
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z
 *     ??0CDummyUnknown@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CImmersiveOpenWithUI::PopulateShellItem(__int64 a1, char a2, const WCHAR *a3)
{
  __int64 *v3; // rsi
  __int64 *v5; // rcx
  IBindCtx *v6; // rbx
  HRESULT v7; // edi
  LPBC v8; // rdi
  CDummyUnknown *v9; // rax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  HRESULT v12; // eax
  int v14; // eax
  unsigned int v15; // ebx
  LPBC ppbc; // [rsp+20h] [rbp-10h] BYREF
  CDummyUnknown *v17; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  LPBC v19; // [rsp+68h] [rbp+38h] BYREF

  v3 = (__int64 *)(a1 + 328);
  v5 = (__int64 *)(a1 + 328);
  if ( (a2 & 8) != 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v5);
    if ( SHCreateItemFromParsingName(a3, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)v3) < 0 )
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
      v6 = 0LL;
      v19 = 0LL;
      v7 = CreateBindCtx(0, &ppbc);
      if ( v7 >= 0 )
      {
        v8 = ppbc;
        v9 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v9 && (v17 = CDummyUnknown::CDummyUnknown(v9)) != 0LL )
        {
          v7 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, CDummyUnknown *))v8->lpVtbl->RegisterObjectParam)(
                 v8,
                 L"Do not bind to Internet shell folder handlers",
                 v17);
          SafeRelease<CDummyUnknown>(&v17);
          if ( v7 >= 0 )
          {
            v6 = ppbc;
            v19 = ppbc;
            ((void (__fastcall *)(LPBC))ppbc->lpVtbl->AddRef)(ppbc);
          }
        }
        else
        {
          v7 = -2147024882;
        }
        ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
      }
      if ( v7 < 0 )
      {
        v10 = (unsigned int)v7;
        v11 = 893LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v11,
          (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
          (const char *)v10);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
        return (unsigned int)v7;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v3);
      v12 = SHCreateItemFromParsingName(a3, v6, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)v3);
      v7 = v12;
      if ( v12 < 0 )
      {
        v10 = (unsigned int)v12;
        v11 = 894LL;
        goto LABEL_14;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
    }
    return 0LL;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v5);
  v14 = SHSimpleItemFromAttributes(a3, 0x80u, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)v3);
  v15 = v14;
  if ( v14 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    899LL,
    (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
    (const char *)(unsigned int)v14);
  return v15;
}

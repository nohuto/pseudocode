/*
 * XREFs of ?PopulateShellItem@CImmersiveOpenWithUI@@AEAAJW4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z @ 0x18027FD64
 * Callers:
 *     ?CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x18027C860 (-CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18026D0C4 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x18026E108 (--0CDummyUnknown@@QEAA@XZ.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180280378 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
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
          v7 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, CDummyUnknown *))v8->RegisterObjectParam)(
                 v8,
                 L"Do not bind to Internet shell folder handlers",
                 v17);
          SafeRelease<CDummyUnknown>(&v17);
          if ( v7 >= 0 )
          {
            v6 = ppbc;
            v19 = ppbc;
            ((void (__fastcall *)(LPBC))ppbc->AddRef)(ppbc);
          }
        }
        else
        {
          v7 = -2147024882;
        }
        ((void (__fastcall *)(LPBC))ppbc->Release)(ppbc);
      }
      if ( v7 < 0 )
      {
        v10 = (unsigned int)v7;
        v11 = 893LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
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
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x383,
    (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
    (const char *)(unsigned int)v14);
  return v15;
}

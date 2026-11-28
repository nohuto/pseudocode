/*
 * XREFs of CreateDisplayNameRemapTransferSource @ 0x180354988
 * Callers:
 *     ?CreateViewObject@CNetFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180576740 (-CreateViewObject@CNetFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CDisplayNameRemapTransferSource@@UEAAKXZ @ 0x180354220 (-Release@CDisplayNameRemapTransferSource@@UEAAKXZ.c)
 *     ?s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180554384 (-s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CreateDisplayNameRemapTransferSource(IUnknown *a1, HWND a2, const IID *a3, void **a4)
{
  HRESULT v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx
  void *v9; // rcx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v6 = CFSTransfer::s_CreateInstance(a1, a2, 0LL, &GUID_00adb003_bde9_45c6_8e29_d09f9353e108, &ppv);
  if ( v6 >= 0 )
  {
    v6 = -2147024882;
    v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      v9 = ppv;
      v7[3] = 0LL;
      *v7 = &CDisplayNameRemapTransferSource::`vftable';
      *((_DWORD *)v7 + 2) = 1;
      v7[2] = v9;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 8LL))(v9);
      v6 = QISearch(v8, &stru_1806E0170, a3, a4);
      CDisplayNameRemapTransferSource::Release((CDisplayNameRemapTransferSource *)v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}

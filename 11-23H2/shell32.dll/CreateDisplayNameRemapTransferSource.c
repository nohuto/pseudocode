/*
 * XREFs of CreateDisplayNameRemapTransferSource
 * Callers:
 *     ?CreateViewObject@CNetFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CDisplayNameRemapTransferSource@@UEAAKXZ
 *     ?s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
      v6 = QISearch(v8, &stru_1806E0230, a3, a4);
      CDisplayNameRemapTransferSource::Release((CDisplayNameRemapTransferSource *)v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}

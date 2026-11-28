/*
 * XREFs of ?RemoveAll@CResultsFolder@@UEAAJXZ @ 0x1804BF420
 * Callers:
 *     ?RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z @ 0x1804BF2C0 (-RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_RemoveFolders@CResultsFolder@@AEAAXXZ @ 0x1804C02A4 (-_RemoveFolders@CResultsFolder@@AEAAXXZ.c)
 */

__int64 __fastcall CResultsFolder::RemoveAll(CResultsFolder *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147467259;
  v3 = *((_QWORD *)this + 13);
  if ( v3 )
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v3 + 80LL))(v3, 0LL, v5);
  *((_DWORD *)this + 31) = 0;
  CResultsFolder::_RemoveFolders((CResultsFolder *)((char *)this - 64));
  return v2;
}

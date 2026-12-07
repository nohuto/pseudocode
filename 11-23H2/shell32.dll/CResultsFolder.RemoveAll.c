/*
 * XREFs of ?RemoveAll@CResultsFolder@@UEAAJXZ
 * Callers:
 *     ?RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z
 * Callees:
 *     ?_RemoveFolders@CResultsFolder@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CResultsFolder::RemoveAll(CResultsFolder *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147467259;
  v3 = *((_QWORD *)this + 13);
  if ( v3 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v3 + 80LL))(v3, 0LL, v5);
  }
  *((_DWORD *)this + 31) = 0;
  CResultsFolder::_RemoveFolders((CResultsFolder *)((char *)this - 64));
  return v2;
}

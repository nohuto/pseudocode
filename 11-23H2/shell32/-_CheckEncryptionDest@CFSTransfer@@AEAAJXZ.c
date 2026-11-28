/*
 * XREFs of ?_CheckEncryptionDest@CFSTransfer@@AEAAJXZ @ 0x18054E5C8
 * Callers:
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x180549230 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x180552EB4 (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z @ 0x18054E648 (-_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CFSTransfer::_CheckEncryptionDest(CFSTransfer *this)
{
  __int64 result; // rax
  __int64 v3; // rcx
  int v4; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  v3 = *((_QWORD *)this + 32);
  if ( v3 )
  {
    result = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v3 + 48LL))(v3, 0x2000LL, &v4);
    if ( (int)result >= 0 && (v4 & 0x2000) != 0 )
      return CFSTransfer::_CheckEncryptionUI(this, *((const unsigned __int16 **)this + 33));
  }
  return result;
}

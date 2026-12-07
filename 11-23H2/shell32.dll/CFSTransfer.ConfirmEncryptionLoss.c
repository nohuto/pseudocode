/*
 * XREFs of ?ConfirmEncryptionLoss@CFSTransfer@@UEAAJPEAUIShellItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFSTransfer::ConfirmEncryptionLoss(CFSTransfer *this, struct IShellItem *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 7);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64, struct IShellItem *))(*(_QWORD *)v2 + 48LL))(v2, a2);
  }
  else
  {
    return 2150039552LL;
  }
}

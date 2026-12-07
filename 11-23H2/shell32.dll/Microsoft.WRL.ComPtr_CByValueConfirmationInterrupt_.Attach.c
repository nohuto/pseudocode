/*
 * XREFs of ?Attach@?$ComPtr@VCByValueConfirmationInterrupt@@@WRL@Microsoft@@QEAAXPEAVCByValueConfirmationInterrupt@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConfirmationInterrupt@@$$QEAPEAU3@@Z
 *     ??$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CByValueConfirmationInterrupt>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *a1 = a2;
  return result;
}

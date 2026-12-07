/*
 * XREFs of ?GetLatency@CSystemEffectWrapper@@UEAAJPEA_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CollectExceptionData@@YAKPEAU_EXCEPTION_POINTERS@@JPEBGW4APO_TYPE@@U_GUID@@PEBD@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSystemEffectWrapper::GetLatency(CSystemEffectWrapper *this, __int64 *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 22) + 32LL))(*((_QWORD *)this + 22), a2);
}

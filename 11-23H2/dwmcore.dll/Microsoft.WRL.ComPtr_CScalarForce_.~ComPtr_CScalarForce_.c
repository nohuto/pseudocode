/*
 * XREFs of ??1?$ComPtr@VCScalarForce@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ?SelectInertiaModifierForAxis@CInteractionTracker@@QEAAJW4ScrollAxis@@PEAVCExpressionValueStack@@_KPEAPEAUIScalarForce@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall Microsoft::WRL::ComPtr<CScalarForce>::~ComPtr<CScalarForce>(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  }
  return result;
}

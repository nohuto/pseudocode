/*
 * XREFs of ?v_GetValueCount@CEnumeratedDropListControl@@MEAAJPEAI@Z
 * Callers:
 *     ?_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z
 * Callees:
 *     ?_EnsurePropEnumTypeList@CEnumeratedDropListControl@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CEnumeratedDropListControl::v_GetValueCount(CEnumeratedDropListControl *this, unsigned int *a2)
{
  __int64 result; // rax

  *a2 = 0;
  result = CEnumeratedDropListControl::_EnsurePropEnumTypeList(this);
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 46) + 24LL))(
             *((_QWORD *)this + 46),
             a2);
  }
  return result;
}

/*
 * XREFs of ?v_GetValueCount@CEnumeratedDropListControl@@MEAAJPEAI@Z @ 0x1803E7A40
 * Callers:
 *     ?_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z @ 0x1803E58A0 (-_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsurePropEnumTypeList@CEnumeratedDropListControl@@AEAAJXZ @ 0x1803E4FCC (-_EnsurePropEnumTypeList@CEnumeratedDropListControl@@AEAAJXZ.c)
 */

__int64 __fastcall CEnumeratedDropListControl::v_GetValueCount(CEnumeratedDropListControl *this, unsigned int *a2)
{
  __int64 result; // rax

  *a2 = 0;
  result = CEnumeratedDropListControl::_EnsurePropEnumTypeList(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 46) + 24LL))(
             *((_QWORD *)this + 46),
             a2);
  return result;
}

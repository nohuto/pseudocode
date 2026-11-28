/*
 * XREFs of ?v_GetValue@CEnumeratedDropListControl@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E7010
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?_GetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x1803E4B70 (-_GetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     ?v_GetValue@CDropListControlBase@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E6EF0 (-v_GetValue@CDropListControlBase@@MEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CEnumeratedDropListControl::v_GetValue(
        CEnumeratedDropListControl *this,
        const struct _GUID *a2,
        void **a3)
{
  struct IFilterCondition **v6; // r8
  __int64 result; // rax

  if ( !IsEqualGUID(a2, &IID_IFilterCondition) )
    return CDropListControlBase::v_GetValue(this, a2, a3);
  if ( !*((_QWORD *)this + 11) )
    return CDropListControlBase::v_GetValue(this, a2, a3);
  result = CEnumeratedDropListControl::_GetFilterCondition(this, v6);
  if ( (int)result < 0 )
    return CDropListControlBase::v_GetValue(this, a2, a3);
  return result;
}

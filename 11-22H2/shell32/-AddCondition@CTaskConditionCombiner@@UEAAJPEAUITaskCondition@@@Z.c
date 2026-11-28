/*
 * XREFs of ?AddCondition@CTaskConditionCombiner@@UEAAJPEAUITaskCondition@@@Z @ 0x1803C3080
 * Callers:
 *     <none>
 * Callees:
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CTaskConditionCombiner::AddCondition(HDPA *this, struct ITaskCondition *a2)
{
  unsigned int v3; // ebx

  if ( DPA_InsertPtr(this[2], 0x7FFFFFFF, a2) == -1 )
  {
    return (unsigned int)-2147024882;
  }
  else
  {
    v3 = 0;
    (*(void (__fastcall **)(struct ITaskCondition *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return v3;
}

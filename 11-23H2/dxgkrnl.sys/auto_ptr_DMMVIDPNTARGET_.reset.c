/*
 * XREFs of ?reset@?$auto_ptr@VDMMVIDPNTARGET@@@@QEAAXPEAVDMMVIDPNTARGET@@@Z
 * Callers:
 *     ??0DMMVIDPN@@QEAA@AEBV0@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall auto_ptr<DMMVIDPNTARGET>::reset(
        __int64 (__fastcall ****a1)(_QWORD, __int64),
        __int64 (__fastcall ***a2)(_QWORD, __int64))
{
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( a2 != v4 && v4 )
  {
    result = (**v4)(v4, 1LL);
  }
  *a1 = a2;
  return result;
}

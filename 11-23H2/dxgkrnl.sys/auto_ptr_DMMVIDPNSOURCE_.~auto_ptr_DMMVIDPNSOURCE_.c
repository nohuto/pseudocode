/*
 * XREFs of ??1?$auto_ptr@VDMMVIDPNSOURCE@@@@QEAA@XZ
 * Callers:
 *     ??0DMMVIDPN@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AddSource@DMMVIDPNSOURCESET@@QEAAJV?$auto_ptr@VDMMVIDPNSOURCE@@@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>(__int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return (**v1)(v1, 1LL);
  }
  return result;
}

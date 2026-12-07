/*
 * XREFs of ?CPL_EvalCondition@@YAHPEAUITaskCondition@@PEAW4tagCACHEDTASKCONDITION@@H@Z
 * Callers:
 *     ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPL_EvalCondition(struct ITaskCondition *a1, enum tagCACHEDTASKCONDITION *a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ecx
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF

  v3 = (*(__int64 (__fastcall **)(struct ITaskCondition *, enum tagCACHEDTASKCONDITION *, __int64, unsigned int *))(*(_QWORD *)a1 + 24LL))(
         a1,
         a2,
         a3,
         &v6);
  v4 = v6;
  if ( v3 < 0 )
  {
    return 0;
  }
  return v4;
}

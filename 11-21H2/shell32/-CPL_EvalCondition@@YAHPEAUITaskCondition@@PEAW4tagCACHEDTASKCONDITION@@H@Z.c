/*
 * XREFs of ?CPL_EvalCondition@@YAHPEAUITaskCondition@@PEAW4tagCACHEDTASKCONDITION@@H@Z @ 0x1800FAE58
 * Callers:
 *     ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z @ 0x1800FAD68 (-CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
    return 0;
  return v4;
}

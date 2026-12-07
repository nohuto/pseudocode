/*
 * XREFs of ?DxgkWslProcessCleanup@@YAXPEAU_EPROCESS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     __security_check_cookie
 *     memset
 */

void __fastcall DxgkWslProcessCleanup(PRKPROCESS PROCESS)
{
  __int64 ProcessDxgProcess; // rdi
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-98h] BYREF
  _QWORD v4[10]; // [rsp+50h] [rbp-68h] BYREF

  ProcessDxgProcess = PsGetProcessDxgProcess((__int64)PROCESS);
  if ( ProcessDxgProcess )
  {
    memset(v4, 0, 0x48uLL);
    EtwActivityIdControl(3u, (LPGUID)&v4[1]);
    v4[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    LODWORD(v4[3]) = 36;
    LOBYTE(v4[6]) = -1;
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(PROCESS, &ApcState);
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(ProcessDxgProcess + 104));
    DXGPROCESS::Destroy((DXGPROCESS *)ProcessDxgProcess, (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v4, 1);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(ProcessDxgProcess + 104));
    KeUnstackDetachProcess(&ApcState);
  }
}

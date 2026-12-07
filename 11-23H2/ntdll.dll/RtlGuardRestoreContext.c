/*
 * XREFs of RtlGuardRestoreContext
 * Callers:
 *     KiUserExceptionDispatcher
 *     RtlUnwindEx
 * Callees:
 *     LdrControlFlowGuardEnforced
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 *     LdrpValidateUserCallTarget
 *     LdrpValidateUserCallTargetES
 *     RtlGuardCheckExceptionHandler
 *     RtlGuardCheckLongJumpTarget
 *     RtlGuardIsValidStackPointer
 *     RtlRestoreContext
 */

void __cdecl RtlGuardRestoreContext(PCONTEXT ContextRecord, struct _EXCEPTION_RECORD *ExceptionRecord)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // eax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rsi

  if ( !ExceptionRecord )
  {
    goto LABEL_7;
  }
  if ( ExceptionRecord->ExceptionCode == -2147483607 )
  {
    if ( ExceptionRecord->NumberParameters && LdrControlFlowGuardEnforced() )
    {
      v7 = LdrControlFlowGuardEnforcedWithExportSuppression(v5, v4, v6);
      v8 = ExceptionRecord->ExceptionInformation[0];
      if ( v7 )
      {
        LdrpValidateUserCallTargetES(v8);
      }
      else
      {
        LdrpValidateUserCallTarget(v8);
      }
    }
LABEL_7:
    if ( LdrControlFlowGuardEnforced() && !RtlGuardIsValidStackPointer(ContextRecord->Rsp) )
    {
      goto LABEL_9;
    }
    goto LABEL_15;
  }
  if ( ExceptionRecord->ExceptionCode != -2147483610 )
  {
    if ( ExceptionRecord->ExceptionCode == -1073741785 )
    {
      if ( (((unsigned __int64)qword_18019C3B8 >> 60) & 3) != 1 )
      {
        RtlGuardCheckExceptionHandler((PVOID)ContextRecord->Rip, 0, 0LL);
      }
      goto LABEL_15;
    }
    goto LABEL_7;
  }
  v9 = ExceptionRecord->ExceptionInformation[0];
  if ( LdrControlFlowGuardEnforced() && !RtlGuardIsValidStackPointer(*(_QWORD *)(v9 + 16)) )
  {
LABEL_9:
    __fastfail(0xDu);
  }
  if ( (((unsigned __int64)qword_18019C3B8 >> 60) & 3) != 1 )
  {
    RtlGuardCheckLongJumpTarget(*(PVOID *)(v9 + 80), 0, 0LL);
  }
LABEL_15:
  RtlRestoreContext(ContextRecord, ExceptionRecord);
}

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
  int v4; // eax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rsi

  if ( !ExceptionRecord )
  {
    goto LABEL_7;
  }
  if ( ExceptionRecord->ExceptionCode == -2147483607 )
  {
    if ( ExceptionRecord->NumberParameters && LdrControlFlowGuardEnforced() )
    {
      LOBYTE(v4) = LdrControlFlowGuardEnforcedWithExportSuppression();
      v5 = ExceptionRecord->ExceptionInformation[0];
      if ( v4 )
      {
        LdrpValidateUserCallTargetES(v5);
      }
      else
      {
        LdrpValidateUserCallTarget(v5);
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
  v6 = ExceptionRecord->ExceptionInformation[0];
  if ( LdrControlFlowGuardEnforced() && !RtlGuardIsValidStackPointer(*(_QWORD *)(v6 + 16)) )
  {
LABEL_9:
    __fastfail(0xDu);
  }
  if ( (((unsigned __int64)qword_18019C3B8 >> 60) & 3) != 1 )
  {
    RtlGuardCheckLongJumpTarget(*(PVOID *)(v6 + 80), 0, 0LL);
  }
LABEL_15:
  RtlRestoreContext(ContextRecord, ExceptionRecord);
}

/*
 * XREFs of RtlValidateUserCallTarget
 * Callers:
 *     LdrGetProcedureAddressForCaller
 *     LdrpUnsuppressAddressTakenIat
 *     RtlpUnsuppressForwardReferencingCallTarget
 * Callees:
 *     CfgAddressToBitState
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 */

void RtlValidateUserCallTarget(PVOID Address, PULONG Flags)
{
  char v3; // di
  int v4; // eax
  int v5; // r8d
  int v6; // eax
  int v7; // eax
  int v8; // eax

  v3 = (char)Address;
  v4 = CfgAddressToBitState((unsigned __int64)Address, (const signed __int64 *)qword_18019C3C8);
  v5 = 0;
  if ( v4 )
  {
    v6 = v4 - 1;
    if ( !v6 )
    {
      LOBYTE(v5) = (v3 & 0xF) == 0;
      *Flags = (v5 ^ 1) + 1;
      return;
    }
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        *Flags = 8;
        return;
      }
    }
    else
    {
      LOBYTE(v8) = LdrControlFlowGuardEnforcedWithExportSuppression();
      if ( v8 )
      {
        *Flags = 16;
        return;
      }
      if ( (v3 & 0xF) == 0 )
      {
        *Flags = 4;
        return;
      }
    }
  }
  *Flags = 2;
}

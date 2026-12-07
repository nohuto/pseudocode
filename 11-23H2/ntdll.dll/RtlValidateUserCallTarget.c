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
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // r8d
  int v8; // eax
  int v9; // eax

  v3 = (char)Address;
  v4 = CfgAddressToBitState((unsigned __int64)Address, (const signed __int64 *)qword_18019C3C8);
  v7 = 0;
  if ( v4 )
  {
    v8 = v4 - 1;
    if ( !v8 )
    {
      LOBYTE(v7) = (v3 & 0xF) == 0;
      *Flags = (v7 ^ 1) + 1;
      return;
    }
    v9 = v8 - 1;
    if ( v9 )
    {
      if ( v9 == 1 )
      {
        *Flags = 8;
        return;
      }
    }
    else
    {
      if ( (unsigned int)LdrControlFlowGuardEnforcedWithExportSuppression(v6, v5, 0LL) )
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

/*
 * XREFs of IndicateDoSAttackAudit @ 0x1C015FD08
 * Callers:
 *     IppInspectLocalDatagramsIn @ 0x1C001D654 (IppInspectLocalDatagramsIn.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

void __fastcall IndicateDoSAttackAudit(int a1, int a2, __int64 a3)
{
  KIRQL v4; // si
  char v5; // bp
  int v6; // ebx
  _SE_ADT_PARAMETER_ARRAY *v7; // rdi
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  int Data; // [rsp+60h] [rbp+8h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF

  v12 = a3;
  Data = a1;
  DestinationString = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = 1;
  if ( KeGetCurrentIrql() < 2u )
  {
    v4 = KfRaiseIrql(2u);
    v5 = 1;
  }
  v7 = *(_SE_ADT_PARAMETER_ARRAY **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext + 8);
  memset(v7, 0, sizeof(_SE_ADT_PARAMETER_ARRAY));
  v7->CategoryId = 3;
  v7->AuditId = 5149 - (a2 != 0);
  v7->Type = 16;
  RtlInitUnicodeString(&DestinationString, L"Windows Filtering Platform");
  Data = 14640;
  v8 = SeSetAuditParameter(v7, SeAdtParmTypeMessage, 0, &Data);
  if ( v8 )
    goto LABEL_4;
  if ( !a2 )
  {
    v8 = SeSetAuditParameter(v7, SeAdtParmTypeHexInt64, 1u, &v12);
    if ( v8 )
    {
LABEL_4:
      WfpReportSysErrorAsNtStatus(v9, (int)"SeSetAuditParameter", v8);
      goto LABEL_9;
    }
    v6 = 2;
  }
  v7->ParameterCount = v6;
  SeReportSecurityEventWithSubCategory(0, &DestinationString, 0LL, v7, 0x79u);
LABEL_9:
  if ( v5 )
    KeLowerIrql(v4);
}

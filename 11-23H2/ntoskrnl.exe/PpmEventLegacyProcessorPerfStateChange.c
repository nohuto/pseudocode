/*
 * XREFs of PpmEventLegacyProcessorPerfStateChange
 * Callers:
 *     PpmPerfApplyProcessorState
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     PpmFireWmiEvent
 */

__int64 __fastcall PpmEventLegacyProcessorPerfStateChange(struct _KPRCB *a1)
{
  _PROC_PERF_CONSTRAINT *Constraint; // r8
  _PROC_PERF_DOMAIN *Domain; // rdx
  int SelectedState; // esi
  unsigned int SelectedFrequency; // edi
  __int64 result; // rax
  unsigned int GuaranteedPercent; // eax
  unsigned int SelectedPercent; // ecx
  bool v9; // cf
  unsigned int Number; // eax
  _BYTE v11[12]; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v12; // [rsp+3Ch] [rbp-34h]
  unsigned int v13; // [rsp+40h] [rbp-30h]
  __int128 v14; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 GroupSetMember; // [rsp+58h] [rbp-18h]

  Constraint = a1->PowerState.CheckContext.Constraint;
  Domain = a1->PowerState.CheckContext.Domain;
  v14 = 0LL;
  GroupSetMember = 0LL;
  SelectedState = Constraint->Selection.SelectedState;
  SelectedFrequency = Constraint->Selection.SelectedFrequency;
  if ( (xmmword_140D1EAD0 & 0x8000) != 0 )
  {
    HIDWORD(v14) = 0;
    GuaranteedPercent = Domain->GuaranteedPercent;
    SelectedPercent = Constraint->Selection.SelectedPercent;
    *(_DWORD *)&v11[8] = 24;
    if ( SelectedPercent >= GuaranteedPercent )
    {
      SelectedPercent = GuaranteedPercent;
    }
    v9 = SelectedPercent < Domain->MinPerfPercent;
    DWORD1(v14) = SelectedFrequency;
    v12 = 0;
    LODWORD(v14) = v9 + 1;
    DWORD2(v14) = Constraint->PreviousFrequency;
    GroupSetMember = a1->GroupSetMember;
    *(_QWORD *)v11 = &v14;
    EtwTraceKernelEvent((__int64)v11, 1u, 0x80008000, 4659, 4200450);
  }
  result = (unsigned int)WmiPerfStateEventEnabled;
  if ( WmiPerfStateEventEnabled )
  {
    Number = a1->Number;
    *(_QWORD *)&v11[4] = 0LL;
    v13 = Number;
    *(_DWORD *)v11 = SelectedState;
    v12 = SelectedFrequency;
    return PpmFireWmiEvent((__int64)&a1->PowerState.WmiDispatchPtr, (__int128 *)&PPM_PERFSTATE_CHANGE_GUID, 0x14u, v11);
  }
  return result;
}

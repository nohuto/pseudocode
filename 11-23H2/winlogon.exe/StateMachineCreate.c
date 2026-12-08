/*
 * XREFs of StateMachineCreate
 * Callers:
 *     ?WlStateMachineInitialize@@YAKXZ
 * Callees:
 *     SignalManagerCreate
 *     StateMachineDestroy
 *     WPP_SF_
 */

__int64 StateMachineCreate()
{
  _RTL_CRITICAL_SECTION **v0; // rax
  _RTL_CRITICAL_SECTION **v1; // rbx
  _RTL_CRITICAL_SECTION *v2; // rax
  __int64 v3; // rcx
  unsigned int v4; // edi
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  unsigned __int16 v6; // dx
  _RTL_CRITICAL_SECTION **v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  v0 = (_RTL_CRITICAL_SECTION **)HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
  v1 = v0;
  v8 = v0;
  if ( !v0 )
  {
    v4 = 14;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_14;
    }
    v6 = 27;
LABEL_10:
    WPP_SF_(v5->Logger, v6, (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
    goto LABEL_14;
  }
  *((_DWORD *)v0 + 10) = 2;
  *((_DWORD *)v0 + 14) = 0;
  v2 = (_RTL_CRITICAL_SECTION *)HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 4LL * *((unsigned int *)v0 + 10));
  v1 = v8;
  v8[6] = v2;
  if ( !v2 )
  {
    v4 = 14;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_14;
    }
    v6 = 28;
    goto LABEL_10;
  }
  *v1 = 0LL;
  v4 = SignalManagerCreate(v3, v1);
  if ( !v4 )
  {
    *((_DWORD *)v1 + 2) = 111;
    v1[2] = (_RTL_CRITICAL_SECTION *)&g_rpWLGeneric_States;
    *((_DWORD *)v1 + 6) = 47;
    v1[4] = (_RTL_CRITICAL_SECTION *)&g_rpWLGeneric_Signals;
    *((_DWORD *)v1 + 39) = 0;
  }
LABEL_14:
  if ( v4 )
  {
    StateMachineDestroy((LPVOID *)&v8);
  }
  else
  {
    qword_1400E41D8 = (__int64)v1;
  }
  return v4;
}

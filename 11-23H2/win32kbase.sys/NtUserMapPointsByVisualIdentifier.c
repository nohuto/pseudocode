/*
 * XREFs of NtUserMapPointsByVisualIdentifier
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?MapPointsByVisualIdentifierInternal@@YAJPEAU_LUID@@0KPEAUVisualPoint@@1@Z
 *     memmove
 *     UserGetLastError
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall NtUserMapPointsByVisualIdentifier(
        _QWORD *a1,
        struct _LUID *a2,
        unsigned int a3,
        NSInstrumentation::CLeakTrackingAllocator *a4,
        volatile void *Address)
{
  __int64 v6; // r12
  struct _LUID *v7; // r15
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  char v10; // r14
  _UNKNOWN **v11; // r8
  struct VisualPoint *v12; // rsi
  struct VisualPoint *v13; // rdi
  unsigned __int64 v14; // r12
  NSInstrumentation::CLeakTrackingAllocator *v15; // rcx
  struct VisualPoint *QuotaZInit; // rax
  unsigned __int64 v17; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v18; // rcx
  struct VisualPoint *v19; // rax
  NTSTATUS v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // ebx
  ULONG v25; // ecx
  __int64 CurrentProcessWow64Process; // rax
  char v27; // di
  __int64 v29; // [rsp+40h] [rbp-98h]
  __int64 v30; // [rsp+70h] [rbp-68h] BYREF
  struct _LUID v31; // [rsp+78h] [rbp-60h] BYREF
  struct _LUID *v32; // [rsp+80h] [rbp-58h]
  __int64 *v33; // [rsp+90h] [rbp-48h]
  struct _LUID *v34; // [rsp+98h] [rbp-40h]

  v6 = a3;
  v7 = a2;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    LOBYTE(a2) = 0;
    v10 = 1;
  }
  else
  {
    v10 = 1;
    LOBYTE(a2) = 1;
  }
  v11 = &WPP_RECORDER_INITIALIZED;
  LOBYTE(v11) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      (char)a2,
      (char)v11,
      gBaseLog,
      4u,
      2u,
      0x52u,
      (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
      a1,
      v7);
  }
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 8 * v6;
  if ( v14 > 0xFFFFFFFF )
  {
    goto LABEL_33;
  }
  if ( !(_DWORD)v14 )
  {
LABEL_32:
    v24 = 1;
    goto LABEL_35;
  }
  if ( a1 )
  {
    v9 = (WPP_TRACE_CONTROL_BLOCK *)(a1 + 1);
    if ( a1 + 1 < a1 || (unsigned __int64)v9 > MmUserProbeAddress )
    {
      a1 = (_QWORD *)MmUserProbeAddress;
    }
    v30 = *a1;
    v32 = (struct _LUID *)&v30;
    v33 = &v30;
  }
  if ( v7 )
  {
    v9 = (WPP_TRACE_CONTROL_BLOCK *)&v7[1];
    if ( &v7[1] < v7 || (unsigned __int64)v9 > MmUserProbeAddress )
    {
      v7 = (struct _LUID *)MmUserProbeAddress;
    }
    v31 = *v7;
    v7 = &v31;
    v34 = &v31;
  }
  if ( ((PsGetCurrentProcessWow64Process(v9, a2, v11) == 0 ? 3 : 0) & (unsigned __int8)a4) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v15 = (NSInstrumentation::CLeakTrackingAllocator *)((char *)a4 + (unsigned int)v14);
  if ( (unsigned __int64)v15 > MmUserProbeAddress || v15 < a4 )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  QuotaZInit = (struct VisualPoint *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                       v15,
                                       MmUserProbeAddress,
                                       (unsigned int)v14,
                                       0x766E6355u);
  v12 = QuotaZInit;
  if ( !QuotaZInit )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  memmove(QuotaZInit, a4, (unsigned int)v14);
  v19 = (struct VisualPoint *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                v18,
                                v17,
                                (unsigned int)v14,
                                0x766E6355u);
  v13 = v19;
  if ( !v19 )
  {
LABEL_33:
    v24 = 0;
    v25 = 8;
    goto LABEL_34;
  }
  v20 = MapPointsByVisualIdentifierInternal(v32, v7, a3, v12, v19);
  if ( v20 >= 0 )
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v22, v21, v23);
    ProbeForWrite(Address, (unsigned int)v14, CurrentProcessWow64Process != 0 ? 1 : 4);
    memmove((void *)Address, v13, (unsigned int)v14);
    goto LABEL_32;
  }
  v24 = 0;
  v25 = RtlNtStatusToDosError(v20);
LABEL_34:
  UserSetLastError(v25);
LABEL_35:
  if ( v12 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v12);
  }
  if ( v13 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v13);
  }
  if ( !v24 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v10 = 0;
    }
    v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v29) = UserGetLastError();
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v10,
        v27,
        gBaseLog,
        2u,
        2u,
        0x53u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v29);
    }
  }
  return v24;
}

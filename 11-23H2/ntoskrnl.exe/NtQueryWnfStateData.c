/*
 * XREFs of NtQueryWnfStateData
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     ExpCaptureWnfStateName
 *     ExpWnfCaptureScopeInstanceId
 *     ExpWnfCheckCrossScopeAccess
 *     ExpWnfCreateNameInstance
 *     ExpWnfLookupNameInstance
 *     ExpWnfLookupPermanentName
 *     ExpWnfReadStateData
 *     ExpWnfReleaseCapturedScopeInstanceId
 *     ExpWnfResolveScopeInstance
 *     ExpWnfValidatePubSubPreconditions
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegionThread
 *     ProbeForWrite
 */

NTSTATUS NtQueryWnfStateData(
        PCWNF_STATE_NAME StateName,
        PCWNF_TYPE_ID TypeId,
        PCSID ExplicitScope,
        PWNF_CHANGE_STAMP ChangeStamp,
        PVOID Buffer,
        PULONG BufferLength)
{
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // r14
  __int64 v9; // r8
  unsigned __int64 v10; // r9
  unsigned int *v11; // r10
  unsigned __int64 v12; // r11
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // ecx
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // r15
  unsigned __int64 v19; // rsi
  __int64 v20; // rax
  int v21; // r12d
  struct _KTHREAD *v22; // r8
  struct _KPROCESS *Process; // r13
  int v24; // eax
  PULONG v25; // rax
  NTSTATUS StateData; // [rsp+30h] [rbp-C8h]
  unsigned int v28; // [rsp+38h] [rbp-C0h]
  int v29; // [rsp+3Ch] [rbp-BCh]
  _EX_RUNDOWN_REF *v30; // [rsp+40h] [rbp-B8h] BYREF
  PVOID P; // [rsp+48h] [rbp-B0h] BYREF
  int v32[2]; // [rsp+50h] [rbp-A8h] BYREF
  int v33; // [rsp+58h] [rbp-A0h]
  unsigned __int64 v34; // [rsp+60h] [rbp-98h] BYREF
  _QWORD *p_Data1; // [rsp+68h] [rbp-90h]
  PSID Sid; // [rsp+70h] [rbp-88h] BYREF
  PULONG v37; // [rsp+78h] [rbp-80h]
  PWNF_CHANGE_STAMP v38; // [rsp+80h] [rbp-78h]
  PVOID v39; // [rsp+88h] [rbp-70h]
  __int128 v40; // [rsp+A0h] [rbp-58h] BYREF
  __int128 v41; // [rsp+B0h] [rbp-48h] BYREF

  v38 = ChangeStamp;
  v37 = BufferLength;
  v39 = Buffer;
  v34 = 0LL;
  v41 = 0LL;
  Sid = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  P = 0LL;
  *(_QWORD *)v32 = 0LL;
  v30 = 0LL;
  v29 = 0;
  v40 = 0LL;
  p_Data1 = &TypeId->TypeId.Data1;
  StateData = ExpCaptureWnfStateName((__int64 *)StateName, &v34, PreviousMode, TypeId);
  if ( StateData >= 0 )
  {
    if ( PreviousMode )
    {
      v13 = 0x7FFFFFFF0000LL;
      if ( v10 )
      {
        v20 = 0x7FFFFFFF0000LL;
        if ( v10 < 0x7FFFFFFF0000LL )
        {
          v20 = v10;
        }
        v41 = *(_OWORD *)v20;
        p_Data1 = &v41;
      }
      v14 = 0x7FFFFFFF0000LL;
      if ( v12 < 0x7FFFFFFF0000LL )
      {
        v14 = v12;
      }
      *(_DWORD *)v14 = *(_DWORD *)v14;
      v15 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)v11 < 0x7FFFFFFF0000LL )
      {
        v15 = (__int64)v11;
      }
      v16 = *(_DWORD *)v15;
      v28 = *(_DWORD *)v15;
      if ( (unsigned __int64)v11 < 0x7FFFFFFF0000LL )
      {
        v13 = (__int64)v11;
      }
      *(_DWORD *)v13 = *(_DWORD *)v13;
      if ( v16 )
      {
        ProbeForWrite(Buffer, v16, 1u);
      }
    }
    else
    {
      v28 = *v11;
    }
    v17 = v34;
    v18 = (v34 >> 4) & 3;
    v33 = (v34 >> 4) & 3;
    v19 = (v34 >> 6) & 0xF;
    v29 = (v34 >> 6) & 0xF;
    LOBYTE(v9) = PreviousMode;
    StateData = ExpWnfCaptureScopeInstanceId(v29, (char *)ExplicitScope, v9, (__int64)&Sid, (__int64)&v40);
    if ( StateData >= 0 )
    {
      if ( PreviousMode )
      {
        v21 = 0;
        if ( ExplicitScope )
        {
          StateData = ExpWnfCheckCrossScopeAccess(v17);
          if ( StateData < 0 )
          {
            goto LABEL_31;
          }
        }
      }
      else
      {
        v21 = 1;
      }
      if ( PreviousMode )
      {
        v22 = KeGetCurrentThread();
        Process = v22->ApcState.Process;
        v17 = v34;
        LODWORD(v18) = v33;
        LODWORD(v19) = v29;
      }
      else
      {
        v22 = 0LL;
        Process = PsInitialSystemProcess;
      }
      StateData = ExpWnfResolveScopeInstance(
                    (_EX_RUNDOWN_REF **)v32,
                    (__int64)Process,
                    (__int64)v22,
                    v19,
                    (__int64 *)Sid);
      if ( StateData >= 0 )
      {
        v24 = ExpWnfLookupNameInstance(*(__int64 *)v32, v17, (__int64 *)&v30);
        StateData = v24;
        if ( v24 != -1073741772 || (_DWORD)v18 == 3 )
        {
          if ( v24 < 0 )
          {
            goto LABEL_31;
          }
          StateData = ExpWnfValidatePubSubPreconditions(1u, (__int64)&v30[7], 0, p_Data1, v21);
          if ( StateData < 0 )
          {
            goto LABEL_31;
          }
        }
        else
        {
          StateData = ExpWnfLookupPermanentName(v17, (PSECURITY_DESCRIPTOR **)&P);
          if ( StateData < 0 )
          {
            goto LABEL_31;
          }
          StateData = ExpWnfValidatePubSubPreconditions(1u, (__int64)P, 0, p_Data1, v21);
          if ( StateData < 0 )
          {
            goto LABEL_31;
          }
          if ( (_DWORD)v19 == 5 || (v17 & 0x400) != 0 )
          {
            StateData = ExpWnfCreateNameInstance(*(__int64 *)v32, v17, (__int64)P, Process, &v30);
            ExFreePoolWithTag(P, ' fnW');
            P = 0LL;
            if ( StateData < 0 )
            {
              goto LABEL_31;
            }
          }
        }
        v25 = v37;
        if ( v30 )
        {
          StateData = ExpWnfReadStateData((__int64)v30, v38, v39, v28, v37);
        }
        else
        {
          *v38 = 0;
          *v25 = 0;
          StateData = 0;
        }
      }
    }
  }
LABEL_31:
  if ( v30 )
  {
    ExReleaseRundownProtection_0(v30 + 1);
  }
  if ( *(_QWORD *)v32 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)v32 + 8LL));
  }
  if ( P )
  {
    ExFreePoolWithTag(P, ' fnW');
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  ExpWnfReleaseCapturedScopeInstanceId(v29, (PVOID *)&v40, PreviousMode);
  return StateData;
}

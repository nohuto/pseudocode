/*
 * XREFs of ProcessorpFindIdtEntriesApic
 * Callers:
 *     <none>
 * Callees:
 *     IcIsInterruptTypeSecondary
 *     IntPartFree
 *     IrqPolicyGetDevicePolicy
 *     IrqPolicyQuerySteeringEnabledForInterrupt
 *     ProcessorGetDeviceIdtAssignment
 *     ProcessorpFindAffinitizedIdtEntries
 *     ProcessorpGetSecondaryInterruptAffinity
 *     ProcessorpSelectProcessorSetFromClusters
 *     ProcessorpSelectProcessorSetFromPartitions
 *     ProcessorpValidateTargetSet
 */

NTSTATUS __fastcall ProcessorpFindIdtEntriesApic(
        PDEVICE_OBJECT Pdo,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        unsigned __int8 a6,
        char a7,
        int a8)
{
  __int64 v8; // rdi
  int DeviceIdtAssignment; // ebx
  __int128 v12; // xmm0
  NTSTATUS result; // eax
  unsigned __int16 v14; // r14
  char v15; // r15
  __int64 v16; // r12
  __int64 v17; // rdx
  __int64 v18; // rcx
  int SecondaryInterruptAffinity; // esi
  __int64 v20; // r8
  __int64 v21; // r8
  __int128 v22; // xmm0
  __int64 v23; // r8
  __int64 v24; // r8
  __int128 v25; // xmm0
  __int16 v26[2]; // [rsp+58h] [rbp-49h] BYREF
  _BYTE v27[4]; // [rsp+5Ch] [rbp-45h] BYREF
  unsigned int v28; // [rsp+60h] [rbp-41h] BYREF
  __int128 v29; // [rsp+68h] [rbp-39h] BYREF
  __int64 v30; // [rsp+78h] [rbp-29h] BYREF
  __int128 v31; // [rsp+80h] [rbp-21h] BYREF
  __int128 v32; // [rsp+90h] [rbp-11h]
  void *v33; // [rsp+A0h] [rbp-1h]
  char v36[8]; // [rsp+118h] [rbp+77h]

  LODWORD(v30) = 0;
  v8 = a3;
  v27[0] = 0;
  v26[0] = 0;
  v31 = 0LL;
  v28 = 0;
  v32 = 0LL;
  v29 = 0LL;
  DeviceIdtAssignment = ProcessorGetDeviceIdtAssignment(0LL, a5, a8, &v31);
  if ( DeviceIdtAssignment >= 0 )
  {
    v12 = v31;
    *(_DWORD *)(v8 + 32) = DWORD1(v32);
    v26[0] = IrqMachinePolicy;
    *(_BYTE *)(v8 + 4) = 1;
    *(_OWORD *)(v8 + 16) = v12;
    IrqPolicyGetDevicePolicy(Pdo, a2, (__int64)&v29, (int *)&v30, v26, (__int64)v27);
    *(_WORD *)(v8 + 6) = v26[0];
    return DeviceIdtAssignment;
  }
  if ( *(_BYTE *)(v8 + 4) )
  {
    v14 = *(_WORD *)(v8 + 6);
    v15 = *(_BYTE *)(v8 + 8);
    v29 = *(_OWORD *)(v8 + 16);
  }
  else
  {
    if ( IrqPolicyGetDevicePolicy(Pdo, a2, (__int64)&v29, (int *)&v30, v26, (__int64)v27) >= 0 )
    {
      v14 = v26[0];
    }
    else
    {
      v14 = IrqMachinePolicy;
      v29 = 0LL;
    }
    v15 = v27[0];
  }
  v16 = 16LL;
  v36[0] = a7 & 1;
  v30 = 16LL;
  v26[0] = v14;
  if ( IcIsInterruptTypeSecondary(a5) )
  {
    SecondaryInterruptAffinity = ProcessorpGetSecondaryInterruptAffinity(v18, a4, &v29);
    if ( SecondaryInterruptAffinity < 0 )
    {
      return SecondaryInterruptAffinity;
    }
    v15 = 0;
    SecondaryInterruptAffinity = ProcessorpFindAffinitizedIdtEntries(
                                   (__int64)Pdo,
                                   (__int64 *)&v29,
                                   v20,
                                   v36[0],
                                   a4,
                                   a5,
                                   a6,
                                   a8,
                                   &v28);
LABEL_34:
    if ( SecondaryInterruptAffinity < 0 )
    {
      return SecondaryInterruptAffinity;
    }
  }
  else
  {
    if ( (_QWORD)v29 )
    {
      if ( ProcessorpValidateTargetSet((__int64)&v29) )
      {
        result = ProcessorpFindAffinitizedIdtEntries((__int64)Pdo, (__int64 *)&v29, v21, v36[0], a4, a5, a6, a8, &v28);
        v17 = (unsigned int)result;
        if ( result >= 0 )
        {
          v22 = v29;
          *(_DWORD *)(v8 + 32) = v28;
          *(_OWORD *)(v8 + 16) = v22;
          *(_WORD *)(v8 + 6) = v14;
          *(_BYTE *)(v8 + 8) = v15;
          *(_BYTE *)(v8 + 4) = 1;
          return result;
        }
      }
      else
      {
        v17 = 3221225659LL;
      }
      if ( v14 == 4 )
      {
        if ( a2 && (*(_BYTE *)(a2 + 4) & 4) != 0 )
        {
          return v17;
        }
        v14 = IrqMachinePolicy;
        v26[0] = IrqMachinePolicy;
      }
    }
    if ( ProcessorpPreferredCpuSetActive || !IrqPolicyQuerySteeringEnabledForInterrupt(a5, v17, a6 & 1) || v14 != 6 )
    {
      goto LABEL_31;
    }
    v28 = 0;
    v31 = 0LL;
    v33 = 0LL;
    v32 = 0LL;
    do
    {
      SecondaryInterruptAffinity = ProcessorpSelectProcessorSetFromPartitions(6, v15, (__int64)&v29, (__int64)&v31);
      if ( SecondaryInterruptAffinity < 0 )
      {
        break;
      }
      SecondaryInterruptAffinity = ProcessorpFindAffinitizedIdtEntries(
                                     (__int64)Pdo,
                                     (__int64 *)&v29,
                                     v23,
                                     v36[0],
                                     a4,
                                     a5,
                                     a6,
                                     a8,
                                     &v28);
    }
    while ( SecondaryInterruptAffinity < 0 );
    v8 = a3;
    v14 = v26[0];
    v16 = v30;
    if ( v33 )
    {
      IntPartFree(v33);
    }
    if ( SecondaryInterruptAffinity < 0 )
    {
LABEL_31:
      v28 = 0;
      v31 = 0LL;
      v33 = 0LL;
      v32 = 0LL;
      while ( 1 )
      {
        SecondaryInterruptAffinity = ProcessorpSelectProcessorSetFromClusters(
                                       v14,
                                       v15,
                                       ProcessorpPreferredCpuSetActive,
                                       (__int64)&v29,
                                       (__int64)&v31);
        if ( SecondaryInterruptAffinity < 0 )
        {
          return SecondaryInterruptAffinity;
        }
        SecondaryInterruptAffinity = ProcessorpFindAffinitizedIdtEntries(
                                       (__int64)Pdo,
                                       (__int64 *)&v29,
                                       v24,
                                       v36[0],
                                       a4,
                                       a5,
                                       a6,
                                       a8,
                                       &v28);
        if ( SecondaryInterruptAffinity >= 0 )
        {
          goto LABEL_34;
        }
      }
    }
  }
  v25 = v29;
  *(_DWORD *)(v8 + 32) = v28;
  *(_OWORD *)(v16 + v8) = v25;
  *(_WORD *)(v8 + 6) = v14;
  *(_BYTE *)(v8 + 8) = v15;
  *(_BYTE *)(v8 + 4) = 1;
  return SecondaryInterruptAffinity;
}

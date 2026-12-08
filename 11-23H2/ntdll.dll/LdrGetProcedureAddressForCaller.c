/*
 * XREFs of LdrGetProcedureAddressForCaller
 * Callers:
 *     AVrfInitializeVerifier
 *     AVrfpDetectVerifiedExports
 *     AVrfpVerifierStopInitialize
 *     CsrClientConnectToServer
 *     LdrGetProcedureAddress
 *     LdrGetProcedureAddressEx
 *     LdrpCodeAuthzInitialize
 *     LdrpInitializeProcess
 *     LdrpLoadWow64
 *     RtlWow64LogMessageInEventLogger
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     AVrfCallAPILookupCallback
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 *     LdrpDereferenceEnclave
 *     LdrpDereferenceModule
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpInitializeGraphRecurse
 *     LdrpObtainLockedEnclave
 *     LdrpReportError
 *     LdrpResolveProcedureAddress
 *     memmove
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlGuardGrantSuppressedCallAccess
 *     RtlLeaveCriticalSection
 *     RtlReleaseSRWLockExclusive
 *     RtlValidateUserCallTarget
 */

NTSTATUS LdrGetProcedureAddressForCaller(
        PVOID DllHandle,
        PCANSI_STRING ProcedureName,
        ULONG ProcedureNumber,
        PVOID *ProcedureAddress,
        ULONG Flags,
        PVOID CallerAddress)
{
  bool v6; // zf
  signed int v9; // r12d
  int v10; // r15d
  size_t Length; // rbx
  unsigned int v12; // ecx
  char v13; // di
  __int64 *v14; // rax
  __int64 *v15; // r14
  __int64 v16; // r13
  unsigned __int64 Root; // rax
  unsigned __int64 v18; // rcx
  __int64 v19; // rax
  _QWORD *v20; // rsi
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  __int64 v24; // rdi
  __int64 v25; // rax
  CHAR *v26; // rsi
  ULONG v27; // r15d
  int v28; // ebx
  int v29; // eax
  int v30; // eax
  __int64 v32; // rcx
  _BYTE *v33; // r13
  PVOID v34; // rdi
  int v35; // eax
  char v36; // [rsp+30h] [rbp-118h]
  ULONG v37; // [rsp+34h] [rbp-114h] BYREF
  _BYTE v38[8]; // [rsp+38h] [rbp-110h] BYREF
  PVOID Address; // [rsp+40h] [rbp-108h] BYREF
  PVOID BaseAddress; // [rsp+48h] [rbp-100h]
  int v41; // [rsp+50h] [rbp-F8h]
  void *v42; // [rsp+58h] [rbp-F0h] BYREF
  int v43; // [rsp+60h] [rbp-E8h] BYREF
  PVOID *v44; // [rsp+68h] [rbp-E0h]
  _BYTE v45[128]; // [rsp+70h] [rbp-D8h] BYREF
  ULONG Flagsa; // [rsp+170h] [rbp+28h]

  v6 = (Flags & 1) == 0;
  Flagsa = Flags & 1;
  v44 = ProcedureAddress;
  v9 = 9;
  v37 = ProcedureNumber;
  Address = 0LL;
  v36 = 0;
  if ( v6 || (v10 = 6, LdrpDllNotificationLock.OwningThread != NtCurrentTeb()->ClientId.UniqueThread) )
  {
    v10 = 9;
  }
  if ( ProcedureName )
  {
    Length = ProcedureName->Length;
    v12 = Length + 1;
    if ( ProcedureName->MaximumLength < (unsigned int)(Length + 1)
      || (BaseAddress = ProcedureName->Buffer, *((_BYTE *)BaseAddress + Length)) )
    {
      if ( v12 <= 0x80 )
      {
        v33 = v45;
        BaseAddress = v45;
      }
      else
      {
        BaseAddress = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1572864, v12);
        v33 = BaseAddress;
        if ( !BaseAddress )
        {
          return STATUS_INSUFFICIENT_RESOURCES;
        }
        v36 = 1;
      }
      memmove(v33, ProcedureName->Buffer, Length);
      v33[Length] = 0;
    }
  }
  else
  {
    BaseAddress = 0LL;
  }
  v13 = 1;
  v41 = 1;
  v14 = LdrpObtainLockedEnclave((unsigned __int64)DllHandle, 1);
  v15 = v14;
  if ( v14 )
  {
    if ( *((_DWORD *)v14 + 14) == 16 && *((_DWORD *)v14 + 16) == 2 )
    {
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v14 + 2));
      v16 = v15[14];
      v13 = 3;
      v41 = 3;
      v28 = 0;
      goto LABEL_86;
    }
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v14 + 2));
    LdrpDereferenceEnclave(v15);
  }
  v9 = v37;
  v15 = 0LL;
  v16 = 0LL;
  if ( !DllHandle )
  {
    goto LABEL_106;
  }
  while ( 2 )
  {
    if ( DllHandle == (PVOID)LdrpSystemDllBase )
    {
      v16 = LdrpNtDllDataTableEntry;
      v9 = *(_DWORD *)(*(_QWORD *)(LdrpNtDllDataTableEntry + 152) + 56LL);
      goto LABEL_22;
    }
    RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
    if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 )
    {
      if ( !LdrpModuleBaseAddressIndex.Root )
      {
        goto LABEL_21;
      }
      Root = (unsigned __int64)LdrpModuleBaseAddressIndex.Root ^ (unsigned __int64)&LdrpModuleBaseAddressIndex;
    }
    else
    {
      Root = (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
    }
    if ( !Root )
    {
      goto LABEL_21;
    }
    do
    {
      if ( (unsigned __int64)DllHandle < *(_QWORD *)(Root - 152) )
      {
        v18 = *(_QWORD *)Root;
        if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && v18 )
        {
          goto LABEL_37;
        }
        goto LABEL_14;
      }
      if ( (unsigned __int64)DllHandle <= *(_QWORD *)(Root - 152) )
      {
        break;
      }
      v18 = *(_QWORD *)(Root + 8);
      if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && v18 )
      {
LABEL_37:
        Root ^= v18;
        continue;
      }
LABEL_14:
      Root = v18;
    }
    while ( Root );
    if ( Root )
    {
      v16 = Root - 200;
      v19 = *(_QWORD *)(Root - 48);
      if ( *(_DWORD *)(v19 + 24) != -1 && (*(_BYTE *)(*(_QWORD *)v19 - 56LL) & 0x20) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v16 + 276));
      }
      v9 = *(_DWORD *)(*(_QWORD *)(v16 + 152) + 56LL);
    }
LABEL_21:
    RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
LABEL_22:
    if ( v16 )
    {
      if ( (NtCurrentTeb()->SameTebFlags & 0x1000) != 0 || v9 >= v10 )
      {
        v20 = (_QWORD *)v16;
        goto LABEL_26;
      }
      LdrpDereferenceModule((char *)v16);
      if ( v9 >= 0 )
      {
        LdrpDrainWorkQueue(0);
        LdrpDropLastInProgressCount();
        v16 = 0LL;
        continue;
      }
      v16 = 0LL;
      v28 = -1073741811;
LABEL_103:
      v26 = (CHAR *)BaseAddress;
      v27 = v37;
      if ( !v15 )
      {
        goto LABEL_63;
      }
LABEL_104:
      if ( v28 < 0 )
      {
        goto LABEL_63;
      }
      Address = (char *)Address + *(_QWORD *)(v16 + 184) - *(_QWORD *)(v16 + 48);
      goto LABEL_64;
    }
    break;
  }
LABEL_106:
  v28 = -1073741515;
LABEL_86:
  v20 = (_QWORD *)v16;
  if ( !v16 )
  {
    goto LABEL_103;
  }
LABEL_26:
  RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
  v21 = (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
  if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 )
  {
    if ( LdrpModuleBaseAddressIndex.Root )
    {
      v21 = (unsigned __int64)&LdrpModuleBaseAddressIndex ^ (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
      goto LABEL_27;
    }
    goto LABEL_58;
  }
LABEL_27:
  if ( !v21 )
  {
    goto LABEL_58;
  }
  do
  {
    v22 = *(_QWORD *)(v21 - 152);
    if ( (unsigned __int64)CallerAddress < v22 )
    {
      v23 = *(_QWORD *)v21;
      if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && v23 )
      {
        goto LABEL_56;
      }
      goto LABEL_30;
    }
    if ( (unsigned __int64)CallerAddress < v22 + *(unsigned int *)(v21 - 136) )
    {
      break;
    }
    v23 = *(_QWORD *)(v21 + 8);
    if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && v23 )
    {
LABEL_56:
      v21 ^= v23;
      continue;
    }
LABEL_30:
    v21 = v23;
  }
  while ( v21 );
  if ( !v21 )
  {
LABEL_58:
    RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
    v27 = v37;
    v29 = LdrpResolveProcedureAddress(0LL, v20, (char *)BaseAddress, v37, v13, (char **)&Address);
    v26 = (CHAR *)BaseAddress;
    v28 = v29;
    goto LABEL_43;
  }
  v24 = v21 - 200;
  v25 = *(_QWORD *)(v21 - 48);
  if ( *(_DWORD *)(v25 + 24) != -1 && (*(_BYTE *)(*(_QWORD *)v25 - 56LL) & 0x20) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v24 + 276));
  }
  RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
  v26 = (CHAR *)BaseAddress;
  v27 = v37;
  v28 = LdrpResolveProcedureAddress(v24, (_QWORD *)v16, (char *)BaseAddress, v37, v41, (char **)&Address);
  if ( v24 )
  {
    LdrpDereferenceModule((char *)v24);
  }
LABEL_43:
  if ( v28 < 0 )
  {
LABEL_59:
    if ( v28 == -1073741515 || v28 == -1073741502 )
    {
      v28 = -1073741702;
    }
    goto LABEL_61;
  }
  if ( v9 != 7 || Flagsa )
  {
LABEL_45:
    if ( v28 >= 0 )
    {
      goto LABEL_46;
    }
    Address = 0LL;
    goto LABEL_59;
  }
  if ( (NtCurrentTeb()->SameTebFlags & 0x1000) != 0
    && LdrpDllNotificationLock.OwningThread != NtCurrentTeb()->ClientId.UniqueThread )
  {
    v32 = *(_QWORD *)(v16 + 152);
    v38[0] = 0;
    v28 = LdrpInitializeGraphRecurse(v32, 0LL, v38);
    goto LABEL_45;
  }
LABEL_46:
  if ( !v15 )
  {
    if ( AvrfpAPILookupCallbacksEnabled )
    {
      AVrfCallAPILookupCallback((unsigned __int64)CallerAddress, *(_QWORD *)(v16 + 48), Address, 0, (__int64 *)&Address);
    }
    if ( g_ShimsEnabled )
    {
      v42 = 0LL;
      ((void (__fastcall *)(void **, __int64, PVOID, _QWORD, PVOID))(SharedUserData.Cookie ^ __ROR8__(
                                                                                               g_pfnSE_GetProcAddressForCaller,
                                                                                               64
                                                                                             - (SharedUserData.Cookie & 0x3F))))(
        &v42,
        v16,
        Address,
        0LL,
        CallerAddress);
      if ( v42 )
      {
        Address = v42;
      }
    }
  }
LABEL_61:
  if ( v15 )
  {
    LdrpDereferenceEnclave(v15);
    goto LABEL_104;
  }
  LdrpDereferenceModule((char *)v16);
LABEL_63:
  if ( v28 == -1073741702 )
  {
    if ( v26 )
    {
      v28 = -1073741511;
    }
    else
    {
      v28 = -1073741512;
      v26 = (CHAR *)v27;
    }
    LdrpReportError(0LL, v26, v28);
  }
LABEL_64:
  if ( v36 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v26);
  }
  if ( !UseWOW64 && v28 >= 0 )
  {
    LOBYTE(v30) = LdrControlFlowGuardEnforcedWithExportSuppression();
    if ( v30 )
    {
      v34 = Address;
      RtlValidateUserCallTarget(Address, &v37);
      if ( v35 != 1 && (v37 & 0x10) != 0 )
      {
        v28 = RtlGuardGrantSuppressedCallAccess(v34, 4u, &v43);
        if ( v28 < 0 )
        {
          __fastfail(0x2Eu);
        }
      }
    }
  }
  *v44 = Address;
  return v28;
}

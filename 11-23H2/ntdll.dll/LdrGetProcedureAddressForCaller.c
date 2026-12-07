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
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 *v17; // r14
  __int64 v18; // rcx
  __int64 v19; // r13
  unsigned __int64 Root; // rax
  unsigned __int64 v21; // rcx
  __int64 v22; // rax
  _QWORD *v23; // rsi
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rcx
  __int64 v27; // rdi
  __int64 v28; // rax
  CHAR *v29; // rsi
  ULONG v30; // r15d
  int v31; // ebx
  int v32; // eax
  __int64 v34; // rcx
  _BYTE *v35; // r13
  PVOID v36; // rdi
  int v37; // eax
  char v38; // [rsp+30h] [rbp-118h]
  ULONG v39; // [rsp+34h] [rbp-114h] BYREF
  _BYTE v40[8]; // [rsp+38h] [rbp-110h] BYREF
  PVOID Address; // [rsp+40h] [rbp-108h] BYREF
  PVOID BaseAddress; // [rsp+48h] [rbp-100h]
  int v43; // [rsp+50h] [rbp-F8h]
  void *v44; // [rsp+58h] [rbp-F0h] BYREF
  int v45; // [rsp+60h] [rbp-E8h] BYREF
  PVOID *v46; // [rsp+68h] [rbp-E0h]
  _BYTE v47[128]; // [rsp+70h] [rbp-D8h] BYREF
  ULONG Flagsa; // [rsp+170h] [rbp+28h]

  v6 = (Flags & 1) == 0;
  Flagsa = Flags & 1;
  v46 = ProcedureAddress;
  v9 = 9;
  v39 = ProcedureNumber;
  Address = 0LL;
  v38 = 0;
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
        v35 = v47;
        BaseAddress = v47;
      }
      else
      {
        BaseAddress = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1572864, v12);
        v35 = BaseAddress;
        if ( !BaseAddress )
        {
          return STATUS_INSUFFICIENT_RESOURCES;
        }
        v38 = 1;
      }
      memmove(v35, ProcedureName->Buffer, Length);
      v35[Length] = 0;
    }
  }
  else
  {
    BaseAddress = 0LL;
  }
  v13 = 1;
  v43 = 1;
  v14 = LdrpObtainLockedEnclave((unsigned __int64)DllHandle, 1);
  v17 = v14;
  v18 = 4096LL;
  if ( v14 )
  {
    if ( *((_DWORD *)v14 + 14) == 16 && *((_DWORD *)v14 + 16) == 2 )
    {
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v14 + 2));
      v19 = v17[14];
      v13 = 3;
      v43 = 3;
      v31 = 0;
      goto LABEL_86;
    }
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v14 + 2));
    LdrpDereferenceEnclave(v17);
    v18 = 4096LL;
  }
  v9 = v39;
  v17 = 0LL;
  v19 = 0LL;
  if ( !DllHandle )
  {
    goto LABEL_106;
  }
  while ( 2 )
  {
    if ( DllHandle == (PVOID)LdrpSystemDllBase )
    {
      v19 = LdrpNtDllDataTableEntry;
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
        v21 = *(_QWORD *)Root;
        if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && v21 )
        {
          goto LABEL_37;
        }
        goto LABEL_14;
      }
      if ( (unsigned __int64)DllHandle <= *(_QWORD *)(Root - 152) )
      {
        break;
      }
      v21 = *(_QWORD *)(Root + 8);
      if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && v21 )
      {
LABEL_37:
        Root ^= v21;
        continue;
      }
LABEL_14:
      Root = v21;
    }
    while ( Root );
    if ( Root )
    {
      v19 = Root - 200;
      v22 = *(_QWORD *)(Root - 48);
      if ( *(_DWORD *)(v22 + 24) != -1 && (*(_BYTE *)(*(_QWORD *)v22 - 56LL) & 0x20) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v19 + 276));
      }
      v9 = *(_DWORD *)(*(_QWORD *)(v19 + 152) + 56LL);
    }
LABEL_21:
    RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
    v18 = 4096LL;
LABEL_22:
    if ( v19 )
    {
      if ( (NtCurrentTeb()->SameTebFlags & 0x1000) != 0 || v9 >= v10 )
      {
        v23 = (_QWORD *)v19;
        goto LABEL_26;
      }
      LdrpDereferenceModule((char *)v19);
      if ( v9 >= 0 )
      {
        LdrpDrainWorkQueue(0);
        LdrpDropLastInProgressCount();
        v19 = 0LL;
        v18 = 4096LL;
        continue;
      }
      v19 = 0LL;
      v31 = -1073741811;
LABEL_103:
      v29 = (CHAR *)BaseAddress;
      v30 = v39;
      if ( !v17 )
      {
        goto LABEL_63;
      }
LABEL_104:
      if ( v31 < 0 )
      {
        goto LABEL_63;
      }
      Address = (char *)Address + *(_QWORD *)(v19 + 184) - *(_QWORD *)(v19 + 48);
      goto LABEL_64;
    }
    break;
  }
LABEL_106:
  v31 = -1073741515;
LABEL_86:
  v23 = (_QWORD *)v19;
  if ( !v19 )
  {
    goto LABEL_103;
  }
LABEL_26:
  RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
  v24 = (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
  if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 )
  {
    if ( LdrpModuleBaseAddressIndex.Root )
    {
      v24 = (unsigned __int64)&LdrpModuleBaseAddressIndex ^ (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
      goto LABEL_27;
    }
    goto LABEL_58;
  }
LABEL_27:
  if ( !v24 )
  {
    goto LABEL_58;
  }
  do
  {
    v25 = *(_QWORD *)(v24 - 152);
    if ( (unsigned __int64)CallerAddress < v25 )
    {
      v26 = *(_QWORD *)v24;
      if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && v26 )
      {
        goto LABEL_56;
      }
      goto LABEL_30;
    }
    if ( (unsigned __int64)CallerAddress < v25 + *(unsigned int *)(v24 - 136) )
    {
      break;
    }
    v26 = *(_QWORD *)(v24 + 8);
    if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && v26 )
    {
LABEL_56:
      v24 ^= v26;
      continue;
    }
LABEL_30:
    v24 = v26;
  }
  while ( v24 );
  if ( !v24 )
  {
LABEL_58:
    RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
    v30 = v39;
    v32 = LdrpResolveProcedureAddress(0LL, v23, (char *)BaseAddress, v39, v13, (char **)&Address);
    v29 = (CHAR *)BaseAddress;
    v31 = v32;
    goto LABEL_43;
  }
  v27 = v24 - 200;
  v28 = *(_QWORD *)(v24 - 48);
  if ( *(_DWORD *)(v28 + 24) != -1 && (*(_BYTE *)(*(_QWORD *)v28 - 56LL) & 0x20) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v27 + 276));
  }
  RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
  v29 = (CHAR *)BaseAddress;
  v30 = v39;
  v31 = LdrpResolveProcedureAddress(v27, (_QWORD *)v19, (char *)BaseAddress, v39, v43, (char **)&Address);
  if ( v27 )
  {
    LdrpDereferenceModule((char *)v27);
  }
LABEL_43:
  if ( v31 < 0 )
  {
LABEL_59:
    if ( v31 == -1073741515 || v31 == -1073741502 )
    {
      v31 = -1073741702;
    }
    goto LABEL_61;
  }
  if ( v9 != 7 || Flagsa )
  {
LABEL_45:
    if ( v31 >= 0 )
    {
      goto LABEL_46;
    }
    Address = 0LL;
    goto LABEL_59;
  }
  if ( (NtCurrentTeb()->SameTebFlags & 0x1000) != 0
    && LdrpDllNotificationLock.OwningThread != NtCurrentTeb()->ClientId.UniqueThread )
  {
    v34 = *(_QWORD *)(v19 + 152);
    v40[0] = 0;
    v31 = LdrpInitializeGraphRecurse(v34, 0LL, v40);
    goto LABEL_45;
  }
LABEL_46:
  if ( !v17 )
  {
    if ( AvrfpAPILookupCallbacksEnabled )
    {
      AVrfCallAPILookupCallback((unsigned __int64)CallerAddress, *(_QWORD *)(v19 + 48), Address, 0, (__int64 *)&Address);
    }
    if ( g_ShimsEnabled )
    {
      v44 = 0LL;
      ((void (__fastcall *)(void **, __int64, PVOID, _QWORD, PVOID))(SharedUserData.Cookie ^ __ROR8__(
                                                                                               g_pfnSE_GetProcAddressForCaller,
                                                                                               64
                                                                                             - (SharedUserData.Cookie & 0x3F))))(
        &v44,
        v19,
        Address,
        0LL,
        CallerAddress);
      if ( v44 )
      {
        Address = v44;
      }
    }
  }
LABEL_61:
  if ( v17 )
  {
    LdrpDereferenceEnclave(v17);
    goto LABEL_104;
  }
  LdrpDereferenceModule((char *)v19);
LABEL_63:
  if ( v31 == -1073741702 )
  {
    if ( v29 )
    {
      v31 = -1073741511;
    }
    else
    {
      v31 = -1073741512;
      v29 = (CHAR *)v30;
    }
    LdrpReportError(0LL, v29, v31);
  }
LABEL_64:
  if ( v38 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v29);
  }
  if ( !UseWOW64 && v31 >= 0 )
  {
    if ( (unsigned int)LdrControlFlowGuardEnforcedWithExportSuppression(v18, v15, v16) )
    {
      v36 = Address;
      RtlValidateUserCallTarget(Address, &v39);
      if ( v37 != 1 && (v39 & 0x10) != 0 )
      {
        v31 = RtlGuardGrantSuppressedCallAccess(v36, 4u, &v45);
        if ( v31 < 0 )
        {
          __fastfail(0x2Eu);
        }
      }
    }
  }
  *v46 = Address;
  return v31;
}

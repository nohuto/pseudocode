/*
 * XREFs of LdrpInitializeExecutionOptions
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     __security_check_cookie
 *     AVrfOpenCurrentUserImageFileOptionsKey
 *     LdrControlFlowGuardEnforced
 *     LdrpConstructModernAppKeyName
 *     LdrpInitializeApplicationVerifierPackage
 *     LdrpInitializeCriticalSectionExceptionGlobalMitigation
 *     LdrpIsVerifierActivationFilterMatched
 *     LdrpLogInternal
 *     LdrpPayloadRestrictionMitigationsEnabled
 *     LdrpQueryAndUpdateVerifierLaunchCounter
 *     LdrpQueryIllegalCWDDevices
 *     LdrProtectMrdata
 *     NtClose
 *     NtOpenKey
 *     RtlInitUnicodeString
 *     RtlOpenModernAppOptionsKey
 *     RtlpInitializeLegacyDosDevicePathState
 *     RtlpOpenImageFileOptionsKeyEx
 *     RtlQueryApplicationKeyOption
 *     RtlQueryEnvironmentVariable_U
 *     RtlQueryImageFileKeyOption
 *     RtlSetLowFragHeapGlobalFlags
 *     RtlUnicodeStringToInteger
 */

__int64 __fastcall LdrpInitializeExecutionOptions(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        HANDLE *a4,
        HANDLE *a5,
        _IMAGE_NT_HEADERS64 *a6)
{
  HANDLE *v6; // r13
  char v8; // r12
  HANDLE v9; // rdi
  unsigned int v10; // esi
  void *v11; // r14
  HANDLE v12; // r15
  NTSTATUS v13; // eax
  NTSTATUS v14; // eax
  ULONG v15; // ecx
  char v16; // al
  NTSTATUS v17; // eax
  NTSTATUS v18; // esi
  __int64 i; // rsi
  const WCHAR *v20; // rdx
  bool *v21; // rax
  ULONG v22; // ecx
  int v23; // r12d
  NTSTATUS v24; // eax
  int v25; // esi
  NTSTATUS v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // eax
  HANDLE *v30; // rbx
  __int64 v32; // [rsp+30h] [rbp-D0h]
  __int64 v33; // [rsp+30h] [rbp-D0h]
  __int64 v34; // [rsp+30h] [rbp-D0h]
  __int64 v35; // [rsp+30h] [rbp-D0h]
  __int64 v36; // [rsp+30h] [rbp-D0h]
  __int64 v37; // [rsp+30h] [rbp-D0h]
  __int64 v38; // [rsp+30h] [rbp-D0h]
  __int64 v39; // [rsp+30h] [rbp-D0h]
  __int64 v40; // [rsp+30h] [rbp-D0h]
  __int64 v41; // [rsp+30h] [rbp-D0h]
  __int64 v42; // [rsp+30h] [rbp-D0h]
  __int64 v43; // [rsp+30h] [rbp-D0h]
  ULONG v44; // [rsp+40h] [rbp-C0h] BYREF
  char v45; // [rsp+44h] [rbp-BCh]
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v47; // [rsp+50h] [rbp-B0h] BYREF
  void *v48; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING *v50; // [rsp+68h] [rbp-98h]
  _UNICODE_STRING Value; // [rsp+70h] [rbp-90h] BYREF
  void *v52; // [rsp+80h] [rbp-80h] BYREF
  HANDLE *v53; // [rsp+88h] [rbp-78h]
  HANDLE *v54; // [rsp+90h] [rbp-70h]
  _IMAGE_NT_HEADERS64 *v55; // [rsp+98h] [rbp-68h]
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-50h] BYREF
  char v58; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR SourceString[200]; // [rsp+100h] [rbp+0h] BYREF

  v6 = a5;
  v50 = (UNICODE_STRING *)a1;
  v55 = a6;
  *a4 = 0LL;
  v8 = 0;
  *a5 = 0LL;
  v9 = 0LL;
  v53 = a4;
  v10 = 0;
  *(_QWORD *)&Value.Length = a3;
  v11 = 0LL;
  v54 = a5;
  v12 = 0LL;
  KeyHandle = 0LL;
  Handle = 0LL;
  v47 = 0;
  v48 = 0LL;
  v45 = 1;
  v52 = 0LL;
  LdrpInitializeCriticalSectionExceptionGlobalMitigation();
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL) & 0x4000) == 0 )
  {
    v13 = RtlpOpenImageFileOptionsKeyEx(v50, 9u, 0, &KeyHandle);
    v9 = KeyHandle;
    if ( v13 >= 0 )
    {
      *v53 = KeyHandle;
      if ( (*(_BYTE *)(a2 + 3) & 0x10) != 0 && LdrpConstructModernAppKeyName(SourceString) >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        v14 = RtlOpenModernAppOptionsKey(&DestinationString, v9, &v48);
        v11 = v48;
        if ( v14 >= 0 )
        {
          *a5 = v48;
        }
      }
      RtlQueryApplicationKeyOption(v11, v9, L"DisableHeapLookaside", 4, &RtlpDisableHeapLookaside, 4u, v32, 0LL);
      RtlQueryApplicationKeyOption(v11, v9, L"FrontEndHeapDebugOptions", 4, &v47, 4u, v33, 0LL);
      RtlQueryApplicationKeyOption(v11, v9, L"ShutdownFlags", 4, &RtlpShutdownProcessFlags, 4u, v34, 0LL);
      v44 = 0;
      RtlQueryApplicationKeyOption(v11, v9, L"UnloadEventTraceDepth", 4, &v44, 4u, v35, 0LL);
      v15 = RtlpUnloadEventTraceExNumber;
      if ( v44 )
      {
        v15 = v44;
      }
      RtlpUnloadEventTraceExNumber = v15;
      v44 = 0;
      RtlQueryApplicationKeyOption(v11, v9, L"MaxLoaderThreads", 4, &v44, 4u, v36, 0LL);
      if ( v44 )
      {
        *(_DWORD *)(*(_QWORD *)(a2 + 32) + 1036LL) = v44;
      }
      v44 = 0;
      RtlQueryApplicationKeyOption(v11, v9, L"UseImpersonatedDeviceMap", 4, &v44, 4u, v37, 0LL);
      v16 = LdrpUseImpersonatedDeviceMap;
      if ( v44 )
      {
        v16 = 1;
      }
      LdrpUseImpersonatedDeviceMap = v16;
      v44 = 0;
      RtlQueryApplicationKeyOption(v11, v9, L"TracingFlags", 4, &v44, 4u, v38, 0LL);
      if ( v44 )
      {
        _InterlockedOr((volatile signed __int32 *)(a2 + 888), v44);
        v9 = KeyHandle;
        v11 = v48;
      }
      v44 = 0;
      if ( RtlQueryApplicationKeyOption(v11, v9, L"RaiseExceptionOnPossibleDeadlock", 4, &v44, 4u, v39, 0LL) >= 0 )
      {
        RtlpRaiseExceptionOnPossibleDeadlock = v44 != 0;
      }
      v44 = 0;
      if ( RtlQueryApplicationKeyOption(v11, v9, L"LegacyDosDevicePaths", 4, &v44, 4u, v40, 0LL) >= 0 )
      {
        RtlpInitializeLegacyDosDevicePathState(v44);
      }
      v44 = 0;
      if ( RtlQueryImageFileKeyOption(v9, L"CFGOptions", 4, &v44, 4u, 0LL) >= 0 && (v44 & 1) != 0 )
      {
        LdrProtectMrdata(0);
        RtlGuardAllowSuppressedCalls = 1;
        LdrProtectMrdata(1);
      }
      if ( (*(_BYTE *)(a2 + 3) & 1) != 0 )
      {
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = (PCUNICODE_STRING)&unk_180133DD0;
        ObjectAttributes.RootDirectory = v9;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v17 = NtOpenKey(&LdrpLargePageDllKeyHandle, KEY_QUERY_VALUE, &ObjectAttributes);
        v18 = v17;
        if ( v17 == STATUS_OBJECT_NAME_NOT_FOUND )
        {
          LdrpLargePageDllKeyHandle = 0LL;
        }
        else if ( v17 < 0 )
        {
          goto LABEL_71;
        }
      }
      RtlQueryImageFileKeyOption(v9, L"MinimumStackCommitInBytes", 4, &v44, 4u, 0LL);
      if ( *(_QWORD *)(a2 + 792) < (unsigned __int64)v44 )
      {
        *(_QWORD *)(a2 + 792) = v44;
      }
      for ( i = 0LL; i != 6; i += 2LL )
      {
        v20 = (&off_180134258)[i];
        v44 = 0;
        RtlQueryImageFileKeyOption(v9, v20, 4, &v44, 4u, 0LL);
        v21 = (bool *)*(&off_180134258 + i + 1);
        *v21 = v44 != 0;
      }
      v44 = 0;
      RtlQueryImageFileKeyOption(v9, L"MaxDeadActivationContexts", 4, &v44, 4u, 0LL);
      v22 = g_SxsMaxDeadActivationContexts;
      v23 = *(_DWORD *)(a2 + 188);
      if ( v44 )
      {
        v22 = v44;
      }
      g_SxsMaxDeadActivationContexts = v22;
      v8 = BYTE1(v23) & 1;
      v24 = RtlQueryApplicationKeyOption(v11, v9, L"GlobalFlag", 4, &KeyHandle, 4u, v41, &v52);
      v6 = v54;
      if ( v24 < 0 )
      {
        goto LABEL_41;
      }
      v25 = (int)KeyHandle;
      if ( ((unsigned int)KeyHandle & 0x2000100) != 0 )
      {
        if ( !(unsigned int)LdrpIsVerifierActivationFilterMatched(a2, v11, v9) )
        {
          v25 &= 0xFDFFFEFF;
          LODWORD(KeyHandle) = v25;
        }
        if ( (v25 & 0x2000100) != 0 )
        {
          if ( (int)LdrpQueryAndUpdateVerifierLaunchCounter(&v50->Length, &v48) < 0 )
          {
LABEL_41:
            if ( RtlQueryApplicationKeyOption(v11, v9, L"GlobalFlag2", 4, &KeyHandle, 4u, v42, 0LL) >= 0 )
            {
              *(_DWORD *)(a2 + 1988) = (_DWORD)KeyHandle;
            }
            if ( (*(_DWORD *)(a2 + 188) & 0x2000100) != 0 )
            {
              v45 = 0;
              v12 = v52;
            }
            v44 = 0;
            v26 = RtlQueryApplicationKeyOption(
                    v11,
                    v9,
                    L"QueryProcessModuleInformationLoopDetectorCount",
                    4,
                    &v44,
                    4u,
                    v43,
                    0LL);
            v10 = v47;
            if ( v26 >= 0 )
            {
              LdrpQueryProcessModuleInformationLoopDetectorCount = v44;
            }
            goto LABEL_47;
          }
          if ( !(_DWORD)v48 )
          {
            v25 &= 0xFDFFFEFF;
            LODWORD(KeyHandle) = v25;
          }
        }
      }
      *(_DWORD *)(a2 + 188) = v25;
      goto LABEL_41;
    }
  }
LABEL_47:
  if ( LdrControlFlowGuardEnforced() )
  {
    v10 |= 1u;
  }
  RtlSetLowFragHeapGlobalFlags(v10, *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL));
  v18 = 0;
  if ( v45 && !LdrpIsSecureProcess && (SharedUserData.ImageFileExecutionOptions & 1) != 0 )
  {
    if ( AVrfOpenCurrentUserImageFileOptionsKey(&v50->Length, v27, &Handle) < 0 )
    {
      Handle = 0LL;
    }
    else if ( RtlQueryImageFileKeyOption(Handle, L"GlobalFlag", 4, &KeyHandle, 4u, 0LL) >= 0 )
    {
      v12 = Handle;
      *(_DWORD *)(a2 + 188) |= (unsigned int)KeyHandle & 0x2000100;
    }
  }
  if ( (*(_DWORD *)(a2 + 188) & 0x2000100) != 0 || LdrpPayloadRestrictionMitigationsEnabled() )
  {
    v29 = LdrpInitializeApplicationVerifierPackage(&v50->Length, a2, v8, v12, *(void **)&Value.Length, v55);
    v18 = v29;
    if ( v29 < 0 )
    {
      LdrpLogInternal(
        (__int64)"minkernel\\ntdll\\ldrinit.c",
        9425LL,
        "LdrpInitializeExecutionOptions",
        0,
        "Initializing the application verifier package failed with status 0x%08lx\n",
        v29);
      goto LABEL_71;
    }
  }
  else if ( !v11 && !v9 )
  {
    if ( *(_BYTE *)(a2 + 2) )
    {
      v28 = *(_QWORD *)(a2 + 32);
      Value.Buffer = (wchar_t *)&v58;
      *(_DWORD *)&Value.Length = 0x200000;
      if ( RtlQueryEnvironmentVariable_U(*(PVOID *)(v28 + 128), &stru_180133DB0, &Value) < 0
        || (v18 = RtlUnicodeStringToInteger(&Value, 0, &v44), v18 < 0)
        || !v44 )
      {
        *(_DWORD *)(a2 + 188) |= 0x70u;
      }
    }
  }
  if ( (*(_BYTE *)(a2 + 1988) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 1984) |= 1u;
  }
  if ( v18 >= 0 )
  {
    LdrpQueryIllegalCWDDevices(v9);
    goto LABEL_75;
  }
LABEL_71:
  v30 = v53;
  if ( *v53 )
  {
    NtClose(*v53);
    *v30 = 0LL;
  }
  if ( *v6 )
  {
    NtClose(*v6);
    *v6 = 0LL;
  }
LABEL_75:
  if ( Handle )
  {
    NtClose(Handle);
  }
  return (unsigned int)v18;
}

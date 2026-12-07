/*
 * XREFs of AvrfMiniLoadDll
 * Callers:
 *     AVrfInitializeVerifier
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 *     LdrInitSecurityCookie
 *     LdrpCallInitRoutine
 *     LdrpCfgProcessLoadConfig
 *     LdrpGenRandom
 *     LdrpGetProcedureAddress
 *     LdrpLogDllState
 *     LdrpPrepareImportAddressTableForSnap
 *     LdrpUnsuppressAddressTakenIat
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtCreateSection
 *     NtOpenFile
 *     NtQuerySection
 *     NtQuerySymbolicLinkObject
 *     NtUnmapViewOfSection
 *     RtlAppendUnicodeStringToString
 *     RtlCopyUnicodeString
 *     RtlImageNtHeader
 *     RtlInitUnicodeString
 *     RtlInsertInvertedFunctionTable
 *     RtlpImageDirectoryEntryToDataEx
 *     ZwMapViewOfSection
 *     ZwOpenDirectoryObject
 *     ZwOpenSymbolicLinkObject
 *     ZwProtectVirtualMemory
 *     ZwQueryAttributesFile
 *     ZwSystemDebugControl
 */

__int64 __fastcall AvrfMiniLoadDll(__int64 a1, __int64 a2, __int64 a3, void *a4, __int64 a5)
{
  __int64 *v5; // r13
  int appended; // esi
  NTSTATUS v7; // eax
  NTSTATUS v8; // eax
  struct _TEB *v9; // rdi
  void *ArbitraryUserPointer; // rbx
  NTSTATUS v11; // eax
  PIMAGE_NT_HEADERS v12; // rax
  PIMAGE_NT_HEADERS v13; // r15
  char *v14; // r10
  __int128 v15; // xmm0
  unsigned __int16 v16; // r9
  unsigned __int64 v17; // r8
  _WORD *i; // rdx
  __int16 v19; // ax
  _WORD *v20; // rdx
  __int16 v21; // cx
  char *v22; // rax
  __int64 v23; // rax
  NTSTATUS v24; // eax
  NTSTATUS v25; // eax
  __int64 v26; // rcx
  NTSTATUS v27; // eax
  unsigned int *v28; // rdi
  __int64 v29; // r13
  __int64 v30; // r12
  _QWORD *v31; // rbx
  PVOID v32; // rsi
  PIMAGE_NT_HEADERS v33; // rax
  PVOID v35; // rdi
  __int64 v36; // r12
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  int v40; // ecx
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 (__fastcall *v43)(__int64, _QWORD, __int64); // rcx
  _DWORD *v44; // rdx
  _OWORD *v45; // rcx
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  __int128 v53; // xmm0
  __int128 v54; // xmm1
  __int64 v55; // rcx
  _UNICODE_STRING LinkTarget; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v57; // [rsp+60h] [rbp-A0h] BYREF
  PVOID BaseAddress; // [rsp+68h] [rbp-98h] BYREF
  PVOID BaseOfImage; // [rsp+70h] [rbp-90h] BYREF
  HANDLE SectionHandle; // [rsp+78h] [rbp-88h] BYREF
  int *v61; // [rsp+80h] [rbp-80h] BYREF
  HANDLE FileHandle; // [rsp+88h] [rbp-78h] BYREF
  HANDLE DirectoryHandle; // [rsp+90h] [rbp-70h] BYREF
  HANDLE LinkHandle; // [rsp+98h] [rbp-68h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-60h] BYREF
  ULONG OldProtection; // [rsp+D0h] [rbp-30h] BYREF
  ULONG_PTR ViewSize; // [rsp+D8h] [rbp-28h] BYREF
  __int64 SectionInformation; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v69; // [rsp+E8h] [rbp-18h] BYREF
  _UNICODE_STRING Source; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE *v71; // [rsp+100h] [rbp+0h] BYREF
  __int64 v72; // [rsp+108h] [rbp+8h]
  __int64 v73; // [rsp+110h] [rbp+10h]
  int v74; // [rsp+120h] [rbp+20h] BYREF
  __int64 (__fastcall *v75)(); // [rsp+128h] [rbp+28h]
  __int64 (__fastcall *v76)(); // [rsp+130h] [rbp+30h]
  __int64 (__fastcall *v77)(); // [rsp+138h] [rbp+38h]
  __int64 v78; // [rsp+140h] [rbp+40h]
  PVOID (*v79)(PRTL_DEBUG_INFORMATION, SIZE_T); // [rsp+148h] [rbp+48h]
  NTSTATUS (*v80)(HANDLE, ULONG, PRTL_DEBUG_INFORMATION); // [rsp+150h] [rbp+50h]
  __int64 (__fastcall *v81)(UNICODE_STRING *, const WCHAR *, int, _DWORD *, unsigned int, ULONG *, __int64); // [rsp+158h] [rbp+58h]
  __int128 v82; // [rsp+160h] [rbp+60h]
  _DWORD *v83; // [rsp+170h] [rbp+70h]
  __int64 v84; // [rsp+178h] [rbp+78h]
  PVOID v85; // [rsp+180h] [rbp+80h]
  __int64 (__fastcall *v86)(unsigned __int16, unsigned __int16); // [rsp+188h] [rbp+88h]
  __int64 (__fastcall *v87)(); // [rsp+190h] [rbp+90h]
  __int64 (__fastcall *v88)(); // [rsp+198h] [rbp+98h]
  __int64 (__fastcall *v89)(); // [rsp+1A0h] [rbp+A0h]
  PSLIST_ENTRY (__fastcall *v90)(__int64, int); // [rsp+1A8h] [rbp+A8h]
  void (__fastcall *v91)(__int64, __int64); // [rsp+1B0h] [rbp+B0h]
  _UNICODE_STRING DestinationString; // [rsp+1C0h] [rbp+C0h] BYREF
  _UNICODE_STRING v93; // [rsp+1D0h] [rbp+D0h] BYREF
  _UNICODE_STRING InputBuffer; // [rsp+1E0h] [rbp+E0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v96[56]; // [rsp+200h] [rbp+100h] BYREF
  __int64 v97; // [rsp+238h] [rbp+138h]
  _QWORD *v98; // [rsp+258h] [rbp+158h]
  int v99; // [rsp+268h] [rbp+168h]
  PVOID v100; // [rsp+270h] [rbp+170h] BYREF
  ULONG_PTR RegionSize[3]; // [rsp+278h] [rbp+178h] BYREF
  ULONG NewProtection; // [rsp+290h] [rbp+190h]
  _BYTE v103[48]; // [rsp+2D0h] [rbp+1D0h] BYREF
  PVOID v104; // [rsp+300h] [rbp+200h]
  unsigned int SizeOfImage; // [rsp+310h] [rbp+210h]
  int v106; // [rsp+338h] [rbp+238h]
  _FILE_BASIC_INFORMATION FileInformation; // [rsp+410h] [rbp+310h] BYREF
  _DWORD v108[2]; // [rsp+440h] [rbp+340h] BYREF
  _BYTE v109[520]; // [rsp+448h] [rbp+348h] BYREF

  v72 = a2;
  BaseOfImage = a4;
  v73 = a3;
  v5 = (__int64 *)(a5 + 312);
  DirectoryHandle = 0LL;
  LinkHandle = 0LL;
  SectionHandle = 0LL;
  FileHandle = 0LL;
  BaseAddress = 0LL;
  ViewSize = 0LL;
  v61 = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\KnownDlls");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  appended = ZwOpenDirectoryObject(&DirectoryHandle, 3u, &ObjectAttributes);
  if ( appended >= 0 )
  {
    RtlInitUnicodeString(&v93, L"KnownDllPath");
    ObjectAttributes.RootDirectory = DirectoryHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &v93;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    appended = ZwOpenSymbolicLinkObject(&LinkHandle, 1u, &ObjectAttributes);
    if ( appended >= 0 )
    {
      LinkTarget.Buffer = (wchar_t *)v109;
      v108[0] = 4128860;
      v108[1] = 6029375;
      *(_DWORD *)&LinkTarget.Length = 0x2000000;
      appended = NtQuerySymbolicLinkObject(LinkHandle, &LinkTarget, 0LL);
      if ( appended >= 0 )
      {
        LinkTarget.Buffer = (wchar_t *)v108;
        LinkTarget.Length += 8;
        LinkTarget.MaximumLength += 8;
        RtlInitUnicodeString(&Source, L"\\");
        appended = RtlAppendUnicodeStringToString(&LinkTarget, &Source);
        if ( appended >= 0 )
        {
          appended = RtlAppendUnicodeStringToString(&LinkTarget, &VerifierDllString);
          if ( appended >= 0 )
          {
            if ( (NtCurrentPeb()->NtGlobalFlag & 0x40000) != 0 )
            {
              InputBuffer = LinkTarget;
              ZwSystemDebugControl(SysDbgKdPullRemoteFile, &InputBuffer, 0x10u, 0LL, 0, 0LL);
            }
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = &LinkTarget;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v7 = ZwQueryAttributesFile(&ObjectAttributes, &FileInformation);
            if ( v7 < 0 && v7 != STATUS_SHARING_VIOLATION && v7 != STATUS_ACCESS_DENIED )
            {
              goto LABEL_11;
            }
            v8 = NtOpenFile(
                   &FileHandle,
                   0x100020u,
                   &ObjectAttributes,
                   &IoStatusBlock,
                   FILE_SHARE_READ|FILE_SHARE_DELETE,
                   FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE);
            appended = v8;
            if ( v8 >= 0 )
            {
              appended = NtCreateSection(&SectionHandle, 0xDu, 0LL, 0LL, 0x10u, 0x1000000u, FileHandle);
              if ( appended >= 0 )
              {
                *(_WORD *)(a5 + 394) = 520;
                *(_WORD *)(a5 + 392) = 0;
                *(_QWORD *)(a5 + 400) = a5 + 408;
                LinkTarget.Buffer = (wchar_t *)v109;
                LinkTarget.Length -= 8;
                LinkTarget.MaximumLength -= 8;
                RtlCopyUnicodeString((PCUNICODE_STRING)(a5 + 392), &LinkTarget);
                v9 = NtCurrentTeb();
                ArbitraryUserPointer = v9->NtTib.ArbitraryUserPointer;
                v9->NtTib.ArbitraryUserPointer = LinkTarget.Buffer;
                v11 = ZwMapViewOfSection(
                        SectionHandle,
                        (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                        &BaseAddress,
                        0LL,
                        0LL,
                        0LL,
                        &ViewSize,
                        ViewShare,
                        0x800000u,
                        2u);
                v9->NtTib.ArbitraryUserPointer = ArbitraryUserPointer;
                appended = v11;
                if ( v11 >= 0 )
                {
                  v12 = RtlImageNtHeader(BaseAddress);
                  v13 = v12;
                  if ( !v12 )
                  {
                    goto LABEL_18;
                  }
                  v14 = (char *)BaseAddress;
                  *(_QWORD *)(a5 + 48) = BaseAddress;
                  *(_DWORD *)(a5 + 64) = v12->OptionalHeader.SizeOfImage;
                  *(_DWORD *)(a5 + 128) = v12->FileHeader.TimeDateStamp;
                  *(_QWORD *)(a5 + 144) = 0LL;
                  v15 = *(_OWORD *)(a5 + 392);
                  *(_DWORD *)(a5 + 104) = 0;
                  *(_OWORD *)(a5 + 72) = v15;
                  v16 = *(_WORD *)(a5 + 72);
                  v17 = *(_QWORD *)(a5 + 80);
                  for ( i = (_WORD *)(v17 + 2 * (((unsigned __int64)v16 >> 1) - 1)); (unsigned __int64)i > v17; --i )
                  {
                    if ( *i == 92 )
                    {
                      goto LABEL_24;
                    }
                  }
                  if ( *i == 92 )
                  {
LABEL_24:
                    v19 = *(_WORD *)(a5 + 74);
                    v20 = i + 1;
                    *(_QWORD *)(a5 + 96) = v20;
                    v21 = 2 * ((__int64)((__int64)v20 - v17) >> 1);
                    *(_WORD *)(a5 + 88) = v16 - v21;
                    *(_WORD *)(a5 + 90) = v19 - v21;
                    goto LABEL_26;
                  }
                  *(_OWORD *)(a5 + 88) = v15;
LABEL_26:
                  if ( v13->OptionalHeader.AddressOfEntryPoint )
                  {
                    v22 = &v14[v13->OptionalHeader.AddressOfEntryPoint];
                  }
                  else
                  {
                    v22 = 0LL;
                  }
                  *(_QWORD *)(a5 + 56) = v22;
                  *(_QWORD *)(a5 + 248) = v13->OptionalHeader.ImageBase;
                  *(_QWORD *)(a5 + 152) = v5;
                  memset_thunk_772440563353939046(v5, 0, 0x50uLL);
                  *(_QWORD *)(a5 + 160) = v5;
                  *(_QWORD *)(a5 + 168) = v5;
                  *v5 = a5 + 160;
                  *(_QWORD *)(a5 + 320) = a5 + 160;
                  *(_DWORD *)(a5 + 276) = 2;
                  v23 = *v5;
                  *(_DWORD *)(a5 + 336) = -1;
                  *(_WORD *)(v23 - 52) = -1;
                  v24 = NtQuerySection(SectionHandle, SectionRelocationInformation, &SectionInformation, 8uLL, 0LL);
                  if ( v24 < 0 )
                  {
                    appended = v24;
                    goto LABEL_49;
                  }
                  if ( SectionInformation )
                  {
                    *(_QWORD *)(a5 + 248) -= SectionInformation;
                  }
                  if ( (v13->FileHeader.Characteristics & 0x2000) != 0 )
                  {
                    *(_DWORD *)(a5 + 104) |= 4u;
                  }
                  if ( (*(_BYTE *)(a5 + 104) & 4) == 0 )
                  {
                    *(_QWORD *)(a5 + 56) = 0LL;
                  }
                  v25 = RtlpImageDirectoryEntryToDataEx(*(_QWORD *)(a5 + 48), 1, 9u, &v57, &v69);
                  v26 = v69;
                  if ( v25 < 0 )
                  {
                    v26 = 0LL;
                  }
                  if ( v26 && v57 )
                  {
                    DbgPrintEx(0x5Du, 0, "AVRF: Verifier .dlls must not have thread locals\n");
                    __debugbreak();
                  }
                  v27 = RtlpImageDirectoryEntryToDataEx(*(_QWORD *)(a5 + 48), 1, 1u, &v57, &Source);
                  v28 = *(unsigned int **)&Source.Length;
                  if ( v27 < 0 )
                  {
                    v28 = 0LL;
                  }
                  if ( !v28 )
                  {
LABEL_18:
                    appended = -1073741701;
                    goto LABEL_49;
                  }
                  v29 = *v28;
                  v30 = v28[4];
                  v31 = (_QWORD *)(v29 + *(_QWORD *)(a5 + 48));
                  if ( *v31 )
                  {
                    memset_thunk_772440563353939046(v96, 0, 0xC8uLL);
                    v97 = a5;
                    *(_QWORD *)(a5 + 176) = v96;
                    memset_thunk_772440563353939046(v103, 0, 0x138uLL);
                    v32 = BaseOfImage;
                    v71 = v103;
                    v33 = RtlImageNtHeader(BaseOfImage);
                    v106 = 33554436;
                    v104 = v32;
                    SizeOfImage = v33->OptionalHeader.SizeOfImage;
                    v98 = &v71;
                    v99 = 1;
                    RegionSize[2] = (ULONG_PTR)v28;
                    appended = LdrpPrepareImportAddressTableForSnap((__int64)v96);
                    if ( appended >= 0 )
                    {
                      if ( v100 )
                      {
                        v35 = BaseOfImage;
                        v36 = v30 - v29;
                        while ( 1 )
                        {
                          appended = LdrpGetProcedureAddress(
                                       (unsigned __int64)v35,
                                       (const char *)(*(_QWORD *)(a5 + 48) + *(unsigned int *)v31 + 2LL),
                                       0,
                                       (char **)((char *)v31 + v36));
                          if ( appended < 0 )
                          {
                            break;
                          }
                          if ( !*++v31 )
                          {
                            ZwProtectVirtualMemory(
                              (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                              &v100,
                              RegionSize,
                              NewProtection,
                              &OldProtection);
                            if ( (unsigned int)LdrControlFlowGuardEnforcedWithExportSuppression(v38, v37, v39) )
                            {
                              appended = LdrpUnsuppressAddressTakenIat(*(char **)(v97 + 48), 0, 0);
                              if ( appended < 0 )
                              {
                                break;
                              }
                            }
                            goto LABEL_67;
                          }
                        }
                      }
                      else
                      {
                        appended = -1073741701;
                      }
                    }
                  }
                  else
                  {
                    v35 = BaseOfImage;
LABEL_67:
                    v40 = *(_DWORD *)(a5 + 104);
                    if ( (v40 & 0x2004) == 4 )
                    {
                      BaseOfImage = 0LL;
                      v41 = LdrpGenRandom();
                      LdrInitSecurityCookie(
                        *(char **)(a5 + 48),
                        *(_DWORD *)(a5 + 64),
                        0LL,
                        v41 ^ (unsigned int)dword_18019C3A8,
                        &BaseOfImage);
                      appended = LdrpCfgProcessLoadConfig(a5, (unsigned __int16 *)v13, (__int64)BaseOfImage);
                      if ( appended < 0 )
                      {
                        goto LABEL_49;
                      }
                      *(_DWORD *)(a5 + 104) |= 0x2000u;
                      v40 = *(_DWORD *)(a5 + 104);
                    }
                    if ( (v40 & 0x200) == 0 )
                    {
                      RtlInsertInvertedFunctionTable((unsigned __int64)BaseAddress, *(_DWORD *)(a5 + 64));
                      *(_DWORD *)(a5 + 104) |= 0x200u;
                    }
                    v42 = *(_QWORD *)(a5 + 48);
                    v43 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(a5 + 56);
                    v75 = RtlpGetStackTraceAddress;
                    v74 = 152;
                    v86 = RtlpGetStackTraceAddressEx;
                    v85 = v35;
                    v76 = AVrfInternalHeapFreeNotification;
                    v77 = RtlLogStackTrace;
                    v87 = RtlReleaseStackTrace;
                    v88 = RtlStdInitializeStackDatabase;
                    v89 = RtlStdDeleteStackDatabase;
                    v90 = RtlStdLogStackTrace;
                    v91 = RtlStdReleaseStackTrace;
                    v78 = v72;
                    v84 = v73;
                    v79 = RtlCommitDebugInfo;
                    v80 = RtlSetProcessDebugInformation;
                    v81 = RtlQueryImageFileExecutionOptions;
                    v61 = &v74;
                    v82 = 0LL;
                    v83 = 0LL;
                    if ( LdrpCallInitRoutine(v43, v42, 5u, (__int64)&v61)
                      && v61 == &v74
                      && (v44 = v83) != 0LL
                      && *v83 == 80
                      && (v45 = (_OWORD *)*((_QWORD *)&v82 + 1)) != 0LL
                      && **((_DWORD **)&v82 + 1) == 176 )
                    {
                      v46 = *(_OWORD *)(*((_QWORD *)&v82 + 1) + 16LL);
                      *(_OWORD *)&dword_180181248 = **((_OWORD **)&v82 + 1);
                      v47 = *(_OWORD *)(*((_QWORD *)&v82 + 1) + 32LL);
                      *((_OWORD *)&dword_180181248 + 1) = v46;
                      v48 = v45[3];
                      *((_OWORD *)&dword_180181248 + 2) = v47;
                      v49 = v45[4];
                      *((_OWORD *)&dword_180181248 + 3) = v48;
                      v50 = v45[5];
                      *((_OWORD *)&dword_180181248 + 4) = v49;
                      v51 = v45[6];
                      *((_OWORD *)&dword_180181248 + 5) = v50;
                      v52 = v45[8];
                      *((_OWORD *)&dword_180181248 + 6) = v51;
                      *((_OWORD *)&dword_180181248 + 7) = v45[7];
                      v53 = v45[9];
                      *((_OWORD *)&dword_180181248 + 8) = v52;
                      v54 = v45[10];
                      *((_OWORD *)&dword_180181248 + 9) = v53;
                      *((_OWORD *)&dword_180181248 + 10) = v54;
                      RtlpDebugPageHeapTable = (PULONG)v82;
                      v44[10] = AVrfpVerifierFlags;
                      v44[11] = AVrfpDebug;
                      v55 = *(_QWORD *)(a5 + 48);
                      BaseAddress = 0LL;
                      LdrpLogDllState(v55, (unsigned __int16 *)(a5 + 72), 5294);
                      *(_DWORD *)(a5 + 368) = 9;
                      *(_QWORD *)(a5 + 176) = 0LL;
                    }
                    else
                    {
                      appended = -1073741502;
                    }
                  }
                }
              }
            }
            else if ( v8 == STATUS_OBJECT_NAME_NOT_FOUND )
            {
LABEL_11:
              appended = -1073741515;
            }
          }
        }
      }
    }
  }
LABEL_49:
  if ( BaseAddress )
  {
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
    *(_QWORD *)(a5 + 48) = 0LL;
  }
  if ( FileHandle )
  {
    NtClose(FileHandle);
  }
  if ( SectionHandle )
  {
    NtClose(SectionHandle);
  }
  if ( DirectoryHandle )
  {
    NtClose(DirectoryHandle);
  }
  if ( LinkHandle )
  {
    NtClose(LinkHandle);
  }
  return (unsigned int)appended;
}

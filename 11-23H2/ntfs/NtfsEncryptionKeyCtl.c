/*
 * XREFs of NtfsEncryptionKeyCtl @ 0x1C022EEE4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPrivilegeCheck @ 0x1C002EF38 (NtfsPrivilegeCheck.c)
 *     McTemplateU0ppww_EtwWriteTransfer @ 0x1C003DD04 (McTemplateU0ppww_EtwWriteTransfer.c)
 *     NtfsForEachVcb @ 0x1C00D61F4 (NtfsForEachVcb.c)
 */

__int64 __fastcall NtfsEncryptionKeyCtl(__int64 a1, __int64 a2)
{
  void *InputBuffer; // r14
  unsigned __int64 InputBufferLength; // r12
  struct _KPROCESS *CurrentProcess; // rax
  __int64 v7; // r9
  unsigned int v8; // edi
  unsigned int v9; // r8d
  __int64 v10; // r9
  __int64 v11; // rdi
  unsigned int v12; // edx
  unsigned int v13; // eax
  unsigned int v14; // ecx
  int v15; // r8d
  unsigned int v16; // r8d
  int v17; // edx
  __int64 v18; // r9
  int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // r8d
  __int64 v22; // r9
  int v23; // ecx
  ULONG i; // r15d
  __int64 v26; // r9
  int v27; // ecx
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-49h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-39h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+70h] [rbp-29h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-9h] BYREF
  __int64 v32; // [rsp+100h] [rbp+67h] BYREF
  HANDLE FileHandle; // [rsp+108h] [rbp+6Fh] BYREF

  *(_DWORD *)(a1 + 12) |= 1u;
  v32 = 0LL;
  InputBuffer = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  LODWORD(InputBufferLength) = 0;
  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  CurrentProcess = IoGetCurrentProcess();
  SeCaptureSubjectContextEx(0LL, CurrentProcess, &SubjectContext);
  if ( !NtfsPrivilegeCheck(7, &SubjectContext, *(_BYTE *)(a2 + 64)) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      McTemplateU0ppww_EtwWriteTransfer(
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 248LL) + 32LL,
        &fsctrl_c45543,
        KeGetCurrentThread());
    }
    SeReleaseSubjectContext(&SubjectContext);
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12B1F2u);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1225203;
LABEL_100:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  SeReleaseSubjectContext(&SubjectContext);
  v11 = *(_QWORD *)(a2 + 24);
  if ( !v11 )
  {
    v8 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x12B200u);
    LOBYTE(v10) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741592, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1225217;
    goto LABEL_100;
  }
  v12 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL);
  if ( v12 < 0x20 )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12B208u);
    LOBYTE(v10) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1225225;
    goto LABEL_100;
  }
  v13 = *(_DWORD *)v11;
  if ( *(_DWORD *)v11 < 0x20u
    || (v14 = *(_DWORD *)(v11 + 4), v14 < v13)
    || v14 > v12
    || (v10 = *(unsigned __int16 *)(v11 + 8), (_WORD)v10)
    && (v15 = *(unsigned __int16 *)(v11 + 10), (_WORD)v15)
    && ((unsigned int)v10 < v13 || (v16 = v10 + v15, v16 < (unsigned int)v10) || v16 > v14)
    || (v17 = *(unsigned __int16 *)(v11 + 10), v17 != v17 - (((_BYTE)v17 - 1) & 0xF) + 15) )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12B217u);
    LOBYTE(v10) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1225240;
    goto LABEL_100;
  }
  if ( (_WORD)v17 )
  {
    InputBufferLength = *(unsigned __int16 *)(v11 + 10);
    InputBuffer = (void *)(v11 + v10);
    RtlInitUnicodeString(&DestinationString, L"\\Device\\KsecDD");
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    HIDWORD(v32) = ZwOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
    if ( v32 < 0 )
    {
      memset(InputBuffer, 0, (unsigned int)InputBufferLength);
      v19 = HIDWORD(v32);
      if ( NtfsStatusDebugFlags
        && HIDWORD(v32)
        && HIDWORD(v32) != 294
        && (unsigned int)(HIDWORD(v32) - 298) > 1
        && HIDWORD(v32) < 0xFFFFFFED
        && HIDWORD(v32) != -1073741802
        && (unsigned int)(HIDWORD(v32) + 2147483643) > 1
        && HIDWORD(v32) != -1073741807
        && HIDWORD(v32) != 259
        && HIDWORD(v32) != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, HIDWORD(v32), 0x12B23Au);
        v19 = HIDWORD(v32);
      }
      LOBYTE(v18) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v19, v18, v19 >= 0);
      if ( !NtfsStatusDebugFlags )
        return HIDWORD(v32);
      v20 = HIDWORD(v32);
      if ( !HIDWORD(v32)
        || HIDWORD(v32) == 294
        || (unsigned int)(HIDWORD(v32) - 298) <= 1
        || HIDWORD(v32) >= 0xFFFFFFED
        || HIDWORD(v32) == -1073741802
        || (unsigned int)(HIDWORD(v32) + 2147483643) <= 1
        || HIDWORD(v32) == -1073741807
        || HIDWORD(v32) == 259
        || HIDWORD(v32) == -1073741608 )
      {
        return v20;
      }
      v21 = 1225275;
LABEL_75:
      NtfsStatusTraceAndDebugInternal(0LL, v20, v21);
      return HIDWORD(v32);
    }
    HIDWORD(v32) = ZwDeviceIoControlFile(
                     FileHandle,
                     0LL,
                     0LL,
                     0LL,
                     &IoStatusBlock,
                     0x390012u,
                     InputBuffer,
                     InputBufferLength,
                     InputBuffer,
                     InputBufferLength);
    ZwClose(FileHandle);
    FileHandle = 0LL;
    if ( v32 < 0 )
    {
      memset(InputBuffer, 0, InputBufferLength);
      v23 = HIDWORD(v32);
      if ( NtfsStatusDebugFlags
        && HIDWORD(v32)
        && HIDWORD(v32) != 294
        && (unsigned int)(HIDWORD(v32) - 298) > 1
        && HIDWORD(v32) < 0xFFFFFFED
        && HIDWORD(v32) != -1073741802
        && (unsigned int)(HIDWORD(v32) + 2147483643) > 1
        && HIDWORD(v32) != -1073741807
        && HIDWORD(v32) != 259
        && HIDWORD(v32) != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, HIDWORD(v32), 0x12B24Fu);
        v23 = HIDWORD(v32);
      }
      LOBYTE(v22) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v23, v22, v23 >= 0);
      if ( !NtfsStatusDebugFlags )
        return HIDWORD(v32);
      v20 = HIDWORD(v32);
      if ( !HIDWORD(v32)
        || HIDWORD(v32) == 294
        || (unsigned int)(HIDWORD(v32) - 298) <= 1
        || HIDWORD(v32) >= 0xFFFFFFED
        || HIDWORD(v32) == -1073741802
        || (unsigned int)(HIDWORD(v32) + 2147483643) <= 1
        || HIDWORD(v32) == -1073741807
        || HIDWORD(v32) == 259
        || HIDWORD(v32) == -1073741608 )
      {
        return v20;
      }
      v21 = 1225296;
      goto LABEL_75;
    }
  }
  *(_DWORD *)(a1 + 12) |= 1u;
  HIDWORD(v32) = 0;
  for ( i = FsRtlQueryMaximumVirtualDiskNestingLevel(); ; --i )
  {
    LODWORD(v32) = i;
    NtfsForEachVcb(
      a1,
      0LL,
      0LL,
      (void (__fastcall *)(__int64, __int64 *, __int64))NtfsEncryptionKeyCtlWalker,
      (__int64)&v32,
      *(_DWORD *)(v11 + 12) != 0 ? 4 : 0);
    if ( !i )
      break;
  }
  if ( InputBuffer && (_DWORD)InputBufferLength )
    memset(InputBuffer, 0, (unsigned int)InputBufferLength);
  v27 = HIDWORD(v32);
  if ( NtfsStatusDebugFlags
    && HIDWORD(v32)
    && HIDWORD(v32) != 294
    && (unsigned int)(HIDWORD(v32) - 298) > 1
    && HIDWORD(v32) < 0xFFFFFFED
    && HIDWORD(v32) != -1073741802
    && (unsigned int)(HIDWORD(v32) + 2147483643) > 1
    && HIDWORD(v32) != -1073741807
    && HIDWORD(v32) != 259
    && HIDWORD(v32) != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, HIDWORD(v32), 0x12B274u);
    v27 = HIDWORD(v32);
  }
  LOBYTE(v26) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v27, v26, v27 >= 0);
  return HIDWORD(v32);
}

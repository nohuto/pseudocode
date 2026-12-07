/*
 * XREFs of SmpProcessFileRenames
 * Callers:
 *     SmpLoadDataFromRegistry
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfExW
 *     SmpClearTemporaryFiles
 *     SmpDeallocSavedRegistryEntry
 *     SmpEventWrite
 *     SmpEventWriteString2
 *     SmpForceDeleteTargetFile
 *     SmpGetTime
 *     SmpLogPFROError
 *     SmpOpenTargetFile
 *     SmpPathCanBeTrustedIsNotARedirection
 *     SmpRenameTargetFile
 *     SmpShuffleMove
 *     SmpTryOverwriteReadonlyFile
 */

void __fastcall SmpProcessFileRenames(int a1)
{
  char v1; // r12
  char v2; // r15
  NTSTATUS v3; // eax
  BOOLEAN v4; // cl
  PVOID *v5; // rax
  int v6; // ebx
  UNICODE_STRING *v7; // rdi
  UNICODE_STRING *v8; // r14
  const wchar_t *p_Length; // rsi
  _UNICODE_STRING *v10; // r13
  USHORT Length; // dx
  PWCH Buffer; // rax
  WCHAR v13; // cx
  PWCH v14; // rax
  int v15; // ebx
  LARGE_INTEGER *v16; // r9
  USHORT v17; // cx
  PWCH v18; // rax
  int v19; // esi
  int v20; // eax
  int v21; // eax
  bool v22; // al
  _UNICODE_STRING **v23; // rax
  _UNICODE_STRING *v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // r8
  LARGE_INTEGER *v27; // r9
  BOOLEAN OldValue[4]; // [rsp+78h] [rbp-90h] BYREF
  int ValueData; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v30; // [rsp+80h] [rbp-88h]
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-80h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp-70h] BYREF
  size_t pcbRemaining; // [rsp+A0h] [rbp-68h] BYREF
  _OBJECT_ATTRIBUTES v34; // [rsp+A8h] [rbp-60h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D8h] [rbp-30h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+E8h] [rbp-20h] BYREF
  wchar_t pszDest[256]; // [rsp+F8h] [rbp-10h] BYREF

  LODWORD(pcbRemaining) = a1;
  v1 = 0;
  v2 = 1;
  OldValue[0] = 1;
  if ( SmpAllowProtectedRenames )
  {
    v3 = RtlAdjustPrivilege(0x12u, 1u, 0, OldValue);
    v4 = OldValue[0];
    if ( v3 < 0 )
    {
      v4 = 1;
    }
    OldValue[0] = v4;
  }
  if ( SmpClearTempFiles )
  {
    SmpClearTemporaryFiles();
  }
  SmpEventWrite(&SmssEvt_ProcessFileRenames_Start);
  v5 = (PVOID *)SmpFileRenameList;
  v6 = 0;
  v7 = (UNICODE_STRING *)SmpFileRenameList;
  v30 = 0;
  ValueData = 0;
  while ( v5 != &SmpFileRenameList )
  {
    Handle = 0LL;
    v8 = v7 + 1;
    OldValue[1] = 0;
    p_Length = &v7[2].Length;
    v10 = v7;
    SmpEventWriteString2((__int64)&SmpFileRenameList, &v7[1].Length, &v7[2].Length);
    Length = v7[1].Length;
    if ( Length >= 4u )
    {
      Buffer = v7[1].Buffer;
      if ( *Buffer == 42 )
      {
        v13 = Buffer[1];
        Length -= 4;
        v8->Length = Length;
        v7[1].MaximumLength -= 4;
        v7[1].Buffer = Buffer + 2;
        OldValue[1] = 1;
        v2 = v13 != 48;
      }
    }
    if ( !*p_Length )
    {
      v14 = v7[1].Buffer;
      if ( *v14 == 64 )
      {
        v7[1].Buffer = v14 + 1;
        v8->Length = Length - 2;
      }
      v15 = SmpForceDeleteTargetFile(v7 + 1, v2);
      goto LABEL_36;
    }
    v34.RootDirectory = 0LL;
    v34.Length = 48;
    v34.Attributes = OBJ_CASE_INSENSITIVE;
    v34.ObjectName = v7 + 1;
    *(_OWORD *)&v34.SecurityDescriptor = 0LL;
    v15 = SmpOpenTargetFile(&Handle, 0x110000u, &v34, 0, 3u);
    if ( v15 < 0 )
    {
      goto LABEL_36;
    }
    if ( v2 == 1 && !SmpPathCanBeTrustedIsNotARedirection(Handle, &v7[1].Length, 0, (DWORD)v16) )
    {
      v15 = -1073740533;
LABEL_36:
      v2 = 1;
      goto LABEL_37;
    }
    RtlInitUnicodeString(&DestinationString, v7[2].Buffer);
    v17 = DestinationString.Length;
    v18 = DestinationString.Buffer;
    if ( DestinationString.Length >= 4u && *DestinationString.Buffer == 42 )
    {
      DestinationString.MaximumLength -= 4;
      v17 = DestinationString.Length - 4;
      v18 = DestinationString.Buffer + 2;
      DestinationString.Length -= 4;
      DestinationString.Buffer += 2;
    }
    if ( *v18 == 33 || *v18 == 64 )
    {
      v19 = 1;
      DestinationString.Buffer = v18 + 1;
      DestinationString.MaximumLength -= 2;
      DestinationString.Length = v17 - 2;
    }
    else
    {
      v19 = 0;
    }
    v20 = SmpRenameTargetFile((const void **)&DestinationString, Handle, v19, v2);
    v15 = v20;
    if ( v20 >= 0
      || !v19
      || v20 != -1073741790
      || (v15 = SmpTryOverwriteReadonlyFile(&DestinationString, Handle, v2), (int)(v15 + 0x80000000) < 0)
      || v15 == -1073741638 )
    {
      p_Length = &v7[2].Length;
      goto LABEL_36;
    }
    v15 = SmpShuffleMove(&DestinationString, Handle, v2);
    p_Length = &v7[2].Length;
    v21 = ValueData;
    v2 = 1;
    if ( v15 >= 0 )
    {
      v21 = 1;
    }
    ValueData = v21;
LABEL_37:
    if ( Handle )
    {
      NtClose(Handle);
    }
    if ( v15 < 0 )
    {
      v22 = SmpLogPFROError((__int64)&v7[1], p_Length, (unsigned int)v15, v16);
      v6 = v30;
      v1 |= v22;
    }
    else
    {
      v6 = ++v30;
    }
    if ( OldValue[1] == 1 )
    {
      v8->Length += 4;
      v7[1].MaximumLength += 4;
      v7[1].Buffer -= 2;
    }
    v23 = *(_UNICODE_STRING ***)&v7->Length;
    v7 = (UNICODE_STRING *)v23;
    if ( v23[1] != v10 || (v24 = (_UNICODE_STRING *)v10->Buffer, *(_UNICODE_STRING **)&v24->Length != v10) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)&v24->Length = v23;
    v23[1] = v24;
    SmpDeallocSavedRegistryEntry(v10);
    v5 = (PVOID *)SmpFileRenameList;
  }
  if ( !OldValue[0] )
  {
    RtlAdjustPrivilege(0x12u, 0, 0, OldValue);
  }
  RtlDeleteRegistryValue(2u, L"Session Manager", L"PendingFileRenameOperations");
  RtlDeleteRegistryValue(2u, L"Session Manager", L"PendingFileRenameOperations2");
  if ( (_DWORD)pcbRemaining )
  {
    RtlDeleteRegistryValue(0, L"\\REGISTRY\\MACHINE\\OSDATA\\Session Manager", L"PendingFileRenameOperations");
    RtlDeleteRegistryValue(0, L"\\REGISTRY\\MACHINE\\OSDATA\\Session Manager", L"PendingFileRenameOperations2");
  }
  if ( ValueData )
  {
    RtlWriteRegistryValue(2u, L"Session Manager", L"ClearTempFiles", 4u, &ValueData, 4u);
  }
  if ( SmpLogFileHandle )
  {
    if ( v1 )
    {
      SmpGetTime(&TimeFields, v25, v26, v27);
      if ( RtlStringCbPrintfExW(
             pszDest,
             0x200uLL,
             0LL,
             &pcbRemaining,
             0,
             L"%d/%d/%d %d:%d:%d - %d Successful PFRO operations\r\n\r\n",
             TimeFields.Month,
             TimeFields.Day,
             TimeFields.Year,
             TimeFields.Hour,
             TimeFields.Minute,
             TimeFields.Second,
             v6) >= 0 )
      {
        NtWriteFile(SmpLogFileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, pszDest, 512 - pcbRemaining, 0LL, 0LL);
      }
    }
    NtClose(SmpLogFileHandle);
    SmpLogFileHandle = 0LL;
  }
  SmpEventWrite(&SmssEvt_ProcessFileRenames_Stop);
}

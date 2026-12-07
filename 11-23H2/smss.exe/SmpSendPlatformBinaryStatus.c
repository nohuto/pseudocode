/*
 * XREFs of SmpSendPlatformBinaryStatus
 * Callers:
 *     SmpGetPlatformBinary
 *     SmpLoadDataFromRegistry
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

char __fastcall SmpSendPlatformBinaryStatus(int a1, __int64 a2, __int64 a3, unsigned __int16 *a4)
{
  bool v5; // zf
  __int64 v6; // rcx
  char *Heap; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  char *InputBuffer; // rbx
  __int64 v13; // rcx
  _EVENT_DATA_DESCRIPTOR *p_UserData; // r9
  const EVENT_DESCRIPTOR *v15; // rdx
  ULONG v16; // r8d
  unsigned __int8 *v17; // rdx
  ULONG ShareAccess; // [rsp+28h] [rbp-E0h]
  __int64 v20; // [rsp+58h] [rbp-B0h] BYREF
  HANDLE FileHandle; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+68h] [rbp-A0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+B0h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v26; // [rsp+C8h] [rbp-40h] BYREF
  __int64 *v27; // [rsp+E8h] [rbp-20h]
  __int64 v28; // [rsp+F0h] [rbp-18h]
  __int64 *v29; // [rsp+F8h] [rbp-10h]
  __int64 v30; // [rsp+100h] [rbp-8h]
  _DWORD *v31; // [rsp+108h] [rbp+0h]
  __int64 v32; // [rsp+110h] [rbp+8h]
  __int64 v33; // [rsp+118h] [rbp+10h]
  _DWORD v34[2]; // [rsp+120h] [rbp+18h] BYREF
  int v35; // [rsp+168h] [rbp+60h] BYREF

  v35 = a1;
  v5 = a1 == 0;
  FileHandle = 0LL;
  v6 = *(_QWORD *)&KeGetPcr()->MajorVersion;
  if ( !v5 )
  {
    a2 = 0LL;
  }
  Heap = (char *)RtlAllocateHeap(*(PVOID *)(v6 + 48), 8u, 0x34uLL);
  InputBuffer = Heap;
  if ( Heap )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)L"8:";
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    LODWORD(Heap) = NtOpenFile(
                      &FileHandle,
                      0x120003u,
                      &ObjectAttributes,
                      &IoStatusBlock,
                      FILE_SHARE_WRITE,
                      FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE);
    if ( (int)Heap >= 0 )
    {
      *((_DWORD *)InputBuffer + 5) = 1;
      *((_DWORD *)InputBuffer + 7) = 1;
      *(_DWORD *)InputBuffer = 1130980673;
      *((_DWORD *)InputBuffer + 1) = 1396854879;
      *((_DWORD *)InputBuffer + 2) = 52;
      *((_DWORD *)InputBuffer + 3) = 4;
      *((_DWORD *)InputBuffer + 4) = 0x40000;
      *((_DWORD *)InputBuffer + 6) = 0x40000;
      *((_DWORD *)InputBuffer + 8) = 0x40000;
      *((_DWORD *)InputBuffer + 9) = v35;
      *((_DWORD *)InputBuffer + 10) = 524290;
      *(_QWORD *)(InputBuffer + 44) = a2;
      LOBYTE(Heap) = NtDeviceIoControlFile(
                       FileHandle,
                       0LL,
                       0LL,
                       0LL,
                       &IoStatusBlock,
                       0x32C000u,
                       InputBuffer,
                       0x34u,
                       0LL,
                       0);
    }
  }
  if ( FileHandle )
  {
    LOBYTE(Heap) = NtClose(FileHandle);
  }
  if ( InputBuffer )
  {
    LOBYTE(Heap) = RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, InputBuffer);
  }
  v13 = SmpTraceHandle;
  if ( SmpTraceHandle )
  {
    if ( v35 )
    {
      *(_QWORD *)&UserData.Size = 4LL;
      UserData.Ptr = (ULONGLONG)&v35;
      p_UserData = &UserData;
      v16 = 1;
      v15 = &SmssEvt_PlatformBinaryExecutionFailed;
    }
    else
    {
      p_UserData = 0LL;
      v15 = (const EVENT_DESCRIPTOR *)&SmssEvt_PlatformBinaryExecuted;
      v16 = 0;
    }
    LOBYTE(Heap) = EtwEventWrite(SmpTraceHandle, v15, v16, p_UserData);
  }
  if ( a4 )
  {
    if ( (unsigned int)dword_14002A028 > 5 )
    {
      v17 = (unsigned __int8 *)&unk_140025E47;
      LODWORD(v20) = v35;
      v27 = &v20;
      v29 = &v22;
      v31 = v34;
      v33 = *((_QWORD *)a4 + 1);
      v34[0] = *a4;
      ShareAccess = 6;
      v32 = 2LL;
      v34[1] = 0;
LABEL_20:
      v28 = 4LL;
      v22 = a3;
      v30 = 8LL;
      LOBYTE(Heap) = tlgWriteTransfer_EtwEventWriteTransfer(v13, v17, v10, v11, ShareAccess, &v26);
    }
  }
  else if ( (unsigned int)dword_14002A028 > 5 )
  {
    v17 = (unsigned __int8 *)&dword_140025E16;
    LODWORD(v20) = v35;
    v27 = &v20;
    v29 = &v22;
    ShareAccess = 4;
    goto LABEL_20;
  }
  return (char)Heap;
}

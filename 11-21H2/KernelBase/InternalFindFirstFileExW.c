/*
 * XREFs of InternalFindFirstFileExW @ 0x180048CE0
 * Callers:
 *     FindFirstFileW @ 0x180049740 (FindFirstFileW.c)
 *     FindFirstFileExW @ 0x180089C90 (FindFirstFileExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     BasepInitializeFindFileHandle @ 0x180049610 (BasepInitializeFindFileHandle.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     BaseFindFirstDevice @ 0x18014C1E4 (BaseFindFirstDevice.c)
 */

__int64 __fastcall InternalFindFirstFileExW(PCWSTR DosName, int a2, __int64 a3, int a4, int a5, unsigned int a6)
{
  unsigned int v9; // r13d
  char v10; // si
  char v11; // r15
  PWCH Buffer; // r14
  ULONG IsDosDeviceName_U; // eax
  unsigned __int64 v14; // rbx
  USHORT Length; // ax
  USHORT v16; // cx
  unsigned int v17; // edx
  NTSTATUS v18; // eax
  NTSTATUS v19; // ebx
  unsigned int v20; // edx
  PWCH v21; // rcx
  unsigned __int8 *p_Src; // rdx
  int v23; // esi
  unsigned int v24; // eax
  bool v25; // cc
  unsigned __int64 v26; // rbx
  unsigned int v27; // eax
  unsigned __int64 v28; // rbx
  __int64 result; // rax
  NTSTATUS v30; // ecx
  ULONG v31; // ecx
  HANDLE FileHandle; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING NtName; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING FileName; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+88h] [rbp-78h] BYREF
  _WORD v37[4]; // [rsp+A8h] [rbp-58h] BYREF
  char *v38; // [rsp+B0h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B8h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE FileInformation[8]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v42; // [rsp+108h] [rbp+8h]
  __int64 v43; // [rsp+110h] [rbp+10h]
  __int64 v44; // [rsp+118h] [rbp+18h]
  int v45; // [rsp+128h] [rbp+28h]
  int v46; // [rsp+12Ch] [rbp+2Ch]
  int v47; // [rsp+138h] [rbp+38h]
  unsigned int v48; // [rsp+13Ch] [rbp+3Ch]
  int v49; // [rsp+140h] [rbp+40h]
  unsigned __int8 v50; // [rsp+144h] [rbp+44h] BYREF
  _BYTE v51[24]; // [rsp+146h] [rbp+46h] BYREF
  char Src; // [rsp+15Eh] [rbp+5Eh] BYREF

  if ( a2 >= 2 || a4 >= 2 || (v9 = a6, (a6 & 0xFFFFFFF8) != 0) )
  {
    v31 = 50;
    if ( a4 != 2 )
      v31 = 87;
    goto LABEL_70;
  }
  RtlInitUnicodeString(&DestinationString, DosName);
  v10 = 0;
  if ( !DestinationString.Length
    || (v11 = 1, DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] != 46) )
  {
    v11 = 0;
  }
  if ( !RtlDosPathNameToRelativeNtPathName_U(DosName, &NtName, (PCWSTR *)&FileName.Buffer, &RelativeName) )
  {
    v31 = 3;
    goto LABEL_70;
  }
  Buffer = NtName.Buffer;
  IsDosDeviceName_U = RtlIsDosDeviceName_U(DestinationString.Buffer);
  v14 = IsDosDeviceName_U;
  if ( IsDosDeviceName_U )
  {
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    v37[0] = v14;
    v38 = (char *)DestinationString.Buffer + (v14 >> 16);
    v37[1] = v14;
    return BaseFindFirstDevice(v37, a3);
  }
  Length = NtName.Length;
  if ( FileName.Buffer )
    v16 = NtName.Length + LOWORD(NtName.Buffer) - LOWORD(FileName.Buffer);
  else
    v16 = 0;
  FileName.Length = v16;
  FileName.MaximumLength = v16;
  if ( RelativeName.RelativeName.Length && RelativeName.RelativeName.Buffer != FileName.Buffer )
  {
    if ( !FileName.Buffer )
      goto LABEL_15;
    NtName.Buffer = RelativeName.RelativeName.Buffer;
    Length = LOWORD(FileName.Buffer) - LOWORD(RelativeName.RelativeName.Buffer);
    goto LABEL_14;
  }
  RelativeName.ContainingDirectory = 0LL;
  if ( FileName.Buffer )
  {
    Length = LOWORD(FileName.Buffer) - LOWORD(NtName.Buffer);
LABEL_14:
    NtName.MaximumLength = Length;
    NtName.Length = Length;
  }
LABEL_15:
  v17 = Length >> 1;
  if ( v17 >= 2 && NtName.Buffer[v17 - 2] != 58 && NtName.Buffer[v17 - 1] == 92 )
    v10 = 1;
  ObjectAttributes.RootDirectory = RelativeName.ContainingDirectory;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = ((a6 & 1) == 0) << 6;
  ObjectAttributes.ObjectName = &NtName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v18 = NtOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
  v19 = v18;
  if ( v10 && (v18 == -1073741565 || v18 == -1073741811) )
  {
    NtName.Length -= 2;
    v19 = NtOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
  }
  if ( v19 < 0 )
  {
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    v30 = -1073741766;
    if ( v19 == -1073741772 )
      goto LABEL_54;
    if ( v19 == -1073741788 )
      v19 = -1073741766;
LABEL_53:
    v30 = v19;
LABEL_54:
    BaseSetLastNTError(v30);
    return -1LL;
  }
  if ( !FileName.Length )
  {
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    NtClose(FileHandle);
    v31 = 2;
LABEL_70:
    RtlSetLastWin32Error(v31);
    return -1LL;
  }
  if ( FileName.Length == 6 && RtlCompareMemory(FileName.Buffer, L"*.*", 6uLL) == 6 )
  {
    FileName.Length = 2;
    goto LABEL_33;
  }
  v20 = 0;
  v21 = FileName.Buffer;
  if ( (FileName.Length & 0xFFFE) == 0 )
    goto LABEL_32;
  do
  {
    if ( v20 && *v21 == 46 && *(v21 - 1) == 42 )
      *(v21 - 1) = 60;
    if ( *v21 == 63 )
    {
      *v21 = 62;
    }
    else if ( *v21 != 42 )
    {
      goto LABEL_30;
    }
    if ( v20 && *(v21 - 1) == 46 )
      *(v21 - 1) = 34;
LABEL_30:
    ++v20;
    ++v21;
  }
  while ( v20 < FileName.Length >> 1 );
  v9 = a6;
LABEL_32:
  if ( v11 && *(v21 - 1) == 42 )
    *(v21 - 1) = 60;
LABEL_33:
  v19 = NtQueryDirectoryFileEx(
          FileHandle,
          0LL,
          0LL,
          0LL,
          &IoStatusBlock,
          FileInformation,
          0x268u,
          (FILE_INFORMATION_CLASS)(3 - (a2 != 0)),
          2 * (v9 & 4 | 1),
          &FileName);
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( v19 < 0 )
  {
    NtClose(FileHandle);
    goto LABEL_53;
  }
  p_Src = &v50;
  v23 = v47;
  *(_QWORD *)(a3 + 4) = v42;
  *(_QWORD *)(a3 + 12) = v43;
  *(_QWORD *)(a3 + 20) = v44;
  *(_DWORD *)(a3 + 28) = v46;
  *(_DWORD *)(a3 + 32) = v45;
  v24 = v48;
  v25 = v48 <= 0x206;
  *(_DWORD *)a3 = v23;
  if ( !v25 )
    v24 = 518;
  v26 = v24;
  if ( !a2 )
    p_Src = (unsigned __int8 *)&Src;
  memcpy_0((void *)(a3 + 44), p_Src, v24);
  *(_WORD *)(a3 + 2 * (v26 >> 1) + 44) = 0;
  if ( a2 )
  {
    *(_WORD *)(a3 + 564) = 0;
  }
  else
  {
    if ( v50 > 0x1Au || (v27 = (char)v50, (unsigned int)(char)v50 >= 0x18) )
      v27 = 24;
    v28 = v27;
    memcpy_0((void *)(a3 + 564), v51, v27);
    *(_WORD *)(a3 + 2 * (v28 >> 1) + 564) = 0;
  }
  if ( (v23 & 0x400) != 0 )
    *(_DWORD *)(a3 + 36) = v49;
  result = BasepInitializeFindFileHandle(FileHandle, (unsigned int)a2, v9);
  if ( !result )
  {
    NtClose(FileHandle);
    v31 = 8;
    goto LABEL_70;
  }
  return result;
}

/*
 * XREFs of LdrpResFileSize
 * Callers:
 *     LdrpResMapFile
 *     LdrpResSearchResourceHandle
 * Callees:
 *     __security_check_cookie
 *     LdrpTraceLoadMUIDll
 *     NtQueryInformationFile
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall LdrpResFileSize(char *FileHandle, _QWORD *a2)
{
  _BYTE *v4; // rsi
  _BYTE *v5; // rcx
  unsigned __int8 *v6; // rbx
  unsigned __int8 *v7; // rcx
  NTSTATUS result; // eax
  int v9; // edi
  int v10; // [rsp+30h] [rbp-68h] BYREF
  const wchar_t *v11; // [rsp+38h] [rbp-60h]
  int v12; // [rsp+40h] [rbp-58h] BYREF
  const wchar_t *v13; // [rsp+48h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-48h] BYREF
  _BYTE FileInformation[8]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v16; // [rsp+68h] [rbp-30h]

  v10 = 3145774;
  v11 = L"LdrResGetRCConfig Enter";
  v12 = 3014700;
  v13 = L"LdrResGetRCConfig Exit";
  v4 = (_BYTE *)(&SharedUserData + 901);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v5 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v5 = (_BYTE *)(&SharedUserData + 901);
  }
  v6 = (_BYTE *)(&SharedUserData + 900);
  if ( (*v5 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v7 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v7 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)&v10, *v7);
  }
  if ( a2 && (unsigned __int64)(FileHandle - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    result = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x18u, FileStandardInformation);
    v9 = result;
    if ( result < 0 )
    {
      return result;
    }
    *a2 = v16;
  }
  else
  {
    v9 = -1073741811;
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v4 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  if ( (*v4 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v6 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)&v12, *v6);
  }
  return v9;
}

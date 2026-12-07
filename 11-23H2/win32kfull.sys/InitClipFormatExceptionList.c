/*
 * XREFs of InitClipFormatExceptionList
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

// write access to const memory has been detected, the output may be wrong!
int InitClipFormatExceptionList()
{
  _DWORD *v0; // rbx
  int result; // eax
  NTSTATUS v2; // eax
  __int64 v3; // r9
  unsigned int v4; // eax
  __int64 v5; // rcx
  _DWORD *v6; // rdi
  ULONG v7; // esi
  int v8; // eax
  char v9; // r14
  unsigned __int16 v10; // ax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  ULONG Length; // [rsp+B0h] [rbp+30h] BYREF
  HANDLE KeyHandle; // [rsp+B8h] [rbp+38h] BYREF

  Length = 0;
  KeyHandle = 0LL;
  v0 = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System\\UIPI\\Clipboard\\ExceptionFormats");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( result >= 0 )
  {
    v2 = ZwQueryKey(KeyHandle, KeyFullInformation, 0LL, 0, &Length);
    if ( (v2 == STATUS_BUFFER_TOO_SMALL || v2 == STATUS_BUFFER_OVERFLOW)
      && (v0 = (_DWORD *)Win32AllocPoolZInit(Length, 1650684757LL)) != 0LL
      && ZwQueryKey(KeyHandle, KeyFullInformation, v0, Length, &Length) >= 0
      && (v4 = v0[8]) != 0
      && (gcClipFormatExceptionList = v0[8], v4 <= 0x1FFF)
      && (gpClipFormatExceptionList = Win32AllocPoolZInit(4LL * v4, 1650684757LL)) != 0LL
      && (v5 = (unsigned int)v0[10], (unsigned int)v5 < 0xFFFFFFF0)
      && (v6 = (_DWORD *)Win32AllocPoolZInit(v5 + 16, 1650684757LL)) != 0LL )
    {
      v7 = 0;
      if ( gcClipFormatExceptionList )
      {
        while ( ZwEnumerateValueKey(KeyHandle, v7, KeyValuePartialInformation, v6, v0[10] + 16, &Length) >= 0 )
        {
          v8 = v6[1];
          if ( v8 == 4 )
          {
            *(_DWORD *)(gpClipFormatExceptionList + 4LL * v7) = v6[3];
          }
          else if ( v8 == 1 )
          {
            *((_WORD *)v6 + (unsigned int)v6[2] + 6) = 0;
            v10 = UserAddAtomEx((__int64)(v6 + 3), 1LL, 2LL);
            if ( !v10 )
            {
              break;
            }
            *(_DWORD *)(gpClipFormatExceptionList + 4LL * v7) = v10;
          }
          if ( ++v7 >= gcClipFormatExceptionList )
          {
            goto LABEL_15;
          }
        }
        gcClipFormatExceptionList = v7;
      }
LABEL_15:
      Win32FreePool(v6);
    }
    else
    {
      v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          v3,
          4u,
          3u,
          0xBu,
          (LPGUID)&WPP_6f8ef7d46b593d774d138f90d88e2f4d_Traceguids);
      }
      if ( gpClipFormatExceptionList )
      {
        Win32FreePool(gpClipFormatExceptionList);
        gpClipFormatExceptionList = 0LL;
      }
      gcClipFormatExceptionList = 0;
    }
    if ( v0 )
    {
      Win32FreePool(v0);
    }
    return ZwClose(KeyHandle);
  }
  return result;
}

/*
 * XREFs of InitClipboardILDef
 * Callers:
 *     <none>
 * Callees:
 *     ?GetClipILIndexFromName@@YAIPEAGI@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void InitClipboardILDef()
{
  _DWORD *v0; // rbx
  __int64 v1; // rdi
  char v2; // dl
  NTSTATUS v3; // eax
  ULONG v4; // r14d
  ULONG v5; // esi
  int ClipILIndexFromName; // eax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  ULONG Length; // [rsp+B0h] [rbp+30h] BYREF
  HANDLE KeyHandle; // [rsp+B8h] [rbp+38h] BYREF

  Length = 0;
  KeyHandle = 0LL;
  v0 = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  v1 = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System\\UIPI\\Clipboard\\IntegrityLevelDef");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    v3 = ZwQueryKey(KeyHandle, KeyFullInformation, 0LL, 0, &Length);
    if ( v3 == STATUS_BUFFER_OVERFLOW || v3 == STATUS_BUFFER_TOO_SMALL )
    {
      v0 = (_DWORD *)Win32AllocPoolZInit(Length, 1650684757LL);
      if ( v0 )
      {
        if ( ZwQueryKey(KeyHandle, KeyFullInformation, v0, Length, &Length) >= 0 && (unsigned int)(v0[8] - 1) <= 4 )
        {
          v4 = v0[9] + 16;
          if ( v0[9] < 0xFFFFFFF0 )
          {
            v1 = Win32AllocPoolZInit(v4, 1650684757LL);
            if ( v1 )
            {
              v5 = 0;
              if ( !v0[8] )
              {
LABEL_26:
                gaClipILDef[35] = 1;
LABEL_27:
                Win32FreePool((void *)v1);
                goto LABEL_9;
              }
              while ( ZwEnumerateValueKey(KeyHandle, v5, KeyValueBasicInformation, (PVOID)v1, v4, &Length) >= 0 )
              {
                if ( *(_DWORD *)(v1 + 4) == 1 )
                {
                  ClipILIndexFromName = GetClipILIndexFromName((wchar_t *)(v1 + 12), *(_DWORD *)(v1 + 8));
                  if ( ClipILIndexFromName != -1 )
                  {
                    gaClipILDef[6 * ClipILIndexFromName + 5] = 1;
                  }
                }
                if ( ++v5 >= v0[8] )
                {
                  goto LABEL_26;
                }
              }
            }
          }
        }
      }
    }
  }
  v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      10LL,
      4u,
      3u,
      0xAu,
      (LPGUID)&WPP_6f8ef7d46b593d774d138f90d88e2f4d_Traceguids);
  }
  gaClipILDef[35] = 1;
  gaClipILDef[29] = 1;
  gaClipILDef[23] = 0;
  gaClipILDef[17] = 0;
  gaClipILDef[11] = 1;
  gaClipILDef[5] = 0;
  if ( v1 )
  {
    goto LABEL_27;
  }
LABEL_9:
  if ( v0 )
  {
    Win32FreePool(v0);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
}

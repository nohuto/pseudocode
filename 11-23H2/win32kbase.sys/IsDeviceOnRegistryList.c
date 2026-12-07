/*
 * XREFs of ?IsDeviceOnRegistryList@@YAHU_UNICODE_STRING@@0H@Z
 * Callers:
 *     ?IsMouseDeviceOnWhiteList@@YAHPEAUDEVICEINFO@@PEAU_DEVICE_OBJECT@@H@Z
 *     IsMouseDeviceOnIgnoreList
 * Callees:
 *     ?CompareDeviceVIDPID@@YAHU_UNICODE_STRING@@PEAU_KEY_VALUE_FULL_INFORMATION@@K@Z
 *     Win32AllocPoolZInit
 *     Win32FreePool
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

_BOOL8 __fastcall IsDeviceOnRegistryList(struct _UNICODE_STRING *a1, struct _UNICODE_STRING *a2, int a3)
{
  BOOL v5; // esi
  _BYTE *v6; // rdi
  ULONG v7; // r12d
  NTSTATUS v8; // r14d
  struct _KEY_VALUE_FULL_INFORMATION *v9; // rdi
  int v10; // r13d
  char v11; // dl
  char v12; // dl
  __int64 v14; // [rsp+40h] [rbp-39h]
  __int64 v15; // [rsp+48h] [rbp-31h]
  HANDLE KeyHandle; // [rsp+50h] [rbp-29h] BYREF
  struct _UNICODE_STRING v17; // [rsp+60h] [rbp-19h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-9h] BYREF
  ULONG ResultLength; // [rsp+E0h] [rbp+67h] BYREF
  ULONG Length; // [rsp+F8h] [rbp+7Fh] BYREF

  ObjectAttributes.ObjectName = a1;
  KeyHandle = 0LL;
  ResultLength = 0;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  v5 = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    if ( ZwQueryValueKey(KeyHandle, a2, KeyValuePartialInformation, 0LL, 0, &ResultLength) == STATUS_OBJECT_NAME_NOT_FOUND
      || !ResultLength )
    {
      if ( a3 && a2->Length >= 0x2Au )
      {
        v7 = 0;
        Length = 0;
        while ( !v5 )
        {
          v8 = ZwEnumerateValueKey(KeyHandle, v7, KeyValueFullInformation, 0LL, 0, &Length);
          if ( v8 != STATUS_BUFFER_TOO_SMALL )
          {
            if ( v8 != STATUS_NO_MORE_ENTRIES )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v12 = 1, WPP_GLOBAL_Control->Level < 3u) )
              {
                v12 = 0;
              }
              if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v14) = v8;
                WPP_RECORDER_AND_TRACE_SF_D(
                  WPP_GLOBAL_Control->Logger,
                  v12,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gRimLog,
                  3u,
                  1u,
                  0x11u,
                  &WPP_3ba5ca1bd3d034373d45e0ad3df26bc4_Traceguids,
                  v14);
              }
            }
            break;
          }
          v9 = (struct _KEY_VALUE_FULL_INFORMATION *)Win32AllocPoolZInit(Length, 0x78657355u);
          if ( v9 )
          {
            v8 = ZwEnumerateValueKey(KeyHandle, v7, KeyValueFullInformation, v9, Length, &Length);
            if ( v8 >= 0 )
            {
              v10 = *((unsigned __int8 *)&v9->TitleIndex + v9->DataOffset);
              if ( (unsigned int)(v10 - 1) <= 1
                && v9->Type == 4
                && v9->NameLength >= 0x2A
                && RtlCompareMemory(v9->Name, L"HID", 6uLL) == 6 )
              {
                v17 = *a2;
                v5 = CompareDeviceVIDPID(&v17, v9, v10) != 0;
              }
              else
              {
                v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                   && WPP_GLOBAL_Control->Level >= 4u;
                if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v15) = v9->NameLength;
                  LODWORD(v14) = v10;
                  WPP_RECORDER_AND_TRACE_SF_dd(
                    WPP_GLOBAL_Control->Logger,
                    v11,
                    WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                    gRimLog,
                    4u,
                    1u,
                    0x10u,
                    &WPP_3ba5ca1bd3d034373d45e0ad3df26bc4_Traceguids,
                    v14,
                    v15);
                }
              }
            }
            Win32FreePool((char *)v9);
          }
          ++v7;
          if ( v8 == STATUS_NO_MORE_ENTRIES )
          {
            break;
          }
        }
      }
    }
    else
    {
      v6 = Win32AllocPoolZInit(ResultLength, 0x78657355u);
      if ( v6 )
      {
        if ( ZwQueryValueKey(KeyHandle, a2, KeyValuePartialInformation, v6, ResultLength, &ResultLength) >= 0
          && *((_DWORD *)v6 + 1) == 4 )
        {
          v5 = (unsigned __int8)(v6[12] - 1) <= 2u;
        }
        Win32FreePool(v6);
      }
    }
    ZwClose(KeyHandle);
  }
  return v5;
}

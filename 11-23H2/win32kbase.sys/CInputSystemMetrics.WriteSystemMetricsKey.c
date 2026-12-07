/*
 * XREFs of ?WriteSystemMetricsKey@CInputSystemMetrics@@AEBAXKW4tagHPD_REGISTRY_HIVE@@@Z
 * Callers:
 *     ?UpdatePointerDeviceSystemMetrics@CInputSystemMetrics@@QEAAXPEBUDEVICEINFO@@_N@Z
 *     ForceUpdatePointerDeviceSystemMetrics
 *     InitializeInputComponents
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CInputSystemMetrics::WriteSystemMetricsKey(__int64 a1, int a2, int a3)
{
  int v3; // r8d
  const WCHAR *v4; // rdx
  NTSTATUS v5; // ebx
  int v6; // r8d
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-9h] BYREF
  UNICODE_STRING ValueName; // [rsp+58h] [rbp+7h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp+17h] BYREF
  int Data; // [rsp+C0h] [rbp+6Fh] BYREF
  HANDLE KeyHandle; // [rsp+D0h] [rbp+7Fh] BYREF

  Data = a2;
  if ( gProtocolType != -1 )
  {
    if ( a3 )
    {
      v3 = a3 - 1;
      if ( v3 )
      {
        if ( v3 != 2 )
        {
          v6 = 206;
          goto LABEL_13;
        }
        v4 = L"\\Registry\\Machine\\Software\\WowAA32Node\\Microsoft\\Windows\\Tablet PC";
      }
      else
      {
        v4 = L"\\Registry\\Machine\\Software\\Wow6432Node\\Microsoft\\Windows\\Tablet PC";
      }
    }
    else
    {
      v4 = L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\Tablet PC";
    }
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, v4);
    ObjectAttributes.ObjectName = &DestinationString;
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    ObjectAttributes.RootDirectory = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    KeyHandle = 0LL;
    if ( ZwCreateKey(&KeyHandle, KEY_WRITE, &ObjectAttributes, 0, 0LL, 1u, 0LL) >= 0 )
    {
      ValueName = 0LL;
      RtlInitUnicodeString(&ValueName, L"IsTabletPC");
      v5 = ZwSetValueKey(KeyHandle, &ValueName, 0, 4u, &Data, 4u);
      ZwClose(KeyHandle);
      if ( v5 >= 0 )
      {
        return;
      }
    }
    v6 = 249;
LABEL_13:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v6);
  }
}

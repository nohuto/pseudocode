/*
 * XREFs of WfpRegOpenKey @ 0x1C00BB9B0
 * Callers:
 *     WfpAleBfeWatchDogInitalize @ 0x1C00BA4DC (WfpAleBfeWatchDogInitalize.c)
 *     WfpRegNotifyCreate @ 0x1C00BB654 (WfpRegNotifyCreate.c)
 *     WfpAleInitializeRegistryConfig @ 0x1C00BB774 (WfpAleInitializeRegistryConfig.c)
 *     WfpAleRegKeyChangeCallback @ 0x1C0153F20 (WfpAleRegKeyChangeCallback.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpRegOpenKey(PHANDLE KeyHandle, const WCHAR *a2, _DWORD *a3)
{
  __int64 v5; // rdi
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  __int64 v9; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  *a3 = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  v5 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  v6 = ZwOpenKey(KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v6 < 0 )
  {
    if ( v6 == -1073741772 )
      return v5;
  }
  else if ( !v6 )
  {
    *a3 = 1;
    return v5;
  }
  v9 = WfpReportSysErrorAsNtStatus(v7, (int)"ZwOpenKey", v6);
  v5 = v9;
  if ( v9 )
    WfpReportError(v9, (int)"WfpRegOpenKey");
  return v5;
}

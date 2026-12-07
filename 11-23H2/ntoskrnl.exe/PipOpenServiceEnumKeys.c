/*
 * XREFs of PipOpenServiceEnumKeys
 * Callers:
 *     IoOpenDriverRegistryKey
 *     IopGetOriginalServiceName
 *     PiDevCfgMakeServiceBootStart
 *     PiDevCfgVerifyService
 *     PiGetServiceNameInfo
 *     PipApplyFunctionToServiceInstances
 *     PipCallDriverAddDeviceQueryRoutine
 *     PipDmgGetDriverDmarCompatLevel
 *     PipGetDriverKsrGuid
 *     PipHardwareConfigActivateService
 *     PiProcessDriverInstance
 *     PipServiceInstanceToDeviceInstance
 *     PnpDriverLoadingFailed
 *     PpDevCfgInit
 * Callees:
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxGetCachedNodeBaseKey
 *     IopCreateRegistryKeyEx
 *     ZwClose
 *     ZwOpenKey
 */

int __fastcall PipOpenServiceEnumKeys(UNICODE_STRING *a1, ACCESS_MASK a2, HANDLE *a3, HANDLE *a4, char a5)
{
  int result; // eax
  int v10; // eax
  int v11; // ebx
  __int64 *v12; // rbx
  HANDLE KeyHandle; // [rsp+38h] [rbp-21h] BYREF
  void *v14; // [rsp+40h] [rbp-19h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-11h] BYREF
  UNICODE_STRING v16; // [rsp+50h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+7h] BYREF

  Handle = 0LL;
  v14 = 0LL;
  v16 = 0LL;
  result = PnpCtxGetCachedContextBaseKey(*(__int64 *)&PiPnpRtlCtx, 6, &v14);
  if ( result >= 0 )
  {
    memset(&ObjectAttributes.Attributes + 1, 0, 20);
    KeyHandle = 0LL;
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ObjectAttributes.RootDirectory = v14;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = a1;
    result = ZwOpenKey(&KeyHandle, a2, &ObjectAttributes);
    if ( result == -1073741772 )
    {
      v12 = 0LL;
      while ( 1 )
      {
        if ( !v12 )
        {
          v12 = (__int64 *)(*(_QWORD *)&PiPnpRtlCtx + 8LL);
        }
        v12 = (__int64 *)*v12;
        if ( v12 == (__int64 *)(*(_QWORD *)&PiPnpRtlCtx + 8LL) || !v12 )
        {
          return -1073741772;
        }
        result = PnpCtxGetCachedNodeBaseKey(*(__int64 *)&PiPnpRtlCtx, v12, 6, &v14);
        if ( result < 0 )
        {
          if ( result != -2147483622 )
          {
            return result;
          }
          return -1073741772;
        }
        memset(&ObjectAttributes.Attributes + 1, 0, 20);
        KeyHandle = 0LL;
        *(_QWORD *)&ObjectAttributes.Length = 48LL;
        ObjectAttributes.RootDirectory = v14;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        ObjectAttributes.ObjectName = a1;
        result = ZwOpenKey(&KeyHandle, a2, &ObjectAttributes);
        if ( result != -1073741772 )
        {
          goto LABEL_3;
        }
      }
    }
    else
    {
LABEL_3:
      if ( result >= 0 )
      {
        if ( a4 || a5 )
        {
          *(_DWORD *)&v16.Length = 655368;
          v16.Buffer = L"Enum";
          if ( a5 )
          {
            v10 = IopCreateRegistryKeyEx(&Handle, KeyHandle, &v16, a2, 1u, 0LL);
          }
          else
          {
            memset(&ObjectAttributes.Attributes + 1, 0, 20);
            ObjectAttributes.RootDirectory = KeyHandle;
            *(_QWORD *)&ObjectAttributes.Length = 48LL;
            ObjectAttributes.ObjectName = &v16;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
            v10 = ZwOpenKey(&Handle, a2, &ObjectAttributes);
          }
          v11 = v10;
          if ( v10 < 0 )
          {
            ZwClose(KeyHandle);
            return v11;
          }
          if ( a4 )
          {
            *a4 = Handle;
          }
          else
          {
            ZwClose(Handle);
          }
        }
        if ( a3 )
        {
          *a3 = KeyHandle;
        }
        else
        {
          ZwClose(KeyHandle);
        }
        return 0;
      }
    }
  }
  return result;
}

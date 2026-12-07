/*
 * XREFs of IoGetEnvironmentVariableEx
 * Callers:
 *     ExpGetFirmwareEnvironmentVariable
 *     ExpSetBootEntry
 *     ExpSetDriverEntry
 *     IopCachePreviousBootData
 *     IopInitializeOfflineCrashDump
 *     NtDeleteBootEntry
 *     NtDeleteDriverEntry
 *     NtGetEnvironmentVariableEx
 *     NtQueryBootEntryOrder
 *     NtQueryBootOptions
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IopOpenSystemVariableDevice
 *     ObfDereferenceObject
 */

__int64 __fastcall IoGetEnvironmentVariableEx(const size_t *a1, __int64 a2, __int64 a3, int *a4, int *a5)
{
  int v9; // edi
  PVOID v10; // rbx
  int v12; // eax
  __int64 v13; // [rsp+20h] [rbp-A1h]
  int v14; // [rsp+40h] [rbp-81h] BYREF
  PVOID Object; // [rsp+48h] [rbp-79h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+50h] [rbp-71h] BYREF
  __int64 (__fastcall **v17)(int, int, int, int, __int64, __int64, __int64); // [rsp+58h] [rbp-69h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v19[16]; // [rsp+80h] [rbp-41h] BYREF
  __int64 v20; // [rsp+90h] [rbp-31h]
  int v21; // [rsp+98h] [rbp-29h]
  int v22; // [rsp+9Ch] [rbp-25h]
  PVOID *p_Object; // [rsp+A0h] [rbp-21h]
  int v24; // [rsp+A8h] [rbp-19h]
  int v25; // [rsp+ACh] [rbp-15h]
  PDEVICE_OBJECT *p_DeviceObject; // [rsp+B0h] [rbp-11h]
  int v27; // [rsp+B8h] [rbp-9h]
  int v28; // [rsp+BCh] [rbp-5h]
  __int64 (__fastcall ***v29)(int, int, int, int, __int64, __int64, __int64); // [rsp+C0h] [rbp-1h]
  int v30; // [rsp+C8h] [rbp+7h]
  int v31; // [rsp+CCh] [rbp+Bh]

  DeviceObject = 0LL;
  Object = 0LL;
  v17 = 0LL;
  v14 = -559038737;
  v9 = IopOpenSystemVariableDevice((PFILE_OBJECT *)&Object, &DeviceObject, &v17);
  if ( v9 >= 0 )
  {
    v13 = a3;
    v10 = Object;
    v9 = (*v17)((int)Object, (int)DeviceObject, (int)a1, a2, v13, (__int64)a4, (__int64)&v14);
    if ( a5 )
    {
      *a5 = v14;
    }
    if ( v10 )
    {
      ObfDereferenceObject(v10);
    }
  }
  if ( (unsigned int)dword_140C038A8 > 5 && tlgKeywordOn((__int64)&dword_140C038A8, 0x200000000000LL) )
  {
    tlgCreate1Sz_wchar_t((__int64)v19, a1);
    v12 = *a4;
    v22 = 0;
    v25 = 0;
    v28 = 0;
    v31 = 0;
    LODWORD(Object) = v12;
    p_Object = &Object;
    LODWORD(DeviceObject) = v14;
    p_DeviceObject = &DeviceObject;
    v29 = &v17;
    v24 = 4;
    v27 = 4;
    v30 = 4;
    v20 = a2;
    v21 = 16;
    LODWORD(v17) = v9;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C038A8, (unsigned __int8 *)byte_14002C805, 0LL, 0LL, 7u, &v18);
  }
  return (unsigned int)v9;
}

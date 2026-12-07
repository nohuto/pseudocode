/*
 * XREFs of ?ReadCalibrationDataImp@@YAJU_UNICODE_STRING@@0PEAKPEAPEAE@Z
 * Callers:
 *     ReadTiltCalibrationData
 * Callees:
 *     ?RegQueryValueCal@@YAJPEAXU_UNICODE_STRING@@KPEAEKPEAK@Z
 *     memset_0
 *     ValidateCalibrationData
 */

__int64 __fastcall ReadCalibrationDataImp(
        struct _UNICODE_STRING *a1,
        struct _UNICODE_STRING *a2,
        unsigned int *a3,
        unsigned __int8 **a4)
{
  int v7; // ebx
  __int64 v8; // r8
  unsigned __int8 *v9; // rax
  unsigned int v10; // eax
  unsigned __int8 *v11; // r9
  __int64 v12; // r8
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+28h] BYREF

  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = a2;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  v7 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v7 >= 0 )
  {
    ValueName = *a1;
    v7 = RegQueryValueCal(KeyHandle, &ValueName, v8, 0LL, 0, a3);
    if ( v7 == -1073741789 && *a3 - 40 <= 0xFFD7 )
    {
      if ( *a4 )
      {
        Win32FreePool(*a4);
        *a4 = 0LL;
      }
      v9 = (unsigned __int8 *)Win32AllocPoolZInit(*a3, 2020635477LL);
      *a4 = v9;
      if ( v9 )
      {
        memset_0(v9, 0, *a3);
        v10 = *a3;
        v11 = *a4;
        ValueName = *a1;
        v7 = RegQueryValueCal(KeyHandle, &ValueName, v12, v11, v10, a3);
        if ( v7 >= 0 && !(unsigned int)ValidateCalibrationData(*a3, (__int64)*a4, 3) )
        {
          v7 = -1073741668;
        }
      }
      else
      {
        v7 = -1073741670;
      }
    }
    ZwClose(KeyHandle);
    if ( v7 < 0 )
    {
      *a3 = 0;
      if ( *a4 )
      {
        Win32FreePool(*a4);
        *a4 = 0LL;
      }
    }
  }
  return (unsigned int)v7;
}

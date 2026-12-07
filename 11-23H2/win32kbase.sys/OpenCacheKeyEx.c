/*
 * XREFs of OpenCacheKeyEx
 * Callers:
 *     ?IsDesktopHeapLoggingOn@@YAHXZ
 *     ?UserInitialize@@YAJXZ
 *     CheckDesktopPolicy
 *     CheckDesktopPolicyChange
 *     FastGetProfileDwordEx
 *     FastGetProfileKeysW
 *     FastGetProfileStringW
 *     FastGetProfileValue
 *     FastWriteProfileStringW
 *     FastWriteProfileValue
 *     InitCreateUserSubsystem
 *     Initialize
 *     InitializeWin32KSyscallFilter
 *     InitScancodeMap
 *     Win32UserInitialize
 *     xxxUpdatePerUserAccessPackSettings
 * Callees:
 *     ?InitPreviousUserString@@YAXXZ
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     AccessCheckObject
 */

HANDLE __fastcall OpenCacheKeyEx(const UNICODE_STRING *a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 v4; // rsi
  __int64 v5; // rbx
  ACCESS_MASK v7; // r12d
  const UNICODE_STRING *v8; // r15
  PVOID CurrentProcess; // r13
  int v10; // r14d
  __int64 v11; // rsi
  int v12; // eax
  const UNICODE_STRING *v13; // rdx
  __int64 v14; // rcx
  unsigned int *v15; // rax
  NTSTATUS v16; // eax
  int v17; // r15d
  NTSTATUS v18; // eax
  PVOID v19; // r13
  UNICODE_STRING Destination; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  PVOID Object; // [rsp+48h] [rbp-B8h] BYREF
  const UNICODE_STRING *v24; // [rsp+50h] [rbp-B0h]
  void *v25; // [rsp+58h] [rbp-A8h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Source[32]; // [rsp+90h] [rbp-70h] BYREF
  char v28; // [rsp+D0h] [rbp-30h] BYREF

  v4 = (unsigned int)a2;
  v5 = 0LL;
  v24 = a1;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  v7 = a3;
  v8 = a1;
  CurrentProcess = (PVOID)PsGetCurrentProcess(a1, a2, a3);
  v25 = CurrentProcess;
  KeyHandle = 0LL;
  if ( qword_1C028DD08 && (int)qword_1C028DD08() >= 0 )
  {
    if ( qword_1C028DD10 )
    {
      return (HANDLE)qword_1C028DD10((unsigned int)v4, v7, a4);
    }
    return (HANDLE)v5;
  }
  if ( v7 == 131097 && ((_DWORD)v4 == 4 || (_DWORD)v4 == 23) )
  {
    v10 = *a4;
  }
  else
  {
    if ( a4 && (*a4 & 0x10) != 0 )
    {
LABEL_40:
      *a4 = 0;
      return 0LL;
    }
    v10 = 1;
  }
  v11 = 16 * v4;
  while ( 1 )
  {
    *(_DWORD *)&Destination.Length = 0x2000000;
    Destination.Buffer = (PWCH)&v28;
    if ( (v10 & 4) != 0 )
    {
      RtlAppendUnicodeToString(&Destination, L"\\Registry\\Machine\\");
      RtlAppendUnicodeToString(&Destination, L"Software\\Policies\\Microsoft\\Windows\\");
      v12 = -5;
    }
    else
    {
      if ( *off_1C0239C90[*(unsigned int *)((char *)&unk_1C02398E0 + v11)] == 77 )
      {
        RtlAppendUnicodeToString(&Destination, L"\\Registry\\Machine\\");
      }
      else
      {
        if ( v8 )
        {
          v13 = v8;
        }
        else
        {
          InitPreviousUserString();
          v13 = &PreviousUserString;
        }
        RtlAppendUnicodeStringToString(&Destination, v13);
      }
      if ( (v10 & 2) != 0 )
      {
        RtlAppendUnicodeToString(&Destination, L"Software\\Policies\\Microsoft\\Windows\\");
        v12 = -3;
      }
      else if ( (v10 & 8) != 0 )
      {
        RtlAppendUnicodeToString(&Destination, L"Remote\\");
        v15 = (unsigned int *)SGDGetUserSessionState(v14);
        RtlStringCchPrintfW(Source, 32LL, L"%ld\\", *v15);
        RtlAppendUnicodeToString(&Destination, Source);
        v12 = -9;
      }
      else
      {
        if ( a4 && (*a4 & 0x10) != 0 )
        {
          goto LABEL_40;
        }
        v12 = -2;
      }
    }
    v10 &= v12;
    RtlAppendUnicodeToString(&Destination, off_1C0239C90[*(unsigned int *)((char *)&unk_1C02398E0 + v11)] + 1);
    RtlAppendUnicodeToString(&Destination, *(PCWSTR *)((char *)&unk_1C02398E0 + v11 + 8));
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &Destination;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v16 = ZwOpenKey(&KeyHandle, v7, &ObjectAttributes);
    v17 = v16;
    if ( v7 != 131097 && CurrentProcess != gpepCSRSS && CurrentProcess != (PVOID)gpepInit )
    {
      if ( v16 < 0 )
      {
        goto LABEL_37;
      }
      Object = 0LL;
      v18 = ObReferenceObjectByHandle(KeyHandle, v7, 0LL, 0, &Object, 0LL);
      v19 = Object;
      if ( v18 < 0 )
      {
        ZwClose(KeyHandle);
        v17 = -1073741790;
        goto LABEL_37;
      }
      if ( !AccessCheckObject((__int64)Object, v7, 1, &KeyMapping) )
      {
        ZwClose(KeyHandle);
        v17 = -1073741790;
      }
      ObfDereferenceObject(v19);
    }
    if ( v17 >= 0 )
    {
      break;
    }
LABEL_37:
    if ( !v10 )
    {
      break;
    }
    v8 = v24;
    CurrentProcess = v25;
  }
  if ( a4 )
  {
    *a4 = v10;
  }
  if ( v17 >= 0 )
  {
    return KeyHandle;
  }
  return (HANDLE)v5;
}

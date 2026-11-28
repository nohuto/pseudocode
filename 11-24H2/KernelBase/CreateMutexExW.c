/*
 * XREFs of CreateMutexExW @ 0x1800680B0
 * Callers:
 *     CreateMutexExA @ 0x180067020 (CreateMutexExA.c)
 *     CreateMutexA @ 0x180067D00 (CreateMutexA.c)
 *     ?WerpHeapCreate@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z @ 0x180069714 (-WerpHeapCreate@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z.c)
 *     ??0TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x1800879D0 (--0TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ.c)
 *     ?CreateLock@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@5@AEAW4TestFlags@@@Z @ 0x1800FAEE4 (-CreateLock@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA-AV-$uniqu.c)
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180100D30 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?CreateLock@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1801726F4 (-CreateLock@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEAA-AV-$unique_any_t@V-$un.c)
 *     ??$create_global_mutex@I@details@fc@@YAJAEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@PEBGI@Z @ 0x180178D54 (--$create_global_mutex@I@details@fc@@YAJAEAV-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resou.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BaseGetNamedObjectDirectory @ 0x180068810 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall CreateMutexExW(
        LPSECURITY_ATTRIBUTES lpMutexAttributes,
        LPCWSTR lpName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  _OBJECT_ATTRIBUTES *p_ObjectAttributes; // rdi
  char v6; // bl
  void *lpSecurityDescriptor; // r15
  int v9; // esi
  int NamedObjectDirectory; // eax
  ULONG v11; // ecx
  void *v13; // rdx
  bool bInheritHandle; // cf
  void *v15; // [rsp+20h] [rbp-50h] BYREF
  HANDLE MutantHandle; // [rsp+28h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF

  p_ObjectAttributes = 0LL;
  MutantHandle = 0LL;
  v6 = dwFlags;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  if ( (dwFlags & 0xFFFFFFFE) != 0 )
  {
    BaseSetLastNTError(-1073741583);
    return 0LL;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v15 = 0LL;
    if ( lpMutexAttributes )
    {
      lpSecurityDescriptor = lpMutexAttributes->lpSecurityDescriptor;
      v9 = lpMutexAttributes->bInheritHandle ? 2 : 0;
    }
    else
    {
      v9 = 0;
      lpSecurityDescriptor = 0LL;
    }
    NamedObjectDirectory = BaseGetNamedObjectDirectory(&v15);
    if ( NamedObjectDirectory < 0 )
      goto LABEL_17;
    ObjectAttributes.RootDirectory = v15;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = v9 | 0x80;
    ObjectAttributes.SecurityDescriptor = lpSecurityDescriptor;
  }
  else
  {
    if ( !lpMutexAttributes )
      goto LABEL_10;
    v13 = lpMutexAttributes->lpSecurityDescriptor;
    bInheritHandle = lpMutexAttributes->bInheritHandle;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = 0LL;
    ObjectAttributes.SecurityDescriptor = v13;
    ObjectAttributes.Attributes = bInheritHandle ? 2 : 0;
  }
  ObjectAttributes.SecurityQualityOfService = 0LL;
  ObjectAttributes.Length = 48;
  if ( pfnAdjustObjectAttributesForPrivateNamespace )
    pfnAdjustObjectAttributesForPrivateNamespace(&ObjectAttributes);
  p_ObjectAttributes = &ObjectAttributes;
LABEL_10:
  NamedObjectDirectory = NtCreateMutant(&MutantHandle, dwDesiredAccess, p_ObjectAttributes, v6 & 1);
  if ( NamedObjectDirectory < 0 )
  {
LABEL_17:
    BaseSetLastNTError(NamedObjectDirectory);
    return 0LL;
  }
  if ( NamedObjectDirectory == 0x40000000 )
    v11 = 183;
  else
    v11 = 0;
  RtlSetLastWin32Error(v11);
  return MutantHandle;
}

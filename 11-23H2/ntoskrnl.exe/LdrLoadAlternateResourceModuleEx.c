/*
 * XREFs of LdrLoadAlternateResourceModuleEx
 * Callers:
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpResSearchResourceMappedFile
 *     LdrResSearchResource
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     DownLevelLangIDToLanguageName
 *     LdrpGetFromMUIMemCache
 *     LdrpGetResourceFileName
 *     LdrpKrnGetDataTableEntry
 *     LdrpMapResourceFile
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrpVerifyAlternateResourceModuleEx
 *     memset
 *     MmUnmapViewInSystemSpace
 *     ZwClose
 */

NTSTATUS LdrLoadAlternateResourceModuleEx(
        PVOID DllHandle,
        LANGID LanguageId,
        PVOID *BaseAddress,
        SIZE_T *Size,
        ULONG Flags)
{
  int v7; // r13d
  unsigned __int64 v9; // rsi
  PVOID *DataTableEntry; // rax
  ULONG v12; // edi
  const WCHAR *v13; // r8
  int ResourceFileName; // edi
  __int64 v15; // r8
  SIZE_T v16; // rsi
  PVOID MappedBase; // [rsp+40h] [rbp-348h] BYREF
  ULONG_PTR v18; // [rsp+48h] [rbp-340h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-338h] BYREF
  int v20; // [rsp+58h] [rbp-330h]
  UNICODE_STRING v21; // [rsp+60h] [rbp-328h] BYREF
  PVOID *v22; // [rsp+78h] [rbp-310h]
  WCHAR v23[88]; // [rsp+80h] [rbp-308h] BYREF
  char v24; // [rsp+130h] [rbp-258h] BYREF

  v7 = LanguageId;
  MappedBase = 0LL;
  Handle = 0LL;
  v21 = 0LL;
  memset(v23, 0, 0xAAuLL);
  v18 = 0LL;
  if ( !DllHandle || !(_WORD)v7 || !BaseAddress )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = (unsigned __int64)LdrpGetFromMUIMemCache((unsigned __int64)DllHandle, v7, &v18, 4);
  if ( v9 == -1LL )
  {
    *BaseAddress = 0LL;
    return STATUS_MUI_FILE_NOT_LOADED;
  }
  if ( v9 )
  {
    *BaseAddress = (PVOID)v9;
    if ( Size )
    {
      *Size = v18;
    }
    v20 = 0;
    return 0;
  }
  DataTableEntry = LdrpKrnGetDataTableEntry((unsigned __int64)DllHandle);
  v22 = DataTableEntry;
  if ( DataTableEntry )
  {
    v21.Buffer = (wchar_t *)&v24;
    *(_DWORD *)&v21.Length = 34078720;
    v12 = Flags & 0x1000000;
    if ( (Flags & 0x1000000) != 0 )
    {
LABEL_14:
      v13 = L".mun";
      if ( !v12 )
      {
        v13 = L".mui";
      }
      ResourceFileName = LdrpGetResourceFileName((__int64)DataTableEntry, v12 != 0, v13, v23, &v21);
      if ( ResourceFileName >= 0 )
      {
        ResourceFileName = LdrpMapResourceFile((__int64)DllHandle, &v21, &Handle, &MappedBase, &v18);
        if ( ResourceFileName >= 0 )
        {
          v9 = (unsigned __int64)MappedBase | 1;
          if ( !LdrpVerifyAlternateResourceModuleEx(
                  DllHandle,
                  (void *)((unsigned __int64)MappedBase | 1),
                  v15,
                  v23,
                  Flags) )
          {
            MmUnmapViewInSystemSpace(MappedBase);
            ZwClose(Handle);
            Handle = 0LL;
            v9 = 0LL;
            ResourceFileName = -1073020926;
          }
        }
      }
      goto LABEL_18;
    }
    if ( (unsigned int)DownLevelLangIDToLanguageName(v7, (char *)v23, 85, 2) )
    {
      DataTableEntry = v22;
      goto LABEL_14;
    }
    DbgPrintEx(0x55u, 1u, "LDR: No Locale name for LangId %d \n", v7);
  }
  ResourceFileName = -1073020927;
LABEL_18:
  if ( !v9 )
  {
    v9 = -1LL;
  }
  MappedBase = (PVOID)v9;
  v16 = v18;
  LdrpSetAlternateResourceModuleHandle((__int64)DllHandle, &MappedBase, &Handle, 0LL, v7, 1, ResourceFileName, v18);
  if ( MappedBase == (PVOID)-1LL )
  {
    *BaseAddress = 0LL;
  }
  else
  {
    *BaseAddress = MappedBase;
    if ( Size )
    {
      *Size = v16;
    }
    return 0;
  }
  return ResourceFileName;
}

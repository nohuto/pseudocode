/*
 * XREFs of LdrpInitializeNtdllDataTableEntry
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     LdrpAllocateModuleEntry
 *     LdrpAllocateUnicodeString
 *     LdrpFreeUnicodeString
 *     LdrpGetBaseNameFromFullName
 *     LdrpInsertDataTableEntry
 *     LdrpInsertModuleToIndex
 *     LdrpLogDllState
 *     LdrpLogInternal
 *     LdrpProcessMappedModule
 *     LdrpRecordModuleDependency
 *     RtlAppendUnicodeStringToString
 *     RtlCopyUnicodeString
 *     RtlImageNtHeaderEx
 */

__int64 __fastcall LdrpInitializeNtdllDataTableEntry(
        PVOID BaseOfImage,
        __int64 *a2,
        __int64 a3,
        const UNICODE_STRING *a4,
        _OWORD *a5)
{
  char *ModuleEntry; // rax
  __int64 v10; // rbx
  __int64 v11; // rdi
  _UNICODE_STRING *v12; // rcx
  int UnicodeString; // esi
  PIMAGE_NT_HEADERS v15[5]; // [rsp+30h] [rbp-28h] BYREF

  RtlImageNtHeaderEx(3u, BaseOfImage, 0LL, v15);
  ModuleEntry = LdrpAllocateModuleEntry(0LL);
  v10 = (__int64)ModuleEntry;
  if ( !ModuleEntry )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      4543LL,
      "LdrpInitializeNtdllDataTableEntry",
      0,
      "Allocating a data table entry for the system DLL failed\n");
    UnicodeString = -1073741801;
    v11 = 72LL;
    goto LABEL_14;
  }
  *(_DWORD *)(*((_QWORD *)ModuleEntry + 19) + 24LL) = -1;
  *(_WORD *)(**((_QWORD **)ModuleEntry + 19) - 52LL) = -1;
  *((_DWORD *)ModuleEntry + 26) |= 0x204u;
  if ( !a3 )
  {
    *((_QWORD *)ModuleEntry + 31) -= unk_18019C320;
  }
  v11 = (__int64)(ModuleEntry + 72);
  v12 = (_UNICODE_STRING *)(ModuleEntry + 72);
  if ( a4 )
  {
    UnicodeString = LdrpAllocateUnicodeString(v12, a4->Length);
    if ( UnicodeString < 0 )
    {
      goto LABEL_11;
    }
    RtlCopyUnicodeString((PCUNICODE_STRING)(v10 + 72), a4);
    LdrpGetBaseNameFromFullName((UNICODE_STRING *)(v10 + 72), v10 + 88);
  }
  else
  {
    *(_OWORD *)v11 = *a5;
    RtlAppendUnicodeStringToString(v12, &NtDllName);
    *(UNICODE_STRING *)(v10 + 88) = NtDllName;
  }
  *(_QWORD *)(v10 + 48) = BaseOfImage;
  if ( a3 )
  {
    *(_DWORD *)(v10 + 268) = 9;
  }
  LdrpInsertDataTableEntry(v10);
  LdrpLogDllState(*(_QWORD *)(v10 + 48), (unsigned __int16 *)(v10 + 72), 5285);
  LdrpInsertModuleToIndex(v10, &v15[0]->Signature);
  LODWORD(v15[0]) = LdrpProcessMappedModule(v10, 0, 1);
  UnicodeString = (int)v15[0];
  if ( SLODWORD(v15[0]) < 0 )
  {
LABEL_11:
    if ( UnicodeString >= 0 )
    {
      return (unsigned int)UnicodeString;
    }
    goto LABEL_14;
  }
  LdrpLogDllState(*(_QWORD *)(v10 + 48), (unsigned __int16 *)(v10 + 72), 5294);
  if ( !a3 )
  {
LABEL_10:
    *(_DWORD *)(*(_QWORD *)(v10 + 152) + 56LL) = 9;
    *a2 = v10;
    goto LABEL_11;
  }
  LdrpRecordModuleDependency(LdrpNtDllDataTableEntry, v10, 0LL, v15);
  UnicodeString = (int)v15[0];
  if ( SLODWORD(v15[0]) >= 0 )
  {
    *(_QWORD *)(v10 + 184) = *(_QWORD *)(a3 + 48);
    *(_DWORD *)(a3 + 304) = 3;
    *(_QWORD *)(a3 + 296) = *(_QWORD *)(v10 + 48);
    *(_DWORD *)(v10 + 304) = 2;
    goto LABEL_10;
  }
LABEL_14:
  if ( v10 )
  {
    LdrpFreeUnicodeString((UNICODE_STRING *)v11);
  }
  return (unsigned int)UnicodeString;
}

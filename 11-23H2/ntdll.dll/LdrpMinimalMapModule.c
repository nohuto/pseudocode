/*
 * XREFs of LdrpMinimalMapModule
 * Callers:
 *     LdrpMapDllWithSectionHandle
 * Callees:
 *     LdrpCheckForRetryLoading
 *     LdrpLogInternal
 *     LdrpMapViewOfSection
 *     LdrpProcessMachineMismatch
 *     NtUnmapViewOfSection
 *     RtlAcquirePrivilege
 *     RtlEqualUnicodeString
 *     RtlQueryImageFileKeyOption
 *     RtlReleasePrivilege
 *     ZwMapViewOfSectionEx
 */

__int64 __fastcall LdrpMinimalMapModule(__int64 a1, void *a2)
{
  __int64 v2; // rdi
  __int64 v4; // r9
  char v5; // r14
  int v6; // ebx
  struct _TEB *v7; // r13
  ULONG AllocationType; // r15d
  __int64 PageProtection; // rdx
  NTSTATUS v10; // eax
  NTSTATUS v11; // ebx
  void *v12; // rdx
  const WCHAR *v14; // rdx
  MEM_EXTENDED_PARAMETER ExtendedParameters; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v16[4]; // [rsp+60h] [rbp-20h] BYREF
  void *ArbitraryUserPointer; // [rsp+C0h] [rbp+40h] BYREF
  HANDLE SectionHandle; // [rsp+C8h] [rbp+48h]
  PVOID ReturnedState; // [rsp+D0h] [rbp+50h] BYREF

  SectionHandle = a2;
  v2 = *(_QWORD *)(a1 + 56);
  LdrpLogInternal((__int64)"minkernel\\ntdll\\ldrmap.c", 700LL, "LdrpMinimalMapModule", 3, "DLL name: %wZ\n", v2 + 72);
  if ( !RtlEqualUnicodeString((PCUNICODE_STRING)(v2 + 88), &LdrpKernel32DllName, 1u)
    || (v5 = 1, (*(_BYTE *)(LdrpAppHeaders + 22) & 0x20) == 0) )
  {
    v5 = 0;
  }
  ReturnedState = 0LL;
  v6 = 0x800000;
  if ( !v5 )
  {
    if ( LdrpLargePageDllKeyHandle )
    {
      v14 = *(const WCHAR **)(v2 + 96);
      LODWORD(ArbitraryUserPointer) = 0;
      RtlQueryImageFileKeyOption(LdrpLargePageDllKeyHandle, v14, 4, &ArbitraryUserPointer, 4u, 0LL);
      if ( (_DWORD)ArbitraryUserPointer )
      {
        if ( RtlAcquirePrivilege((PULONG)&LdrpLockMemoryPrivilege, 1u, 0, &ReturnedState) >= 0 )
        {
          v6 = 0x20000000;
        }
      }
    }
  }
  v7 = NtCurrentTeb();
  *(_QWORD *)(a1 + 168) = 0LL;
  ArbitraryUserPointer = v7->NtTib.ArbitraryUserPointer;
  v7->NtTib.ArbitraryUserPointer = *(void **)(v2 + 80);
  AllocationType = v6 | 0x40000;
  PageProtection = (*(_DWORD *)(a1 + 32) & 0x800000) != 0 ? 2 : 128;
  if ( (*(_DWORD *)(a1 + 32) & 0x800000) == 0 )
  {
    AllocationType = v6;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x800) != 0 )
  {
    v16[1] = LdrpMaximumUserModeAddress;
    v16[0] = 0LL;
    ExtendedParameters.ULong64 = (DWORD64)v16;
    v16[2] = 0LL;
    ExtendedParameters.0 = (MEM_EXTENDED_PARAMETER::$373F0C482CA2C07D4A7B2B94C5EA8081)1LL;
    v10 = ZwMapViewOfSectionEx(
            SectionHandle,
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            (PVOID *)(v2 + 48),
            0LL,
            (PSIZE_T)(a1 + 168),
            AllocationType,
            PageProtection,
            &ExtendedParameters,
            1u);
  }
  else
  {
    v10 = LdrpMapViewOfSection(
            SectionHandle,
            PageProtection,
            (PVOID *)(v2 + 48),
            v4,
            (PSIZE_T)(a1 + 168),
            AllocationType,
            PageProtection,
            v2 + 72);
  }
  v11 = v10;
  v7->NtTib.ArbitraryUserPointer = ArbitraryUserPointer;
  if ( AllocationType == 0x20000000 )
  {
    RtlReleasePrivilege(ReturnedState);
  }
  switch ( v11 )
  {
    case 1073741827:
      goto LABEL_21;
    case 1073741838:
      v11 = LdrpProcessMachineMismatch(a1);
      break;
    case 1073741878:
LABEL_21:
      if ( !*(_QWORD *)(a1 + 176) && LdrpMapAndSnapWork )
      {
        if ( LdrpCheckForRetryLoading(a1, 1) )
        {
          v11 = STATUS_RETRY;
        }
        else if ( v5 )
        {
          v11 = STATUS_CONFLICTING_ADDRESSES;
        }
      }
      break;
  }
  v12 = *(void **)(v2 + 48);
  if ( v12 && (v11 < 0 || v11 == STATUS_IMAGE_MACHINE_TYPE_MISMATCH) )
  {
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v12);
    *(_QWORD *)(v2 + 48) = 0LL;
  }
  LdrpLogInternal((__int64)"minkernel\\ntdll\\ldrmap.c", 909LL, "LdrpMinimalMapModule", 4, "Status: 0x%08lx\n", v11);
  return (unsigned int)v11;
}

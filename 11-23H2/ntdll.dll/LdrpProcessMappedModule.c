/*
 * XREFs of LdrpProcessMappedModule
 * Callers:
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpInitializeProcess
 *     LdrpMapDllWithSectionHandle
 * Callees:
 *     LdrInitSecurityCookie
 *     LdrpCfgProcessLoadConfig
 *     LdrpGenRandom
 *     LdrpIsExecutableRelocatedImage
 *     LdrpLogDllState
 *     LdrpSignalModuleMapped
 *     LdrpValidateEntrySection
 *     RtlAcquireSRWLockExclusive
 *     RtlImageNtHeaderEx
 *     RtlInsertInvertedFunctionTable
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall LdrpProcessMappedModule(__int64 a1, int a2, int a3)
{
  char *v3; // rsi
  NTSTATUS Config; // edi
  PIMAGE_NT_HEADERS v8; // rbp
  char *v9; // rax
  __int64 v10; // rax
  int inited; // eax
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v3 = *(char **)(a1 + 48);
  Config = RtlImageNtHeaderEx(3u, v3, 0LL, &OutHeaders);
  if ( Config < 0 )
  {
    return (unsigned int)Config;
  }
  v8 = OutHeaders;
  if ( (*(_DWORD *)(a1 + 104) & 0x1000004) == 4 && *(_DWORD *)(a1 + 268) != 9 )
  {
    if ( OutHeaders->OptionalHeader.AddressOfEntryPoint )
    {
      v9 = &v3[OutHeaders->OptionalHeader.AddressOfEntryPoint];
    }
    else
    {
      v9 = 0LL;
    }
    *(_QWORD *)(a1 + 56) = v9;
  }
  if ( !LdrpValidateEntrySection(a1) )
  {
    return (unsigned int)-1073741701;
  }
  *(_QWORD *)(a1 + 248) = v8->OptionalHeader.ImageBase;
  *(_QWORD *)(a1 + 256) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( (a2 & 0x800000) == 0
    && ((*(_BYTE *)(a1 + 104) & 4) != 0 || a3 && LdrpIsExecutableRelocatedImage(v3))
    && (*(_DWORD *)(a1 + 104) & 0x2000) == 0
    && a3 )
  {
    v14 = 0LL;
    v10 = LdrpGenRandom();
    inited = LdrInitSecurityCookie(v3, *(_DWORD *)(a1 + 64), 0LL, v10 ^ (unsigned int)dword_18019C3A8, &v14);
    if ( v3 == (char *)0x180000000LL
      || !*(_QWORD *)(a1 + 56)
      || (OutHeaders->OptionalHeader.MajorSubsystemVersion != 6 || OutHeaders->OptionalHeader.MinorSubsystemVersion < 3u)
      && OutHeaders->OptionalHeader.MajorSubsystemVersion < 7u
      || inited )
    {
      Config = LdrpCfgProcessLoadConfig(a1, (unsigned __int16 *)OutHeaders, v14);
      if ( Config < 0 )
      {
        return (unsigned int)Config;
      }
      goto LABEL_18;
    }
    return (unsigned int)-1073741701;
  }
LABEL_18:
  if ( (a2 & 0x800000) == 0 && (*(_DWORD *)(a1 + 104) & 0x200) == 0 )
  {
    RtlInsertInvertedFunctionTable((unsigned __int64)v3, *(_DWORD *)(a1 + 64));
  }
  *(_DWORD *)(a1 + 104) |= 0x2200u;
  RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
  *(_DWORD *)(*(_QWORD *)(a1 + 152) + 56LL) = 2;
  if ( (a2 & 0x800000) == 0 && *(_QWORD *)(a1 + 176) )
  {
    LdrpSignalModuleMapped(a1);
  }
  RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
  LdrpLogDllState(*(_QWORD *)(a1 + 48), (unsigned __int16 *)(a1 + 72), 5281);
  return (unsigned int)Config;
}

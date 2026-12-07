/*
 * XREFs of LdrpLoadKnownDll
 * Callers:
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpLoadDependentModuleInternal
 * Callees:
 *     LdrpCheckKnownDllFullPath
 *     LdrpFindKnownDll
 *     LdrpFindLoadedDllByNameLockHeld
 *     LdrpHashUnicodeString
 *     LdrpLoadContextReplaceModule
 *     LdrpLogDllState
 *     LdrpMapDllWithSectionHandle
 *     NtClose
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall LdrpLoadKnownDll(UNICODE_STRING *p_Source)
{
  int v1; // eax
  __int64 v2; // rbx
  wchar_t *Buffer; // rsi
  int KnownDll; // edi
  char v5; // al
  UNICODE_STRING Source; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(_DWORD *)&p_Source[2].Length;
  v2 = (__int64)p_Source;
  Buffer = p_Source[3].Buffer;
  KnownDll = -1073741515;
  if ( (v1 & 0x200) != 0 )
  {
    v5 = LdrpCheckKnownDllFullPath((__int64)p_Source, (__int64)&Source);
    p_Source = &Source;
  }
  else
  {
    v5 = (v1 & 0x28) == 32;
  }
  if ( v5 )
  {
    KnownDll = LdrpFindKnownDll(p_Source, (PUNICODE_STRING)(Buffer + 44), (PUNICODE_STRING)(Buffer + 36), &Handle);
    if ( KnownDll >= 0 )
    {
      LdrpLogDllState(*((_QWORD *)Buffer + 6), Buffer + 36, 5285);
      v8 = 0LL;
      *((_DWORD *)Buffer + 66) = LdrpHashUnicodeString(Buffer + 44);
      RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
      KnownDll = LdrpFindLoadedDllByNameLockHeld(
                   (PCUNICODE_STRING)(Buffer + 44),
                   (PCUNICODE_STRING)(Buffer + 36),
                   *(_DWORD *)(v2 + 32),
                   &v8,
                   *((_DWORD *)Buffer + 66));
      RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
      if ( v8 )
      {
        LdrpLoadContextReplaceModule(v2, v8);
      }
      else
      {
        LdrpLogDllState(0LL, Buffer + 36, 5290);
        KnownDll = LdrpMapDllWithSectionHandle(v2, Handle);
      }
      NtClose(Handle);
    }
  }
  return (unsigned int)KnownDll;
}

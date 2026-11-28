/*
 * XREFs of StgMakeUniqueName @ 0x1803AE8D0
 * Callers:
 *     ?CreateItem@CTransferFallback@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x180389090 (-CreateItem@CTransferFallback@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?_EnsureDirectory@CDynamicStorage@@AEAAJXZ @ 0x18049DB30 (-_EnsureDirectory@CDynamicStorage@@AEAAJXZ.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1805E88C8 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z @ 0x18062EEE0 (-CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?CreateStreamOrStorage@@YAJPEAUIStorage@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1803893F0 (-CreateStreamOrStorage@@YAJPEAUIStorage@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_StgMakeUniqueNameWithCount@@YAJPEAUIStorage@@PEBGHKAEBU_GUID@@PEAPEAX@Z @ 0x1803AE7C8 (-_StgMakeUniqueNameWithCount@@YAJPEAUIStorage@@PEBGHKAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __stdcall StgMakeUniqueName(
        IStorage *pstgParent,
        PCWSTR pszFileSpec,
        DWORD grfMode,
        const IID *const riid,
        void **ppv)
{
  __int64 v9; // r8
  PWSTR v10; // rax
  char *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  char *v14; // r8
  PWSTR v15; // rax
  HRESULT result; // eax
  WCHAR pszFirst[264]; // [rsp+30h] [rbp-258h] BYREF

  *ppv = 0LL;
  if ( (int)StringCchCopyW((char *)pszFirst, 260LL, (char *)pszFileSpec) >= 0 )
  {
    v10 = StrStrW(pszFirst, L"()");
    v11 = (char *)v10;
    if ( v10 )
    {
      v12 = 2LL;
      if ( v10 > pszFirst && *(v10 - 1) == 32 )
      {
        v12 = 3LL;
        v11 = (char *)(v10 - 1);
      }
      v13 = v11 - (char *)pszFirst;
      v14 = &v11[2 * v12];
    }
    else
    {
      v15 = StrChrW(pszFirst, 0x2Fu);
      v11 = (char *)v15;
      if ( !v15 )
        goto LABEL_10;
      v13 = (char *)v15 - (char *)pszFirst;
      v14 = v11 + 2;
    }
    if ( (int)StringCchCopyW(v11, 260 - (v13 >> 1), v14) >= 0 )
    {
LABEL_10:
      result = CreateStreamOrStorage(pstgParent, pszFirst, grfMode, riid, ppv);
      if ( result >= 0 )
        return result;
    }
  }
  return _StgMakeUniqueNameWithCount(pstgParent, (WCHAR *)pszFileSpec, v9, grfMode, riid, ppv);
}

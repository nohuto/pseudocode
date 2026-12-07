/*
 * XREFs of StgMakeUniqueName
 * Callers:
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z
 *     ?_EnsureDirectory@CDynamicStorage@@AEAAJXZ
 *     ?CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z
 *     ?CreateItem@CTransferFallback@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z
 * Callees:
 *     ?_StgMakeUniqueNameWithCount@@YAJPEAUIStorage@@PEBGHKAEBU_GUID@@PEAPEAX@Z
 *     ?CreateStreamOrStorage@@YAJPEAUIStorage@@PEBGKAEBU_GUID@@PEAPEAX@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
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
      {
        goto LABEL_10;
      }
      v13 = (char *)v15 - (char *)pszFirst;
      v14 = v11 + 2;
    }
    if ( (int)StringCchCopyW(v11, 260 - (v13 >> 1), v14) >= 0 )
    {
LABEL_10:
      result = CreateStreamOrStorage(pstgParent, pszFirst, grfMode, (struct _GUID *)riid, ppv);
      if ( result >= 0 )
      {
        return result;
      }
    }
  }
  return _StgMakeUniqueNameWithCount(pstgParent, (WCHAR *)pszFileSpec, v9, grfMode, (struct _GUID *)riid, ppv);
}

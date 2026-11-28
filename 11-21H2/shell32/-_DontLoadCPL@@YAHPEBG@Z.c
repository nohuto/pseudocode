/*
 * XREFs of ?_DontLoadCPL@@YAHPEBG@Z @ 0x180103EB8
 * Callers:
 *     ?_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z @ 0x180103E0C (-_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 */

_BOOL8 __fastcall _DontLoadCPL(LPCWSTR pszStr2)
{
  BOOL v2; // ebx
  struct _DPA *v4; // rcx
  int v5; // esi
  unsigned int v6; // ebp
  const WCHAR *Ptr; // rax

  if ( SHGetValueW(HKEY_CURRENT_USER, L"Control Panel\\don't load", pszStr2, 0LL, 0LL, 0LL)
    && SHGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\don't load",
         pszStr2,
         0LL,
         0LL,
         0LL) )
  {
    v2 = 0;
    AcquireSRWLockShared(&g_srwDontLoadLock);
    v4 = g_dpaDontLoadCpl;
    if ( g_dpaDontLoadCpl )
    {
      v5 = *(_DWORD *)g_dpaDontLoadCpl;
      v6 = 0;
      if ( *(int *)g_dpaDontLoadCpl > 0 )
      {
        while ( !v2 )
        {
          Ptr = (const WCHAR *)DPA_GetPtr(v4, v6);
          v2 = StrCmpICW(Ptr, pszStr2) == 0;
          if ( (int)++v6 >= v5 )
            break;
          v4 = g_dpaDontLoadCpl;
        }
      }
    }
    ReleaseSRWLockShared(&g_srwDontLoadLock);
  }
  else
  {
    return 1;
  }
  return v2;
}

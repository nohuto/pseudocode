/*
 * XREFs of ?Create@CachedShellState@@CAPEAV1@PEAH@Z
 * Callers:
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_UpdateSettings@CachedShellState@@AEAAHXZ
 *     ?Destroy@CachedShellState@@QEAAXXZ
 *     __security_check_cookie
 */

HLOCAL *__fastcall CachedShellState::Create(int *a1)
{
  HLOCAL *v2; // rax
  HLOCAL *v3; // rbx
  int v4; // edi
  HKEY v5; // rax
  HKEY v6; // rsi
  LSTATUS v7; // eax
  DWORD v8; // ecx
  bool v9; // zf
  unsigned int v10; // eax
  HLOCAL pvData; // rax
  _OWORD *v12; // rax
  DWORD pcbData; // [rsp+30h] [rbp-28h] BYREF

  v2 = (HLOCAL *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( !v2 )
  {
    return 0LL;
  }
  *v2 = 0LL;
  v2[1] = 0LL;
  v4 = 0;
  LODWORD(v5) = SHGetShellKeyEx((LPCWSTR)1);
  v6 = v5;
  if ( v5 )
  {
    v7 = SHQueryValueExW(v5, L"ShellState", 0LL, 0LL, 0LL, &pcbData);
    v8 = pcbData;
    v9 = v7 == 0;
    v10 = 36;
    if ( !v9 )
    {
      v8 = 0;
    }
    pcbData = v8;
    if ( v8 > 0x24 )
    {
      v10 = v8;
    }
    pvData = LocalAlloc(0x40u, v10);
    v3[1] = pvData;
    if ( pvData && !SHQueryValueExW(v6, L"ShellState", 0LL, 0LL, pvData, &pcbData) && *(_DWORD *)v3[1] == pcbData )
    {
      v4 = 1;
    }
    RegCloseKey(v6);
  }
  v12 = v3[1];
  if ( !v12 )
  {
    CachedShellState::Destroy(v3);
    return 0LL;
  }
  if ( !v4 )
  {
    *v12 = 0LL;
    v12[1] = 0LL;
    *((_DWORD *)v12 + 8) = 0;
  }
  *a1 = CachedShellState::_UpdateSettings((CachedShellState *)v3);
  return v3;
}

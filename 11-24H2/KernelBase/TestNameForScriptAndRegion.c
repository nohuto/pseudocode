/*
 * XREFs of TestNameForScriptAndRegion @ 0x18008F3D8
 * Callers:
 *     CreateTransientSpecificChain @ 0x18008F2E8 (CreateTransientSpecificChain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TestNameForScriptAndRegion(const wchar_t *a1, _DWORD *a2, _DWORD *a3)
{
  __int64 result; // rax
  const wchar_t *v7; // rbx
  wchar_t *v8; // rcx
  const wchar_t *v9; // rbx
  wchar_t *v10; // rax
  bool v11; // cf

  *a2 = 0;
  *a3 = 0;
  result = (__int64)wcschr(a1, 0x2Du);
  if ( result && (unsigned __int64)(((result - (__int64)a1) >> 1) - 2) <= 1 )
  {
    v7 = (const wchar_t *)(result + 2);
    v8 = wcschr((const wchar_t *)(result + 2), 0x2Du);
    if ( !v8 )
      v8 = wcschr(v7, 0);
    result = v8 - v7;
    if ( result == 4 )
    {
      *a2 = 1;
      if ( !*v8 )
        return result;
      v9 = v8 + 1;
      v10 = wcschr(v8 + 1, 0x2Du);
      if ( !v10 )
        v10 = wcschr(v9, 0);
      result = v10 - v9;
    }
    v11 = result == 2;
    result -= 2LL;
    if ( v11 || result == 1 )
      *a3 = 1;
  }
  return result;
}

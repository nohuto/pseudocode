/*
 * XREFs of ?_FallbackToCreateProcess@CShellExecute@@AEAAHJ@Z @ 0x180276750
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x1800FF794 (-_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z.c)
 * Callees:
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x18004FE64 (-PathIsAbsolute@@YAHPEBG@Z.c)
 */

__int64 __fastcall CShellExecute::_FallbackToCreateProcess(CShellExecute *this, int a2)
{
  unsigned int v2; // ebx
  const WCHAR *v4; // rax
  const WCHAR *v5; // rdi
  const WCHAR *v6; // rcx
  const WCHAR *ExtensionW; // rbp
  const WCHAR *v8; // rdi
  __int64 v9; // rcx
  const WCHAR *v10; // rcx

  v2 = 0;
  if ( !*((_DWORD *)this + 45) && a2 == -2147023741 )
  {
    v4 = (const WCHAR *)*((_QWORD *)this + 70);
    v5 = &pszStart;
    v6 = &pszStart;
    if ( v4 )
      v6 = v4;
    if ( (unsigned int)PathIsAbsolute(v6) )
    {
      if ( *((_QWORD *)this + 70) )
        v5 = (const WCHAR *)*((_QWORD *)this + 70);
      ExtensionW = PathFindExtensionW(v5);
      v8 = L".cmd";
      while ( lstrcmpiW(ExtensionW, v8) )
      {
        v9 = -1LL;
        do
          ++v9;
        while ( v8[v9] );
        v8 += v9 + 1;
        if ( !*v8 )
          return v2;
      }
      v10 = (const WCHAR *)*((_QWORD *)this + 12);
      if ( !v10 || StrCmpICW(v10, L"open") )
        return 1;
    }
  }
  return v2;
}

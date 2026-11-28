/*
 * XREFs of ?_InitICIX@CShellExecute@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z @ 0x180105714
 * Callers:
 *     ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x1801055A0 (-_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

__int64 __fastcall CShellExecute::_InitICIX(CShellExecute *this, struct _CMINVOKECOMMANDINFOEX *a2, void **a3)
{
  DWORD v6; // edx
  const WCHAR *v7; // rsi
  const WCHAR *v8; // rcx
  __int64 v9; // rbp
  unsigned int v10; // eax
  __int64 v11; // r15
  int v12; // eax
  unsigned int v13; // edx
  int v14; // r12d
  void *v15; // rcx
  int v16; // esi
  const WCHAR *lpVerbW; // rcx
  const CHAR *v18; // rdi
  const CHAR *v19; // rax
  const WCHAR *lpParametersW; // rcx
  CHAR *v21; // rdi
  const CHAR *v22; // rax
  const WCHAR *lpDirectoryW; // rcx
  CHAR *v24; // rdi

  *a3 = 0LL;
  memset_0(&a2->hwnd, 0, 0x60uLL);
  a2->cbSize = 104;
  a2->fMask = 17664;
  if ( (*((_DWORD *)this + 46) & 0x4000000) != 0 )
  {
    a2->fMask = 67126528;
    v6 = 603997440;
  }
  else
  {
    v6 = 536888576;
  }
  v7 = &pszStart;
  a2->hwnd = (HWND)*((_QWORD *)this + 17);
  v8 = &pszStart;
  a2->nShow = *((_DWORD *)this + 37);
  a2->lpVerbW = (LPCWSTR)*((_QWORD *)this + 13);
  a2->lpParametersW = (LPCWSTR)*((_QWORD *)this + 12);
  if ( *((_QWORD *)this + 30) )
    v8 = (const WCHAR *)*((_QWORD *)this + 30);
  a2->lpDirectoryW = v8;
  if ( *((_DWORD *)this + 51) )
  {
    a2->ptInvoke = (POINT)*((_QWORD *)this + 19);
    a2->fMask = v6;
  }
  v9 = (unsigned int)WideCharToMultiByte(0, 0, *((LPCWCH *)this + 13), -1, 0LL, 0, 0LL, 0LL);
  v10 = WideCharToMultiByte(0, 0, *((LPCWCH *)this + 12), -1, 0LL, 0, 0LL, 0LL);
  if ( *((_QWORD *)this + 30) )
    v7 = (const WCHAR *)*((_QWORD *)this + 30);
  v11 = v10;
  v12 = WideCharToMultiByte(0, 0, v7, -1, 0LL, 0, 0LL, 0LL);
  v13 = v11 + v9;
  v14 = v12;
  if ( (int)v11 + (int)v9 < (unsigned int)v9 )
    return (unsigned int)-2147024362;
  v15 = (void *)(v13 + v12);
  if ( (unsigned int)v15 < v13 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v16 = 0;
    if ( (_DWORD)v15 )
    {
      v16 = CTLocalAllocPolicy::Alloc(v15, 64, (unsigned int)v15, a3);
      if ( v16 >= 0 )
      {
        lpVerbW = a2->lpVerbW;
        v18 = (const CHAR *)*a3;
        if ( lpVerbW )
        {
          SHUnicodeToAnsi(lpVerbW, (PSTR)*a3, v9);
          v19 = v18;
        }
        else
        {
          v19 = 0LL;
        }
        lpParametersW = a2->lpParametersW;
        v21 = (CHAR *)&v18[v9];
        a2->lpVerb = v19;
        if ( lpParametersW )
        {
          SHUnicodeToAnsi(lpParametersW, v21, v11);
          v22 = v21;
        }
        else
        {
          v22 = 0LL;
        }
        lpDirectoryW = a2->lpDirectoryW;
        v24 = &v21[v11];
        a2->lpParameters = v22;
        if ( lpDirectoryW )
          SHUnicodeToAnsi(lpDirectoryW, v24, v14);
        else
          v24 = 0LL;
        a2->lpDirectory = v24;
      }
    }
  }
  return (unsigned int)v16;
}

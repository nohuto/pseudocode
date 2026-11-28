/*
 * XREFs of ?Thunk@CSEIThunkA@@QEAAHPEBU_SHELLEXECUTEINFOW@@@Z @ 0x180215504
 * Callers:
 *     ?InvokeShellExecuteHook@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAU_SHELLEXECUTEINFOW@@PEAJ@Z @ 0x1802133F4 (-InvokeShellExecuteHook@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAU_SHELLEXECUTEINFOW@@PEAJ@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_ThunkClass@@YA_NK@Z @ 0x1802166E4 (-_ThunkClass@@YA_NK@Z.c)
 */

__int64 __fastcall CSEIThunkA::Thunk(CSEIThunkA *this, const struct _SHELLEXECUTEINFOW *a2)
{
  const WCHAR *lpFile; // r8
  int v3; // eax
  int v4; // ebx
  unsigned int v7; // ebp
  unsigned int cbMultiByte; // r12d
  unsigned int v9; // r14d
  unsigned int v10; // r15d
  int v11; // ebx
  int v12; // eax
  const WCHAR *lpVerb; // r8
  const WCHAR *lpParameters; // r8
  const WCHAR *lpDirectory; // r8
  const WCHAR *lpClass; // r8
  unsigned int v17; // ecx
  unsigned int v18; // edx
  unsigned int v19; // eax
  LPSTR *v20; // r13
  CHAR *lpMultiByteStr; // rbx
  const WCHAR *v22; // r8
  const WCHAR *v23; // r8
  const WCHAR *v24; // r8
  const WCHAR *v25; // r8
  CHAR *lpDefaultChar; // r9
  const WCHAR *v27; // r8
  int v29; // [rsp+40h] [rbp-48h]
  int cchWideChar; // [rsp+44h] [rbp-44h]

  lpFile = a2->lpFile;
  v3 = -1;
  v4 = 0;
  v29 = 0;
  cchWideChar = -1;
  v7 = 0;
  cbMultiByte = 0;
  v9 = 0;
  v10 = 0;
  if ( lpFile )
  {
    if ( (a2->fMask & 0x400000) != 0 )
    {
      v11 = lstrlenW(lpFile) + 1;
      v12 = lstrlenW(&a2->lpFile[v11]);
      lpFile = a2->lpFile;
      v3 = v11 + 1 + v12;
      v4 = 0;
      cchWideChar = v3;
    }
    cbMultiByte = WideCharToMultiByte(0, 0, lpFile, v3, 0LL, 0, 0LL, 0LL) + 1;
  }
  lpVerb = a2->lpVerb;
  if ( lpVerb )
    v7 = WideCharToMultiByte(0, 0, lpVerb, -1, 0LL, 0, 0LL, 0LL) + 1;
  lpParameters = a2->lpParameters;
  if ( lpParameters )
    v9 = WideCharToMultiByte(0, 0, lpParameters, -1, 0LL, 0, 0LL, 0LL) + 1;
  lpDirectory = a2->lpDirectory;
  if ( lpDirectory )
    v10 = WideCharToMultiByte(0, 0, lpDirectory, -1, 0LL, 0, 0LL, 0LL) + 1;
  if ( _ThunkClass(a2->fMask) )
  {
    lpClass = a2->lpClass;
    if ( lpClass )
    {
      v4 = WideCharToMultiByte(0, 0, lpClass, -1, 0LL, 0, 0LL, 0LL) + 1;
      v29 = v4;
    }
  }
  v17 = v9 + v7;
  if ( v9 + v7 < v7 )
    return 0LL;
  v18 = v17 + v10;
  if ( v17 + v10 < v17 )
    return 0LL;
  v19 = v18 + v4;
  if ( v18 + v4 < v18 )
    return 0LL;
  *((_QWORD *)this + 14) = 0LL;
  if ( !is_mul_ok(v19, 1uLL) )
    return 0LL;
  if ( (int)CTLocalAllocPolicy::Alloc((void *)v19, 64, v19, (void **)this + 14) < 0 )
    return 0LL;
  v20 = (LPSTR *)((char *)this + 120);
  *((_QWORD *)this + 15) = 0LL;
  if ( !is_mul_ok(cbMultiByte, 1uLL)
    || (int)CTLocalAllocPolicy::Alloc((void *)cbMultiByte, 64, cbMultiByte, (void **)this + 15) < 0 )
  {
    return 0LL;
  }
  lpMultiByteStr = (CHAR *)*((_QWORD *)this + 14);
  *(_OWORD *)this = *(_OWORD *)&a2->cbSize;
  *((_OWORD *)this + 1) = *(_OWORD *)&a2->lpVerb;
  *((_OWORD *)this + 2) = *(_OWORD *)&a2->lpParameters;
  *((_OWORD *)this + 3) = *(_OWORD *)&a2->nShow;
  *((_OWORD *)this + 4) = *(_OWORD *)&a2->lpIDList;
  *((_OWORD *)this + 5) = *(_OWORD *)&a2->hkeyClass;
  *((_OWORD *)this + 6) = *(_OWORD *)&a2->hIcon;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  v22 = a2->lpFile;
  if ( v22 )
  {
    WideCharToMultiByte(0, 0, v22, cchWideChar, *v20, cbMultiByte, 0LL, 0LL);
    *((_QWORD *)this + 3) = *v20;
  }
  v23 = a2->lpVerb;
  if ( v23 )
  {
    WideCharToMultiByte(0, 0, v23, -1, lpMultiByteStr, v7, 0LL, 0LL);
    *((_QWORD *)this + 2) = lpMultiByteStr;
    lpMultiByteStr += v7;
  }
  v24 = a2->lpParameters;
  if ( v24 )
  {
    WideCharToMultiByte(0, 0, v24, -1, lpMultiByteStr, v9, 0LL, 0LL);
    *((_QWORD *)this + 4) = lpMultiByteStr;
    lpMultiByteStr += v9;
  }
  v25 = a2->lpDirectory;
  if ( v25 )
  {
    WideCharToMultiByte(0, 0, v25, -1, lpMultiByteStr, v10, 0LL, 0LL);
    *((_QWORD *)this + 5) = lpMultiByteStr;
    lpMultiByteStr += v10;
  }
  if ( _ThunkClass(a2->fMask) )
  {
    v27 = a2->lpClass;
    if ( v27 )
    {
      WideCharToMultiByte(0, 0, v27, -1, lpMultiByteStr, v29, lpDefaultChar, (LPBOOL)lpDefaultChar);
      *((_QWORD *)this + 9) = lpMultiByteStr;
    }
  }
  return 1LL;
}

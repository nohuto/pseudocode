/*
 * XREFs of ?Thunk@CSEIThunkA@@QEAAHPEBU_SHELLEXECUTEINFOW@@@Z @ 0x180275A30
 * Callers:
 *     ?InvokeShellExecuteHook@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAU_SHELLEXECUTEINFOW@@PEAJ@Z @ 0x180273EF4 (-InvokeShellExecuteHook@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAU_SHELLEXECUTEINFOW@@PEAJ@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DBEB4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_ThunkClass@@YA_NK@Z @ 0x180276AD8 (-_ThunkClass@@YA_NK@Z.c)
 */

__int64 __fastcall CSEIThunkA::Thunk(CSEIThunkA *this, const struct _SHELLEXECUTEINFOW *a2)
{
  ULONG *p_fMask; // r14
  int v3; // eax
  const WCHAR *lpFile; // rcx
  int v6; // ebx
  unsigned int v8; // ebp
  unsigned int cbMultiByte; // r13d
  unsigned int v10; // r15d
  unsigned int v11; // r12d
  int v12; // ebx
  const WCHAR *lpVerb; // r8
  const WCHAR *lpParameters; // r8
  const WCHAR *lpDirectory; // r8
  CHAR *lpMultiByteStr; // r9
  const WCHAR *lpClass; // r8
  int v18; // eax
  unsigned int v19; // ecx
  unsigned int v20; // edx
  unsigned int v21; // eax
  CHAR *v22; // rbx
  const WCHAR *v23; // r8
  const WCHAR *v24; // r8
  const WCHAR *v25; // r8
  const WCHAR *v26; // r8
  CHAR *lpDefaultChar; // r9
  const WCHAR *v28; // r8
  int v30; // [rsp+40h] [rbp-48h]
  int cchWideChar; // [rsp+44h] [rbp-44h]

  p_fMask = &a2->fMask;
  v3 = -1;
  lpFile = a2->lpFile;
  v6 = 0;
  v30 = 0;
  cchWideChar = -1;
  v8 = 0;
  cbMultiByte = 0;
  v10 = 0;
  v11 = 0;
  if ( lpFile )
  {
    if ( (*p_fMask & 0x400000) != 0 )
    {
      v12 = lstrlenW(lpFile) + 1;
      v3 = v12 + 1 + lstrlenW(&a2->lpFile[v12]);
      v6 = 0;
      cchWideChar = v3;
    }
    cbMultiByte = WideCharToMultiByte(0, 0, a2->lpFile, v3, 0LL, 0, 0LL, 0LL) + 1;
  }
  lpVerb = a2->lpVerb;
  if ( lpVerb )
    v8 = WideCharToMultiByte(0, 0, lpVerb, -1, 0LL, 0, 0LL, 0LL) + 1;
  lpParameters = a2->lpParameters;
  if ( lpParameters )
    v10 = WideCharToMultiByte(0, 0, lpParameters, -1, 0LL, 0, 0LL, 0LL) + 1;
  lpDirectory = a2->lpDirectory;
  if ( lpDirectory )
    v11 = WideCharToMultiByte(0, 0, lpDirectory, -1, 0LL, 0, 0LL, 0LL) + 1;
  if ( _ThunkClass(*p_fMask) )
  {
    lpClass = a2->lpClass;
    if ( lpClass )
    {
      v18 = WideCharToMultiByte(
              0,
              0,
              lpClass,
              -1,
              lpMultiByteStr,
              (int)lpMultiByteStr,
              lpMultiByteStr,
              (LPBOOL)lpMultiByteStr);
      lpMultiByteStr = 0LL;
      v6 = v18 + 1;
      v30 = v18 + 1;
    }
  }
  v19 = v10 + v8;
  if ( v10 + v8 < v8 )
    return 0LL;
  v20 = v19 + v11;
  if ( v19 + v11 < v19 )
    return 0LL;
  v21 = v20 + v6;
  if ( v20 + v6 < v20 )
    return 0LL;
  *((_QWORD *)this + 14) = lpMultiByteStr;
  if ( !is_mul_ok(v21, 1uLL) )
    return 0LL;
  if ( (int)CTLocalAllocPolicy::Alloc((void *)v21, 64, v21, (void **)this + 14) < 0 )
    return 0LL;
  *((_QWORD *)this + 15) = 0LL;
  if ( !is_mul_ok(cbMultiByte, 1uLL)
    || (int)CTLocalAllocPolicy::Alloc((void *)cbMultiByte, 64, cbMultiByte, (void **)this + 15) < 0 )
  {
    return 0LL;
  }
  v22 = (CHAR *)*((_QWORD *)this + 14);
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
  v23 = a2->lpFile;
  if ( v23 )
  {
    WideCharToMultiByte(0, 0, v23, cchWideChar, *((LPSTR *)this + 15), cbMultiByte, 0LL, 0LL);
    *((_QWORD *)this + 3) = *((_QWORD *)this + 15);
  }
  v24 = a2->lpVerb;
  if ( v24 )
  {
    WideCharToMultiByte(0, 0, v24, -1, v22, v8, 0LL, 0LL);
    *((_QWORD *)this + 2) = v22;
    v22 += v8;
  }
  v25 = a2->lpParameters;
  if ( v25 )
  {
    WideCharToMultiByte(0, 0, v25, -1, v22, v10, 0LL, 0LL);
    *((_QWORD *)this + 4) = v22;
    v22 += v10;
  }
  v26 = a2->lpDirectory;
  if ( v26 )
  {
    WideCharToMultiByte(0, 0, v26, -1, v22, v11, 0LL, 0LL);
    *((_QWORD *)this + 5) = v22;
    v22 += v11;
  }
  if ( _ThunkClass(*p_fMask) )
  {
    v28 = a2->lpClass;
    if ( v28 )
    {
      WideCharToMultiByte(0, 0, v28, -1, v22, v30, lpDefaultChar, (LPBOOL)lpDefaultChar);
      *((_QWORD *)this + 9) = v22;
    }
  }
  return 1LL;
}

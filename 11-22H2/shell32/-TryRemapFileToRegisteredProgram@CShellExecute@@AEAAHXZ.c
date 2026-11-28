/*
 * XREFs of ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x1800B0700
 * Callers:
 *     ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x1800B0500 (-QualifyFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 * Callees:
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x18002AA1C (-PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x18002AF18 (--1CAppPathReader@@QEAA@XZ.c)
 *     PathResolve @ 0x18004FD50 (PathResolve.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x1800B0644 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExecute::TryRemapFileToRegisteredProgram(CShellExecute *this)
{
  unsigned int v1; // ebx
  __int64 v2; // rdi
  void **v3; // r14
  const WCHAR *v4; // rsi
  int v5; // edx
  int v6; // ecx
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // [rsp+30h] [rbp-D0h] BYREF
  int v11; // [rsp+38h] [rbp-C8h]
  __int64 v12; // [rsp+40h] [rbp-C0h]
  int v13; // [rsp+48h] [rbp-B8h]
  __int64 v14; // [rsp+50h] [rbp-B0h]
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  v1 = 0;
  v10 = 0LL;
  v2 = -1LL;
  v11 = -1;
  v12 = 0LL;
  v13 = -1;
  v14 = 0LL;
  v3 = (void **)((char *)this + 560);
  v4 = &pszStart;
  if ( *((_QWORD *)this + 70) )
    v4 = (const WCHAR *)*v3;
  if ( PathFindFileNameW(v4) == v4 )
  {
    do
      ++v2;
    while ( v4[v2] );
    if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v6, v5, (_DWORD)v4, v2) >= 0
      && (unsigned int)CAppPathReader::PathToAppPath((CAppPathReader *)&v10, pszPath)
      && PathResolve(pszPath, 0LL, 3u)
      && !PathIsDirectoryW(pszPath)
      && (int)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
                v3,
                (char *)pszPath,
                v8,
                v9) >= 0 )
    {
      v1 = 1;
    }
  }
  CAppPathReader::~CAppPathReader((CAppPathReader *)&v10);
  return v1;
}

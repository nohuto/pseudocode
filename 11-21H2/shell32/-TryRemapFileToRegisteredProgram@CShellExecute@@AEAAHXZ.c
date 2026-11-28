/*
 * XREFs of ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x180215BA4
 * Callers:
 *     ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x180214288 (-QualifyFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 * Callees:
 *     ??1CAppPathReader@@QEAA@XZ @ 0x180013364 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x1800133B0 (-PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x1800ABC44 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     PathResolve @ 0x180285D40 (PathResolve.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExecute::TryRemapFileToRegisteredProgram(CShellExecute *this)
{
  unsigned int v1; // ebx
  unsigned __int64 v2; // rdi
  void **v3; // r14
  const WCHAR *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v10; // [rsp+20h] [rbp-E0h]
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  int v12; // [rsp+38h] [rbp-C8h]
  __int64 v13; // [rsp+40h] [rbp-C0h]
  int v14; // [rsp+48h] [rbp-B8h]
  char *v15; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  v1 = 0;
  v11 = 0LL;
  v2 = -1LL;
  v12 = -1;
  v13 = 0LL;
  v14 = -1;
  v15 = 0LL;
  v3 = (void **)((char *)this + 248);
  v4 = &pszStart;
  if ( *((_QWORD *)this + 31) )
    v4 = (const WCHAR *)*v3;
  if ( PathFindFileNameW(v4) == v4 )
  {
    do
      ++v2;
    while ( v4[v2] );
    if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v6, v5, v4, v2, v10, &v15) >= 0
      && (unsigned int)CAppPathReader::PathToAppPath((CAppPathReader *)&v11, pszPath)
      && PathResolve(pszPath, 0LL, 3u)
      && !PathIsDirectoryW(pszPath)
      && (int)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
                v3,
                (char *)pszPath,
                v7,
                v8) >= 0 )
    {
      v1 = 1;
    }
  }
  CAppPathReader::~CAppPathReader((CAppPathReader *)&v11);
  return v1;
}

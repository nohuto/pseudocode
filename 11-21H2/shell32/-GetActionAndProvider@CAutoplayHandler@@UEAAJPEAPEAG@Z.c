/*
 * XREFs of ?GetActionAndProvider@CAutoplayHandler@@UEAAJPEAPEAG@Z @ 0x1803B6490
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180013D20 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180032CD4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     SHFormatResMessageArgAlloc @ 0x1800494B4 (SHFormatResMessageArgAlloc.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayHandler::GetActionAndProvider(CAutoplayHandler *this, char **a2)
{
  __int64 v3; // rsi
  const WCHAR *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-38h]
  const WCHAR *v12; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 4);
  v4 = (const WCHAR *)*((_QWORD *)this + 3);
  if ( v3 )
  {
    v12 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v12,
      0LL);
    v7 = SHFormatResMessageArgAlloc((__int64)g_hinst, 17430LL, (__int64)&v12, v4);
    if ( v7 >= 0 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( v12[v8] );
      v7 = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v12, v8, v3, a2);
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v12);
  }
  else
  {
    v9 = -1LL;
    do
      ++v9;
    while ( v4[v9] );
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v4, v9, v11, a2);
  }
  return (unsigned int)v7;
}

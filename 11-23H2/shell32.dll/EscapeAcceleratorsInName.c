/*
 * XREFs of ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z
 * Callers:
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z
 *     ?_CreateOpenWithUICommand_Old@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?SHFixAmpersands@@YAPEAGPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

void __fastcall EscapeAcceleratorsInName(char *a1, __int64 a2, char *a3)
{
  char *v4; // rdi
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = a3;
  v5 = SHFixAmpersands((const unsigned __int16 *)a3);
  v6 = v5;
  if ( v5 )
  {
    v4 = (char *)v5;
  }
  StringCchCopyW(a1, 260LL, v4);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v6);
}

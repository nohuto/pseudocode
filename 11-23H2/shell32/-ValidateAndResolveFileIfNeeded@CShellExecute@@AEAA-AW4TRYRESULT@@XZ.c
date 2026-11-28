/*
 * XREFs of ?ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x18008B810
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x1800FFE44 (-_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z.c)
 * Callees:
 *     ?get_dangerous_writeable_buffer@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAPEAGPEA_K@Z @ 0x18008B894 (-get_dangerous_writeable_buffer@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ?TryValidateUNC@CShellExecute@@AEAA?AW4TRYRESULT@@PEAGH@Z @ 0x18008B8C0 (-TryValidateUNC@CShellExecute@@AEAA-AW4TRYRESULT@@PEAGH@Z.c)
 *     ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x18008BAC8 (-QualifyFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 */

__int64 __fastcall CShellExecute::ValidateAndResolveFileIfNeeded(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 dangerous_writeable_buffer; // rax
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 560);
  dangerous_writeable_buffer = wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_dangerous_writeable_buffer(
                                 a1 + 560,
                                 &v5);
  if ( v5 )
  {
    result = CShellExecute::TryValidateUNC(a1, dangerous_writeable_buffer);
    if ( (int)result < 1 )
      return result;
  }
  else
  {
    result = 2LL;
  }
  if ( !*(_QWORD *)(a1 + 72) )
  {
    if ( *v1 )
    {
      return CShellExecute::QualifyFileIfNeeded(a1);
    }
    else
    {
      *(_DWORD *)(a1 + 160) = 87;
      result = 0LL;
      *(_DWORD *)(a1 + 200) = 1;
    }
  }
  return result;
}

/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3e08f52aeeb4c37620d75a134d275e0c___::Run @ 0x1802B6730
 * Callers:
 *     <none>
 * Callees:
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DADCC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     ?QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAG@Z @ 0x1802B6368 (-QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3e08f52aeeb4c37620d75a134d275e0c___::Run(
        __int64 a1)
{
  LPVOID *v1; // rdi
  HSTRING *v3; // rsi
  __int64 result; // rax

  v1 = *(LPVOID **)(a1 + 32);
  v3 = *(HSTRING **)(a1 + 24);
  if ( *v1 )
    wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v1);
  *v1 = 0LL;
  result = StateRepositoryFileTypeAssocReader::QueryStateRepositoryForLaunch(v3, (char **)v1);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}

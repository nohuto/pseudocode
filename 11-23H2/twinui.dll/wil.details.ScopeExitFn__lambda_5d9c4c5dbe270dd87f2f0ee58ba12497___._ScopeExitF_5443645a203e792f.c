/*
 * XREFs of wil::details::ScopeExitFn__lambda_5d9c4c5dbe270dd87f2f0ee58ba12497___::_ScopeExitFn__lambda_5d9c4c5dbe270dd87f2f0ee58ba12497___
 * Callers:
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_5d9c4c5dbe270dd87f2f0ee58ba12497___::_ScopeExitFn__lambda_5d9c4c5dbe270dd87f2f0ee58ba12497___(
        _BYTE *a1)
{
  __int64 v2; // rbx
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    v2 = *(_QWORD *)a1;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*(_QWORD *)a1 + 48LL));
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(v2 + 40));
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*(_QWORD *)a1 + 64LL));
  }
  return result;
}

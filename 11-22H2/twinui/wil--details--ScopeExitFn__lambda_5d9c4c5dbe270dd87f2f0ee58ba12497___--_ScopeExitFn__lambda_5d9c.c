/*
 * XREFs of wil::details::ScopeExitFn__lambda_5d9c4c5dbe270dd87f2f0ee58ba12497___::_ScopeExitFn__lambda_5d9c4c5dbe270dd87f2f0ee58ba12497___ @ 0x1803E00B0
 * Callers:
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x1803E0958 (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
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

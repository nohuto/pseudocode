/*
 * XREFs of wil::details::lambda_call__lambda_20e527f792e30342034f314d6a09308d___::_lambda_call__lambda_20e527f792e30342034f314d6a09308d___
 * Callers:
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 * Callees:
 *     ?ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z
 */

void __fastcall wil::details::lambda_call__lambda_20e527f792e30342034f314d6a09308d___::_lambda_call__lambda_20e527f792e30342034f314d6a09308d___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    ClearAutoListInit(*(struct AUTOLISTINIT **)a1);
  }
}

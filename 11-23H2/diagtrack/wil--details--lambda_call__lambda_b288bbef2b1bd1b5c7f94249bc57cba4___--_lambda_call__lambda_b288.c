/*
 * XREFs of wil::details::lambda_call__lambda_b288bbef2b1bd1b5c7f94249bc57cba4___::_lambda_call__lambda_b288bbef2b1bd1b5c7f94249bc57cba4___ @ 0x1801674BC
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoGetDesktopBinaryFriendlyName_::_1_::dtor$5 @ 0x180346083 (_Microsoft--Diagnostics--EventTranscriptManager--DoGetDesktopBinaryFriendlyName_--_1_--dtor$5.c)
 * Callees:
 *     _lambda_b288bbef2b1bd1b5c7f94249bc57cba4_::operator() @ 0x1802F48E8 (_lambda_b288bbef2b1bd1b5c7f94249bc57cba4_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_b288bbef2b1bd1b5c7f94249bc57cba4___::_lambda_call__lambda_b288bbef2b1bd1b5c7f94249bc57cba4___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_b288bbef2b1bd1b5c7f94249bc57cba4_::operator()(a1);
  }
  return result;
}

/*
 * XREFs of wil::details::lambda_call__lambda_745fd23dc628ffe4ea3672b005dea0e4___::_lambda_call__lambda_745fd23dc628ffe4ea3672b005dea0e4___ @ 0x18018F5B8
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadQueue::TryPreempt_::_1_::dtor$2 @ 0x18031AD0C (_Microsoft--Diagnostics--AsimovUploadQueue--TryPreempt_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::lambda_call__lambda_745fd23dc628ffe4ea3672b005dea0e4___::_lambda_call__lambda_745fd23dc628ffe4ea3672b005dea0e4___(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    *(_BYTE *)(result + 384) = 0;
  }
  return result;
}

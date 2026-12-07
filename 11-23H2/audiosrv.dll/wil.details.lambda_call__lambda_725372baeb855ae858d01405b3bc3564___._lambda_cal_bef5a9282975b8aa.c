/*
 * XREFs of wil::details::lambda_call__lambda_725372baeb855ae858d01405b3bc3564___::_lambda_call__lambda_725372baeb855ae858d01405b3bc3564___
 * Callers:
 *     ?StartSession@PhoneCallAudio@@UEAAJW4_TelephonyRoutingPolicy@@@Z
 *     _PhoneCallAudio::StartSession_::_1_::dtor$2
 * Callees:
 *     _lambda_725372baeb855ae858d01405b3bc3564_::operator()
 */

PhoneCallAudio *__fastcall wil::details::lambda_call__lambda_725372baeb855ae858d01405b3bc3564___::_lambda_call__lambda_725372baeb855ae858d01405b3bc3564___(
        __int64 a1)
{
  PhoneCallAudio *result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_725372baeb855ae858d01405b3bc3564_::operator()((PhoneCallAudio **)a1);
  }
  return result;
}

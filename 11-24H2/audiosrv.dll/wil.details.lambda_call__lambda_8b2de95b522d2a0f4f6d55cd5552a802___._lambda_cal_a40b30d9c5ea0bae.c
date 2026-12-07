/*
 * XREFs of wil::details::lambda_call__lambda_8b2de95b522d2a0f4f6d55cd5552a802___::_lambda_call__lambda_8b2de95b522d2a0f4f6d55cd5552a802___
 * Callers:
 *     _CAudioResourceManager::SwitchStreamGroupsToNewSaDevice_::_1_::dtor$7
 * Callees:
 *     _lambda_3078aba613c8d0e22e6408b9d33801cd_::operator()
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::details::lambda_call__lambda_8b2de95b522d2a0f4f6d55cd5552a802___::_lambda_call__lambda_8b2de95b522d2a0f4f6d55cd5552a802___(
        __int64 a1)
{
  _QWORD *result; // rax
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD v6[7]; // [rsp+20h] [rbp-38h] BYREF

  result = (_QWORD *)a1;
  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    v2 = *(_QWORD *)(a1 + 32);
    v3 = *(_QWORD *)(a1 + 24);
    v4 = *(_QWORD *)(a1 + 16);
    v5 = *(_QWORD *)(a1 + 8);
    v6[0] = *result;
    v6[1] = v5;
    v6[2] = v4;
    v6[3] = v3;
    v6[4] = v2;
    return (_QWORD *)lambda_3078aba613c8d0e22e6408b9d33801cd_::operator()((__int64)v6);
  }
  return result;
}

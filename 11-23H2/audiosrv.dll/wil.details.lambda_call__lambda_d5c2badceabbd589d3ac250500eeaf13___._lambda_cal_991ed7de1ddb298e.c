/*
 * XREFs of wil::details::lambda_call__lambda_d5c2badceabbd589d3ac250500eeaf13___::_lambda_call__lambda_d5c2badceabbd589d3ac250500eeaf13___
 * Callers:
 *     ?SwitchStreamGroupsToNewSaDevice@CAudioResourceManager@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUIDeviceGraphObjectsStore@@PEAUtWAVEFORMATEX@@2_JAEAV?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@@Z
 *     _CAudioResourceManager::SwitchStreamGroupsToNewSaDevice_::_1_::dtor$6
 * Callees:
 *     _lambda_52036531a809c6efb737b3592d012028_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::lambda_call__lambda_d5c2badceabbd589d3ac250500eeaf13___::_lambda_call__lambda_d5c2badceabbd589d3ac250500eeaf13___(
        __int64 a1)
{
  int *v1; // r10
  int *v2; // r9
  int *v3; // r8
  int *v4; // rdx
  __int64 result; // rax
  int *v6[7]; // [rsp+20h] [rbp-38h] BYREF

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    v1 = *(int **)(a1 + 32);
    v2 = *(int **)(a1 + 24);
    v3 = *(int **)(a1 + 16);
    v4 = *(int **)(a1 + 8);
    v6[0] = *(int **)a1;
    v6[1] = v4;
    v6[2] = v3;
    v6[3] = v2;
    v6[4] = v1;
    return lambda_52036531a809c6efb737b3592d012028_::operator()(v6);
  }
  return result;
}

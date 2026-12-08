/*
 * XREFs of std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_IStreamGroupProxy_________lambda_7800ae632c03a9c3e8babfed67b18905___
 * Callers:
 *     ?GetSaDeviceForSharedStream@CAudioResourceManager@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUISaDeviceResourceManager@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@_NPEAVCAudioSessionManager@@55PEAPEAUISaDeviceProxy@@@Z
 * Callees:
 *     _lambda_7800ae632c03a9c3e8babfed67b18905_::operator()
 */

_QWORD *__fastcall std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_IStreamGroupProxy_________lambda_7800ae632c03a9c3e8babfed67b18905___(
        struct _GUID *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *v5; // rdi
  _QWORD *result; // rax
  _QWORD *v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = a4;
  v5 = a2;
  if ( a2 != a3 )
  {
    do
    {
      lambda_7800ae632c03a9c3e8babfed67b18905_::operator()(&v8, v5++);
    }
    while ( v5 != a3 );
    a4 = v8;
  }
  result = &a1->Data1;
  *(_QWORD *)&a1->Data1 = a4;
  return result;
}

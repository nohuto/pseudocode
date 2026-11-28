/*
 * XREFs of ?wil_HasFeatureVariantTestState@@YAHIPEAEPEAIPEAW4wil_FeatureVariantPayloadKind@@@Z @ 0x1800BDB50
 * Callers:
 *     ?wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH2@Z @ 0x1800BDBF8 (-wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH2@Z.c)
 * Callees:
 *     ?wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestState@@@Z @ 0x1800BDEA8 (-wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestSt.c)
 */

__int64 __fastcall wil_HasFeatureVariantTestState(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned int *a3,
        enum wil_FeatureVariantPayloadKind *a4)
{
  __int64 result; // rax
  unsigned __int8 v8; // r9
  int v9; // ecx
  _BYTE v10[16]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+30h] [rbp-18h]
  int v12; // [rsp+34h] [rbp-14h]

  LODWORD(result) = wil_details_HasTestState(a1, 1LL, v10);
  v8 = v10[12];
  v9 = 0;
  if ( !(_DWORD)result )
    v8 = 0;
  *a2 = v8;
  if ( (_DWORD)result )
  {
    v9 = v12;
    *a3 = v11;
  }
  else
  {
    *a3 = 0;
  }
  result = (unsigned int)result;
  *(_DWORD *)a4 = v9;
  return result;
}

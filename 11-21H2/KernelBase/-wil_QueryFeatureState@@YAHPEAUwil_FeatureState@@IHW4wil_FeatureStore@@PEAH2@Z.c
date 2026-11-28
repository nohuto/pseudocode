/*
 * XREFs of ?wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH2@Z @ 0x1800BDBF8
 * Callers:
 *     ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@PEAH@Z @ 0x1800BBE68 (-IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@PEAH@Z.c)
 * Callees:
 *     ?wil_HasFeatureVariantTestState@@YAHIPEAEPEAIPEAW4wil_FeatureVariantPayloadKind@@@Z @ 0x1800BDB50 (-wil_HasFeatureVariantTestState@@YAHIPEAEPEAIPEAW4wil_FeatureVariantPayloadKind@@@Z.c)
 *     ?wil_RtlStagingConfig_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHPEAH@Z @ 0x1800BDCD0 (-wil_RtlStagingConfig_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHPEAH@Z.c)
 *     ?wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestState@@@Z @ 0x1800BDEA8 (-wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestSt.c)
 */

__int64 __fastcall wil_QueryFeatureState(__int64 a1, unsigned int a2, int a3, int a4, int *a5, _DWORD *a6)
{
  int *v6; // r9
  _DWORD *v9; // rsi
  unsigned int FeatureState; // edi
  int v11; // eax
  char v12; // al
  _BYTE v14[8]; // [rsp+20h] [rbp-28h] BYREF
  int v15; // [rsp+28h] [rbp-20h]
  int v16; // [rsp+68h] [rbp+20h] BYREF

  v16 = a4;
  v6 = a5;
  if ( a5 )
    *a5 = 0;
  v9 = a6;
  *a6 = 1;
  FeatureState = wil_RtlStagingConfig_QueryFeatureState((struct wil_FeatureState *)a1, a2, a3, v6);
  if ( g_wil_details_testStates )
  {
    if ( (unsigned int)wil_details_HasTestState(a2, 0LL, v14) )
    {
      v11 = v15;
      if ( !FeatureState )
      {
        *(_OWORD *)a1 = 0LL;
        *(_QWORD *)(a1 + 16) = 0LL;
        FeatureState = 1;
      }
      *v9 = 0;
      *(_DWORD *)a1 = v11;
    }
    if ( (unsigned int)wil_HasFeatureVariantTestState(
                         a2,
                         (unsigned __int8 *)&v16,
                         (unsigned int *)&a5,
                         (enum wil_FeatureVariantPayloadKind *)&a6) )
    {
      if ( !FeatureState )
      {
        *(_OWORD *)a1 = 0LL;
        *(_QWORD *)(a1 + 16) = 0LL;
        FeatureState = 1;
      }
      v12 = v16;
      *v9 = 0;
      *(_BYTE *)(a1 + 4) = v12;
      *(_DWORD *)(a1 + 12) = (_DWORD)a5;
      *(_DWORD *)(a1 + 8) = (_DWORD)a6;
    }
  }
  return FeatureState;
}

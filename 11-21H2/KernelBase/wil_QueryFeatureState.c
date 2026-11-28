/*
 * XREFs of wil_QueryFeatureState @ 0x1800F739C
 * Callers:
 *     wil_details_GetCurrentFeatureEnabledState @ 0x1800F78E0 (wil_details_GetCurrentFeatureEnabledState.c)
 * Callees:
 *     wil_HasFeatureVariantTestState @ 0x1800F7330 (wil_HasFeatureVariantTestState.c)
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x1800F7468 (wil_RtlStagingConfig_QueryFeatureState.c)
 *     wil_details_HasTestState @ 0x1800F7A24 (wil_details_HasTestState.c)
 */

__int64 __fastcall wil_QueryFeatureState(__int64 a1, unsigned int a2, __int64 a3, int a4, int a5, _DWORD *a6)
{
  _DWORD *v6; // rsi
  unsigned int FeatureState; // edi
  int v10; // eax
  char v11; // al
  _BYTE v13[8]; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+28h] [rbp-20h]
  int v15; // [rsp+68h] [rbp+20h] BYREF

  v15 = a4;
  v6 = a6;
  *a6 = 1;
  FeatureState = wil_RtlStagingConfig_QueryFeatureState();
  if ( g_wil_details_testStates )
  {
    if ( (unsigned int)wil_details_HasTestState(a2, 0LL, v13) )
    {
      v10 = v14;
      if ( !FeatureState )
      {
        *(_OWORD *)a1 = 0LL;
        *(_QWORD *)(a1 + 16) = 0LL;
        FeatureState = 1;
      }
      *v6 = 0;
      *(_DWORD *)a1 = v10;
    }
    if ( (unsigned int)wil_HasFeatureVariantTestState(a2, &v15, &a6, &a5) )
    {
      if ( !FeatureState )
      {
        *(_OWORD *)a1 = 0LL;
        *(_QWORD *)(a1 + 16) = 0LL;
        FeatureState = 1;
      }
      v11 = v15;
      *v6 = 0;
      *(_BYTE *)(a1 + 4) = v11;
      *(_DWORD *)(a1 + 12) = (_DWORD)a6;
      *(_DWORD *)(a1 + 8) = a5;
    }
  }
  return FeatureState;
}

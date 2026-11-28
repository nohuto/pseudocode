/*
 * XREFs of ?wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestState@@@Z @ 0x1800BDEA8
 * Callers:
 *     ?wil_HasFeatureVariantTestState@@YAHIPEAEPEAIPEAW4wil_FeatureVariantPayloadKind@@@Z @ 0x1800BDB50 (-wil_HasFeatureVariantTestState@@YAHIPEAEPEAIPEAW4wil_FeatureVariantPayloadKind@@@Z.c)
 *     ?wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH2@Z @ 0x1800BDBF8 (-wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH2@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_details_HasTestState(int a1, int a2, _OWORD *a3)
{
  unsigned int v3; // ebx
  __int64 i; // rax
  __int128 v8; // xmm1

  v3 = 0;
  if ( g_wil_details_testStates )
  {
    RtlAcquireSRWLockShared(&g_wil_details_testFeatureStateLock);
    for ( i = g_wil_details_testStates; i; i = *(_QWORD *)(i + 24) )
    {
      if ( *(_DWORD *)(i + 4) == a1 && *(_DWORD *)i == a2 )
      {
        v3 = 1;
        v8 = *(_OWORD *)(i + 16);
        *a3 = *(_OWORD *)i;
        a3[1] = v8;
        break;
      }
    }
    RtlReleaseSRWLockShared(&g_wil_details_testFeatureStateLock);
  }
  return v3;
}

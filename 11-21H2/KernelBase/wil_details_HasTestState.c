/*
 * XREFs of wil_details_HasTestState @ 0x1800F7A24
 * Callers:
 *     wil_HasFeatureVariantTestState @ 0x1800F7330 (wil_HasFeatureVariantTestState.c)
 *     wil_QueryFeatureState @ 0x1800F739C (wil_QueryFeatureState.c)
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

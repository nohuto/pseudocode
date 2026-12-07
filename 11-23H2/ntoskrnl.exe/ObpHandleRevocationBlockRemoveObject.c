/*
 * XREFs of ObpHandleRevocationBlockRemoveObject
 * Callers:
 *     NtSetInformationWorkerFactory
 *     NtWaitForWorkViaWorkerFactory
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpProcessRemoveObjectQueue
 * Callees:
 *     Feature_2661683513__private_IsEnabledDeviceUsage
 *     ObpHandleRevocationBlockRemoveInsertedObject
 *     ObReleaseHandleRevocationBlock
 */

void __fastcall ObpHandleRevocationBlockRemoveObject(__int64 a1)
{
  _EX_RUNDOWN_REF *v1; // rbx

  v1 = *(_EX_RUNDOWN_REF **)(a1 + 16);
  if ( (unsigned int)Feature_2661683513__private_IsEnabledDeviceUsage() )
  {
    if ( v1 )
    {
      if ( v1 == (_EX_RUNDOWN_REF *)_InterlockedCompareExchange64(
                                      (volatile signed __int64 *)(a1 + 16),
                                      0LL,
                                      (signed __int64)v1) )
      {
        ObReleaseHandleRevocationBlock((volatile signed __int64 *)v1);
      }
    }
  }
  else if ( (unsigned __int64)v1 > 2 )
  {
    ObpHandleRevocationBlockRemoveInsertedObject((__int64 *)a1, v1, 0LL, 0);
  }
}

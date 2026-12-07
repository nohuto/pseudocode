/*
 * XREFs of ProviderHandleLookup
 * Callers:
 *     EtwEventEnabled
 *     EtwEventProviderEnabled
 *     EtwEventWriteString
 *     EtwEventWriteTransfer
 *     EtwNotificationUnregister
 *     EtwpEventWriteFull
 *     EtwpGetKmRegHandle
 *     EtwpSetProviderTraits
 *     EtwpTrackProviderBinary
 *     EtwpUseDescriptorType
 * Callees:
 *     <none>
 */

__int64 __fastcall ProviderHandleLookup(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8
  __int64 v3; // r10
  __int64 result; // rax

  v2 = (a2 >> 1) & 7;
  v3 = qword_180187F90[v2];
  if ( ((v3 != 0) & (unsigned __int8)-(a2 >> 4 < dword_1801490D0[v2]) & (unsigned __int8)a2) == 0 )
  {
    return 0LL;
  }
  result = *(_QWORD *)(v3 + 8 * ((unsigned __int64)a2 >> 4));
  if ( (result & 1) != 0 )
  {
    return 0LL;
  }
  return result;
}

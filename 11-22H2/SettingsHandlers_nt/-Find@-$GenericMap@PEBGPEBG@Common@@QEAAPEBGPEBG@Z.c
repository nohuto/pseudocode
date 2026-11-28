/*
 * XREFs of ?Find@?$GenericMap@PEBGPEBG@Common@@QEAAPEBGPEBG@Z @ 0x180258A14
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x180258BEC (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Common::GenericMap<unsigned short const *,unsigned short const *>::Find(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _QWORD *v3; // rax
  _QWORD Buffer[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0LL;
  Buffer[0] = a2;
  Buffer[1] = 0LL;
  v3 = RtlLookupElementGenericTableAvl(qword_180396280, Buffer);
  if ( v3 )
    return v3[1];
  return v2;
}

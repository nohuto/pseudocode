/*
 * XREFs of ?Insert@?$GenericMap@PEBGPEBG@Common@@QEAAJPEBG0@Z @ 0x180152F80
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18007E02C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18007E02C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Common::GenericMap<unsigned short const *,unsigned short const *>::Insert(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1;
  v4[0] = a2;
  v4[1] = a3;
  LOBYTE(v5) = 0;
  if ( RtlInsertElementGenericTableAvl(Table, v4, 0x10u, (PBOOLEAN)&v5) )
    return (_BYTE)v5 == 0 ? 0x800702BA : 0;
  else
    return 2147942414LL;
}

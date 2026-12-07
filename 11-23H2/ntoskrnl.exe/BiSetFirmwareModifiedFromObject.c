/*
 * XREFs of BiSetFirmwareModifiedFromObject
 * Callers:
 *     BcdDeleteObject
 *     BcdSetElementDataWithFlags
 *     BiDeleteElement
 * Callees:
 *     BiCloseKey
 *     BiOpenStoreKeyFromObject
 *     BiSetFirmwareModified
 */

__int64 __fastcall BiSetFirmwareModifiedFromObject(void *a1)
{
  int v1; // edi
  void *v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  v1 = BiOpenStoreKeyFromObject(a1, &v3);
  if ( v1 >= 0 )
  {
    BiSetFirmwareModified((__int64)v3, 1);
  }
  if ( v3 )
  {
    BiCloseKey(v3);
  }
  return (unsigned int)v1;
}

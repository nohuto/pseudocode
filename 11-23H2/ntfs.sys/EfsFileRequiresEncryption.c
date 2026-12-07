/*
 * XREFs of EfsFileRequiresEncryption
 * Callers:
 *     <none>
 * Callees:
 *     EfspFileRequiresEncryption
 */

__int64 __fastcall EfsFileRequiresEncryption(__int64 a1, _IRP *a2, char a3, unsigned __int16 *a4, _BYTE *a5)
{
  return EfspFileRequiresEncryption(a1, a2, a3, a4, 1, a5, 0LL);
}

/*
 * XREFs of ILResize @ 0x180326ACC
 * Callers:
 *     ILAppendID @ 0x180326750 (ILAppendID.c)
 * Callees:
 *     ?SHGetSize@@YA_KPEAX@Z @ 0x1800B6B04 (-SHGetSize@@YA_KPEAX@Z.c)
 *     ILCreate @ 0x1806442B8 (ILCreate.c)
 */

LPVOID __fastcall ILResize(LPVOID pv, unsigned int a2)
{
  void *v2; // rbx
  unsigned int v3; // edi

  v2 = pv;
  v3 = a2 + 256;
  if ( a2 + 256 < a2 )
    return 0LL;
  if ( !pv )
    return (LPVOID)ILCreate(v3);
  if ( SHGetSize(pv) < (unsigned __int64)a2 )
    return CoTaskMemRealloc(v2, v3);
  return v2;
}

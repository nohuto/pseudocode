/*
 * XREFs of ILResize @ 0x1803262DC
 * Callers:
 *     ILAppendID @ 0x180325F60 (ILAppendID.c)
 * Callees:
 *     ?SHGetSize@@YA_KPEAX@Z @ 0x180088184 (-SHGetSize@@YA_KPEAX@Z.c)
 *     ILCreate @ 0x180643874 (ILCreate.c)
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

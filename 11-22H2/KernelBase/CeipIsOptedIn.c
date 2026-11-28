/*
 * XREFs of CeipIsOptedIn @ 0x180132FC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18016EBF8 @ 0x18016EBF8 (sub_18016EBF8.c)
 */

__int64 CeipIsOptedIn()
{
  int v0; // eax
  unsigned int v1; // ecx
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v0 = sub_18016EBF8(&v3);
  v1 = 0;
  if ( v0 >= 0 )
    LOBYTE(v1) = v3 == 3;
  return v1;
}

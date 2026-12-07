/*
 * XREFs of IommuHvFlushAllPasid
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall IommuHvFlushAllPasid(__int64 a1, unsigned int a2, __int64 a3)
{
  char v4; // [rsp+20h] [rbp-18h]

  if ( qword_140C62658 )
  {
    v4 = 0;
    qword_140C62658(0xFFFFFFFFLL, 0xFFFFFFFFLL, a2, a3, v4);
  }
  return 0LL;
}

/*
 * XREFs of PcwRemoveQueryItem @ 0x18016CAB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007550C @ 0x18007550C (sub_18007550C.c)
 */

__int64 __fastcall PcwRemoveQueryItem(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  NTSTATUS v3; // eax
  int v5; // [rsp+30h] [rbp-18h] BYREF
  __int64 v6; // [rsp+38h] [rbp-10h]
  int v7; // [rsp+58h] [rbp+10h] BYREF

  v5 = a2;
  v2 = 0;
  v6 = a1;
  v3 = sub_18007550C(0x22400Bu, &v5, 0x10u, 0LL, 0, &v7);
  if ( v3 < 0 )
    return (unsigned int)v3;
  return v2;
}

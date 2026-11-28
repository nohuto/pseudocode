/*
 * XREFs of PcwIsNotifierAlive @ 0x18016C9C0
 * Callers:
 *     sub_18016DA28 @ 0x18016DA28 (sub_18016DA28.c)
 * Callees:
 *     sub_18007550C @ 0x18007550C (sub_18007550C.c)
 */

__int64 __fastcall PcwIsNotifierAlive(PVOID OutputBuffer, __int64 a2, _QWORD *a3)
{
  NTSTATUS v3; // eax
  unsigned int v4; // ecx
  _QWORD v6[3]; // [rsp+30h] [rbp-18h] BYREF
  int v7; // [rsp+58h] [rbp+10h] BYREF

  v6[0] = *a3;
  v6[1] = a2;
  v3 = sub_18007550C(0x22403Fu, v6, 0x10u, OutputBuffer, 1u, &v7);
  v4 = 0;
  if ( v3 < 0 )
    return (unsigned int)v3;
  return v4;
}

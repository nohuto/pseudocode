/*
 * XREFs of sub_1C001DF20 @ 0x1C001DF20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C001DF5C @ 0x1C001DF5C (sub_1C001DF5C.c)
 */

__int64 __fastcall sub_1C001DF20(__int64 a1, int a2, int a3, int a4, int a5)
{
  if ( *(_DWORD *)(a1 - 7168) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1 - 7168, 0x4F444648uLL, 0LL);
  return (unsigned int)sub_1C001DF5C(*(_QWORD *)(a1 - 7152), a2, a3, a4, a5) != 0 ? 8 : 0;
}

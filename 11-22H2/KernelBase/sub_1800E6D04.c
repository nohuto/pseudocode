/*
 * XREFs of sub_1800E6D04 @ 0x1800E6D04
 * Callers:
 *     sub_1800E60F8 @ 0x1800E60F8 (sub_1800E60F8.c)
 * Callees:
 *     sub_1800E765C @ 0x1800E765C (sub_1800E765C.c)
 */

unsigned __int64 __fastcall sub_1800E6D04(__int64 a1)
{
  unsigned __int64 result; // rax

  sub_1800E765C(a1);
  result = *(_QWORD *)(a1 + 192);
  if ( result >= 0x19 )
  {
    *(_BYTE *)(a1 + 88) = 1;
  }
  else
  {
    *(_DWORD *)(a1 + 4 * result + 92) = 0;
    ++*(_QWORD *)(a1 + 192);
  }
  return result;
}

/*
 * XREFs of sub_1C0026E34 @ 0x1C0026E34
 * Callers:
 *     sub_1C002DE30 @ 0x1C002DE30 (sub_1C002DE30.c)
 *     sub_1C003E228 @ 0x1C003E228 (sub_1C003E228.c)
 * Callees:
 *     sub_1C0026BFC @ 0x1C0026BFC (sub_1C0026BFC.c)
 *     sub_1C00276D4 @ 0x1C00276D4 (sub_1C00276D4.c)
 */

__int64 __fastcall sub_1C0026E34(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  switch ( *(_DWORD *)(a1[137] + 60LL) & 0x418 )
  {
    case 8:
      return sub_1C00276D4(
               (_DWORD)a1,
               *(unsigned __int16 *)(a2 + 428),
               *(_DWORD *)(a2 + 432),
               *(_DWORD *)(a2 + 444),
               *(_DWORD *)(a2 + 448));
    case 16:
      v3 = *(_QWORD *)(a2 + 496);
      result = 0LL;
      if ( v3 )
        return (unsigned __int16)*(_DWORD *)(v3 + 40);
      break;
    case 1024:
    case 1032:
    case 1040:
      return sub_1C0026BFC(a1, *(_QWORD *)(a2 + 64), a2);
    default:
      return 0LL;
  }
  return result;
}

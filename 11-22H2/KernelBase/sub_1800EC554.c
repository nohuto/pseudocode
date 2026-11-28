/*
 * XREFs of sub_1800EC554 @ 0x1800EC554
 * Callers:
 *     sub_1800EC484 @ 0x1800EC484 (sub_1800EC484.c)
 * Callees:
 *     sub_18001C9A0 @ 0x18001C9A0 (sub_18001C9A0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

_UNKNOWN **__fastcall sub_1800EC554(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        unsigned int a6,
        unsigned __int8 a7,
        unsigned int a8,
        int a9)
{
  _UNKNOWN **result; // rax
  unsigned int v11; // ecx
  int v12; // ecx
  __int64 v13; // [rsp+30h] [rbp-28h]
  int v14; // [rsp+30h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  result = &retaddr;
  switch ( a9 )
  {
    case 0:
      return result;
    case 1:
      v12 = a6 != 0 ? 448 : 384;
      break;
    case 2:
      v12 = a6 != 0 ? 320 : 256;
      break;
    default:
      v11 = 255;
      goto LABEL_8;
  }
  v11 = a7 + v12;
LABEL_8:
  result = (_UNKNOWN **)sub_18001C9A0(a1, 0x2FE53AEu, a3, a4, v11, a8, v13, *(_BYTE *)(a5 + 4));
  if ( (_DWORD)result )
  {
    result = (_UNKNOWN **)qword_180384D88;
    if ( qword_180384D88 )
    {
      LOBYTE(v14) = a7;
      return (_UNKNOWN **)qword_180384D88(50221998LL, a5, 0LL, a6, 0LL, &a9, v14, 1LL);
    }
  }
  return result;
}

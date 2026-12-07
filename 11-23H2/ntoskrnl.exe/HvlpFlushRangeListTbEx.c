/*
 * XREFs of HvlpFlushRangeListTbEx
 * Callers:
 *     HvlFlushRangeListTb
 * Callees:
 *     HvlpCountFlushVaList
 *     HvlpFastFlushListTbEx
 *     HvlpSlowFlushListTbEx
 */

void __fastcall HvlpFlushRangeListTbEx(
        PHYSICAL_ADDRESS a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        unsigned int a6,
        __int64 *a7)
{
  PHYSICAL_ADDRESS v8; // rax
  unsigned int v9; // edx
  char v10; // r9
  unsigned int v11; // r10d
  char v12; // r11
  PHYSICAL_ADDRESS v13[5]; // [rsp+40h] [rbp-28h] BYREF

  LOBYTE(a4) = a5;
  memset(v13, 0, 32);
  if ( a5 )
  {
    v13[0] = a1;
    a3 = (_BYTE)a3 == 0 ? 4 : 0;
    v8.QuadPart = (unsigned int)a3 | 2;
    if ( a1.QuadPart )
    {
      v8.QuadPart = (unsigned int)a3;
    }
    v13[1] = v8;
  }
  v9 = HvlpCountFlushVaList(a6, a7, a3, a4);
  if ( v9 + ((HvlpFlags >> 8) & 0xF) + 5 > 0xE || (HvlEnlightenments & 0x80u) == 0 || v12 && v11 + 1 > 0xC )
  {
    HvlpSlowFlushListTbEx(v13, a2, v12, v10, v11, a7, v9);
  }
  else
  {
    HvlpFastFlushListTbEx((__int64 *)v13, a2, v12, v10, v11, a7, v9);
  }
}

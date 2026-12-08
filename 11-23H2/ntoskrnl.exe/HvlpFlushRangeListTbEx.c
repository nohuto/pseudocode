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
        char a3,
        __int64 a4,
        char a5,
        unsigned int a6,
        __int64 *a7)
{
  unsigned int v8; // r8d
  PHYSICAL_ADDRESS v9; // rax
  unsigned int v10; // edx
  char v11; // r9
  unsigned int v12; // r10d
  char v13; // r11
  PHYSICAL_ADDRESS v14[5]; // [rsp+40h] [rbp-28h] BYREF

  memset(v14, 0, 32);
  if ( a5 )
  {
    v14[0] = a1;
    v8 = a3 == 0 ? 4 : 0;
    v9.QuadPart = v8 | 2;
    if ( a1.QuadPart )
    {
      v9.QuadPart = v8;
    }
    v14[1] = v9;
  }
  v10 = HvlpCountFlushVaList(a6, a7);
  if ( v10 + ((HvlpFlags >> 8) & 0xF) + 5 > 0xE || (HvlEnlightenments & 0x80u) == 0 || v13 && v12 + 1 > 0xC )
  {
    HvlpSlowFlushListTbEx(v14, a2, v13, v11, v12, a7, v10);
  }
  else
  {
    HvlpFastFlushListTbEx((__int64 *)v14, a2, v13, v11, v12, a7, v10);
  }
}

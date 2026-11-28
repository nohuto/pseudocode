/*
 * XREFs of sub_180023930 @ 0x180023930
 * Callers:
 *     sub_18005B4B0 @ 0x18005B4B0 (sub_18005B4B0.c)
 *     sub_18005BB24 @ 0x18005BB24 (sub_18005BB24.c)
 * Callees:
 *     sub_1800240AC @ 0x1800240AC (sub_1800240AC.c)
 */

void __fastcall sub_180023930(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // r8
  unsigned __int16 *v2; // r11
  __int64 v3; // rcx
  unsigned __int16 *v4; // r10
  unsigned __int16 v5; // cx
  __int64 v6; // r8
  unsigned __int16 *v7; // r9
  unsigned __int16 *v8; // rax

  v1 = a1;
  LOWORD(v2) = 0;
  v3 = *a1;
  if ( (_WORD)v3 )
  {
    v4 = v1;
    while ( (unsigned __int16)v3 <= 0x20u )
    {
      v3 = *++v1;
      if ( !(_WORD)v3 )
        goto LABEL_10;
    }
    do
    {
      if ( !(unsigned int)sub_1800240AC(v3) )
      {
        if ( v5 <= 0x20u )
        {
          v8 = v4;
          if ( v7 )
            v8 = v7;
          v7 = v8;
        }
        else
        {
          v7 = v2;
        }
        *v4++ = v5;
      }
      v3 = *(unsigned __int16 *)(v6 + 2);
    }
    while ( (_WORD)v3 );
    if ( !v7 )
    {
LABEL_10:
      *v4 = (unsigned __int16)v2;
      return;
    }
    *v7 = (unsigned __int16)v2;
  }
}

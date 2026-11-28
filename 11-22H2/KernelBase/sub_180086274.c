/*
 * XREFs of sub_180086274 @ 0x180086274
 * Callers:
 *     sub_1800861E4 @ 0x1800861E4 (sub_1800861E4.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800862EC @ 0x1800862EC (sub_1800862EC.c)
 *     sub_1800863F0 @ 0x1800863F0 (sub_1800863F0.c)
 *     sub_1800FC14E @ 0x1800FC14E (sub_1800FC14E.c)
 *     sub_180144AB8 @ 0x180144AB8 (sub_180144AB8.c)
 */

__int64 __fastcall sub_180086274(int a1, __int64 a2, int a3, _WORD *a4, int a5)
{
  _WORD *v6; // r10
  ULONG v8; // ecx
  __int64 v9; // r11
  __int16 v10; // ax
  _WORD *v11; // r10
  __int64 v12; // r8
  __int16 v13; // ax
  _WORD *v14; // r10
  __int64 v15; // r8

  v6 = a4;
  if ( a1 != 0x100000 )
  {
    if ( a1 == 0x400000 )
      return sub_1800862EC(a2, a3, (_DWORD)a4, a5, a1 & 0x300000);
    if ( a1 == 0x800000 )
      return sub_1800863F0(a2, a3, (_DWORD)a4, a5, a1 & 0x300000);
    if ( a1 != 0x200000 )
    {
      if ( a1 != 5242880 && a1 != 6291456 )
      {
        if ( a1 == 9437184 || a1 == 10485760 )
          return sub_1800863F0(a2, a3, (_DWORD)a4, a5, a1 & 0x300000);
        v8 = 1004;
        goto LABEL_15;
      }
      return sub_1800862EC(a2, a3, (_DWORD)a4, a5, a1 & 0x300000);
    }
  }
  if ( a5 )
  {
    if ( a3 > a5 )
    {
      v8 = 122;
LABEL_15:
      RtlSetLastWin32Error(v8);
      return 0LL;
    }
    if ( a3 > 0 )
    {
      v9 = a2 - (_QWORD)a4;
      if ( a1 == 0x100000 )
      {
        do
        {
          v10 = sub_180144AB8(*(unsigned __int16 *)((char *)v6 + v9));
          *v11 = v10;
          v6 = v11 + 1;
        }
        while ( v12 != 1 );
      }
      else
      {
        do
        {
          v13 = sub_1800FC14E(*(unsigned __int16 *)((char *)v6 + v9));
          *v14 = v13;
          v6 = v14 + 1;
        }
        while ( v15 != 1 );
      }
    }
  }
  return (unsigned int)a3;
}

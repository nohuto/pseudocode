/*
 * XREFs of sub_180164B38 @ 0x180164B38
 * Callers:
 *     sub_180164704 @ 0x180164704 (sub_180164704.c)
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180164938 @ 0x180164938 (sub_180164938.c)
 */

__int64 __fastcall sub_180164B38(int *a1, _WORD *a2, __int64 a3, _DWORD *a4)
{
  int v6; // eax
  unsigned int v7; // edi
  unsigned __int8 *v9; // rcx
  __int64 v10; // rdx
  __int16 v11; // ax
  unsigned int v12; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v13[40]; // [rsp+28h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  v6 = sub_180164938(a1, v13, a3, &v12);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( v12 <= 0x24 )
    {
      if ( v12 )
      {
        v9 = v13;
        v10 = v12;
        do
        {
          v11 = *v9++;
          *a2++ = v11;
          --v10;
        }
        while ( v10 );
      }
      *a4 = 36;
      return 0LL;
    }
    else
    {
      return 2147942522LL;
    }
  }
  else
  {
    sub_180015C60((int)retaddr, 99, (int)"onecore\\base\\appmodel\\common\\guid.cpp", v6);
    return v7;
  }
}

/*
 * XREFs of MinSortChangeCase @ 0x1800539B0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 */

__int64 __fastcall MinSortChangeCase(__int64 a1, __int16 a2, _WORD *a3, int a4, _WORD *a5, int a6)
{
  _WORD *v6; // rbx
  _WORD *i; // r9
  int v8; // edx
  DWORD v9; // ecx
  __int64 v11; // r11
  signed __int64 v12; // r8
  unsigned __int64 v13; // r10
  signed __int64 v14; // r8
  unsigned __int64 v15; // r10

  if ( !a4 || a6 < 0 || !a3 || (v6 = a5, a6) && !a5 )
  {
    v9 = 87;
    goto LABEL_28;
  }
  if ( (a2 & 0x300) == 0 )
  {
    SetLastError_0(0x3ECu);
    return 0LL;
  }
  if ( a4 <= -1 )
  {
    for ( i = a3; *i; ++i )
    {
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
    }
    a4 = i - a3 + 1;
  }
  v8 = a2 & 0x200;
  if ( !a6 )
    return (unsigned int)a4;
  if ( a6 < a4 )
  {
    v9 = 122;
LABEL_28:
    SetLastError_0(v9);
    return 0LL;
  }
  if ( a4 <= 0 )
    return (unsigned int)a4;
  v11 = a4;
  if ( !v8 )
  {
    v14 = (char *)a3 - (char *)a5;
    do
    {
      v15 = *(unsigned __int16 *)((char *)v6 + v14);
      if ( (unsigned int)v15 >= 0x41 )
      {
        if ( (unsigned int)v15 > 0x5A )
        {
          if ( (unsigned __int16)v15 >= 0xC0u && *((_QWORD *)&xmmword_1803AFD30 + 1) )
            LOWORD(v15) = *(_WORD *)(*((_QWORD *)&xmmword_1803AFD30 + 1)
                                   + 2
                                   * ((v15 & 0xF)
                                    + *(unsigned __int16 *)(*((_QWORD *)&xmmword_1803AFD30 + 1)
                                                          + 2LL
                                                          * (((unsigned __int8)v15 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(*((_QWORD *)&xmmword_1803AFD30
                                                                                                 + 1)
                                                                                               + 2 * (v15 >> 8))))))
                        + v15;
        }
        else
        {
          LOWORD(v15) = v15 + 32;
        }
      }
      *v6++ = v15;
      --v11;
    }
    while ( v11 );
    return (unsigned int)a4;
  }
  v12 = (char *)a3 - (char *)a5;
  do
  {
    v13 = *(unsigned __int16 *)((char *)v6 + v12);
    if ( (unsigned int)v13 >= 0x61 )
    {
      if ( (unsigned int)v13 > 0x7A )
      {
        if ( (unsigned __int16)v13 >= 0xC0u )
        {
          if ( (_QWORD)xmmword_1803AFD30 )
            LOWORD(v13) = *(_WORD *)(xmmword_1803AFD30
                                   + 2
                                   * ((v13 & 0xF)
                                    + *(unsigned __int16 *)(xmmword_1803AFD30
                                                          + 2LL
                                                          * (((unsigned __int8)v13 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD30
                                                                                               + 2 * (v13 >> 8))))))
                        + v13;
        }
      }
      else
      {
        LOWORD(v13) = v13 - 32;
      }
    }
    *v6++ = v13;
    --v11;
  }
  while ( v11 );
  return (unsigned int)a4;
}

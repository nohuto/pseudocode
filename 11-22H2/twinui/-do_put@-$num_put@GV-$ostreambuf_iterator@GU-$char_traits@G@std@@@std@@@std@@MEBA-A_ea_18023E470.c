/*
 * XREFs of ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GN@Z @ 0x18023E470
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?_Ffmt@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAPEADPEADDH@Z @ 0x18023C150 (-_Ffmt@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBAPEADPEADDH@Z.c)
 *     ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBD_K333@Z @ 0x18023C2E4 (-_Fput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 */

__int64 __fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        __int64 a4,
        unsigned __int16 a5,
        double a6)
{
  __int64 v6; // rbx
  int v8; // r9d
  int v9; // r15d
  int v12; // edi
  double v13; // xmm6_8
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // rsi
  __int64 v16; // rbx
  char v17; // al
  const char *v18; // rax
  int v19; // eax
  int v21[4]; // [rsp+50h] [rbp-F8h] BYREF
  _BYTE v22[16]; // [rsp+60h] [rbp-E8h] BYREF
  char Buffer[112]; // [rsp+70h] [rbp-D8h] BYREF

  v6 = *(_QWORD *)(a4 + 32);
  v8 = *(_DWORD *)(a4 + 24);
  v9 = a1;
  if ( v6 <= 0 && (v8 & 0x2000) == 0 )
  {
    v6 = 6LL;
LABEL_5:
    v12 = v6;
    goto LABEL_6;
  }
  v12 = 36;
  if ( v6 <= 36 )
    goto LABEL_5;
LABEL_6:
  v13 = a6;
  v14 = 0LL;
  v15 = 0LL;
  v16 = v6 - v12;
  if ( (v8 & 0x3000) == 0x2000 && a6 * 0.5 != a6 )
  {
    if ( a6 >= 0.0 )
    {
      v17 = 0;
    }
    else
    {
      v17 = 1;
      *(_QWORD *)&v13 = *(_QWORD *)&a6 ^ _xmm;
    }
    while ( v13 >= 1.0e35 && v14 < 0x1388 )
    {
      v13 = v13 / 1.0e10;
      v14 += 10LL;
    }
    if ( v13 > 0.0 && v16 >= 10 )
    {
      do
      {
        if ( v13 > 1.0e-35 )
          break;
        if ( v15 >= 0x1388 )
          break;
        v16 -= 10LL;
        v13 = v13 * 1.0e10;
        v15 += 10LL;
      }
      while ( v16 >= 10 );
    }
    if ( v17 )
      *(_QWORD *)&v13 ^= _xmm;
  }
  v18 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ffmt(a1, v22, 0, v8);
  v19 = sprintf_s(Buffer, 0x6CuLL, v18, (unsigned int)v12, v13);
  *(_OWORD *)v21 = *a3;
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Fput(
    v9,
    a2,
    (__int128 *)v21,
    a4,
    a5,
    Buffer,
    v14,
    v15,
    v16,
    v19);
  return a2;
}

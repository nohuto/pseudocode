/*
 * XREFs of ?ComputeHints@Prog@re2@@QEAAXPEAV?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@HH@Z @ 0x18029BB70
 * Callers:
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x18029C128 (-Flatten@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _lambda_9a82c59da074643cbc3c1e3e729db506_::operator() @ 0x18029B764 (_lambda_9a82c59da074643cbc3c1e3e729db506_--operator().c)
 */

void __fastcall re2::Prog::ComputeHints(__int64 a1, _QWORD *a2, int a3, int a4)
{
  char v4; // r12
  int v7; // ecx
  int v8; // eax
  __int64 v9; // r15
  __int64 v10; // r14
  unsigned int v11; // edi
  unsigned int v12; // esi
  __int16 v13; // ax
  int v14; // [rsp+20h] [rbp-E0h] BYREF
  int v15; // [rsp+24h] [rbp-DCh] BYREF
  _QWORD *v16; // [rsp+28h] [rbp-D8h]
  _QWORD v17[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v18; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v19; // [rsp+60h] [rbp-A0h]
  char v20; // [rsp+70h] [rbp-90h] BYREF
  int v21; // [rsp+46Ch] [rbp+36Ch]

  v16 = a2;
  v4 = 0;
  v14 = a4;
  v7 = a4;
  v18 = 0LL;
  v19 = 0LL;
  if ( a4 >= a3 )
  {
    v8 = a4;
    do
    {
      if ( v8 == a4 || (v9 = *a2, v10 = v8, (*(_DWORD *)(*a2 + 8LL * v8) & 7) != 2) )
      {
        if ( v4 )
        {
          v4 = 0;
          v18 = 0LL;
          v19 = 0LL;
        }
        v21 = v7;
        *((_QWORD *)&v19 + 1) |= 0x8000000000000000uLL;
      }
      else
      {
        v15 = a4;
        v11 = *(unsigned __int8 *)(v9 + 8LL * v8 + 4);
        v12 = *(unsigned __int8 *)(v9 + 8LL * v8 + 5);
        v17[0] = &v18;
        v4 = 1;
        v17[1] = &v20;
        v17[2] = &v15;
        v17[3] = &v14;
        lambda_9a82c59da074643cbc3c1e3e729db506_::operator()((__int64)v17, v11, v12);
        if ( (*(_BYTE *)(v9 + 8 * v10 + 6) & 1) != 0 && (unsigned __int8)v11 <= 0x7Au && v12 >= 0x61 )
        {
          if ( (unsigned __int8)v11 < 0x61u )
            v11 = 97;
          if ( v12 > 0x7A )
            v12 = 122;
          if ( v11 <= v12 )
            lambda_9a82c59da074643cbc3c1e3e729db506_::operator()((__int64)v17, v11 - 32, v12 - 32);
        }
        if ( v15 != a4 )
        {
          v13 = v15 - v14;
          if ( v15 - v14 > 0x7FFF )
            v13 = 0x7FFF;
          *(_WORD *)(v9 + 8 * v10 + 6) |= 2 * v13;
        }
        v7 = v14;
        a2 = v16;
      }
      v14 = --v7;
      v8 = v7;
    }
    while ( v7 >= a3 );
  }
}

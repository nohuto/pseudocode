/*
 * XREFs of ?ComputeHints@Prog@re2@@QEAAXPEAV?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@HH@Z @ 0x1802D83E4
 * Callers:
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x1802D89C0 (-Flatten@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _lambda_9a82c59da074643cbc3c1e3e729db506_::operator() @ 0x1802D7FCC (_lambda_9a82c59da074643cbc3c1e3e729db506_--operator().c)
 */

void __fastcall re2::Prog::ComputeHints(__int64 a1, __int64 *a2, int a3, int a4)
{
  char v5; // r12
  __int64 *v6; // r9
  int v8; // edx
  int v9; // eax
  int v10; // ecx
  int v11; // r8d
  __int64 v12; // r14
  __int64 v13; // r15
  unsigned int v14; // edi
  unsigned int v15; // esi
  __int16 v16; // ax
  int v17; // [rsp+20h] [rbp-E0h] BYREF
  int v18; // [rsp+24h] [rbp-DCh] BYREF
  __int64 *v19; // [rsp+28h] [rbp-D8h]
  _QWORD v20[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v21; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v22; // [rsp+60h] [rbp-A0h]
  char v23; // [rsp+70h] [rbp-90h] BYREF
  int v24; // [rsp+46Ch] [rbp+36Ch]

  v19 = a2;
  v17 = a4;
  v5 = 0;
  v6 = a2;
  v8 = v17;
  v21 = 0LL;
  v22 = 0LL;
  if ( v17 >= a3 )
  {
    v9 = a4;
    v10 = a4;
    v11 = a4;
    do
    {
      if ( v9 == a4 || (v12 = *v6, (*(_DWORD *)(*v6 + 8LL * v10) & 7) != 2) )
      {
        if ( v5 )
        {
          v5 = 0;
          v21 = 0LL;
          v22 = 0LL;
        }
        v24 = v8;
        *((_QWORD *)&v22 + 1) |= 0x8000000000000000uLL;
      }
      else
      {
        v13 = v11;
        v20[0] = &v21;
        v18 = a4;
        v20[1] = &v23;
        v5 = 1;
        v14 = *(unsigned __int8 *)(v12 + 8LL * v11 + 4);
        v15 = *(unsigned __int8 *)(v12 + 8LL * v11 + 5);
        v20[2] = &v18;
        v20[3] = &v17;
        lambda_9a82c59da074643cbc3c1e3e729db506_::operator()((__int64)v20, v14, v15);
        if ( (*(_BYTE *)(v12 + 8 * v13 + 6) & 1) != 0 && (unsigned __int8)v14 <= 0x7Au && v15 >= 0x61 )
        {
          if ( (unsigned __int8)v14 < 0x61u )
            v14 = 97;
          if ( v15 > 0x7A )
            v15 = 122;
          if ( v14 <= v15 )
            lambda_9a82c59da074643cbc3c1e3e729db506_::operator()((__int64)v20, v14 - 32, v15 - 32);
        }
        if ( v18 != a4 )
        {
          v16 = v18 - v17;
          if ( v18 - v17 > 0x7FFF )
            v16 = 0x7FFF;
          *(_WORD *)(v12 + 8 * v13 + 6) |= 2 * v16;
        }
        v8 = v17;
        v6 = v19;
      }
      v17 = --v8;
      v11 = v8;
      v9 = v8;
      v10 = v8;
    }
    while ( v8 >= a3 );
  }
}

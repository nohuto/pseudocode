/*
 * XREFs of ?Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x180292F0C
 * Callers:
 *     ?FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z @ 0x1802905D4 (-FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z.c)
 * Callees:
 *     ?Equal@Regexp@re2@@CA_NPEAV12@0@Z @ 0x18028AE0C (-Equal@Regexp@re2@@CA_NPEAV12@0@Z.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x18028B110 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     ??$emplace_back@AEAPEAVRegexp@re2@@PEAPEAV12@H@?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@QEAAAEAUSplice@re2@@AEAPEAVRegexp@3@$$QEAPEAPEAV43@$$QEAH@Z @ 0x18028FB04 (--$emplace_back@AEAPEAVRegexp@re2@@PEAPEAV12@H@-$vector@USplice@re2@@V-$allocator@USplice@re2@@@.c)
 *     ?RemoveLeadingRegexp@Regexp@re2@@CAPEAV12@PEAV12@@Z @ 0x180292A38 (-RemoveLeadingRegexp@Regexp@re2@@CAPEAV12@PEAV12@@Z.c)
 */

void __fastcall re2::FactorAlternationImpl::Round2(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v5; // r15d
  int v6; // r13d
  _BYTE *v7; // r14
  int v8; // ebx
  __int64 v9; // rbp
  __int64 v10; // rsi
  _BYTE *v11; // rdi
  _BYTE **v12; // rax
  _BYTE ***v13; // rcx
  _BYTE **v14; // rax
  _BYTE **v15; // rax
  _BYTE **v16; // rax
  __int64 v17; // [rsp+20h] [rbp-58h]
  __int64 v18; // [rsp+28h] [rbp-50h] BYREF
  struct re2::Regexp *v19; // [rsp+30h] [rbp-48h] BYREF
  int v20; // [rsp+90h] [rbp+18h] BYREF
  __int64 v21; // [rsp+98h] [rbp+20h]

  if ( (int)a2 >= 0 )
  {
    v21 = a4;
    v20 = a3;
    v5 = a2;
    v6 = 0;
    v17 = 0LL;
    v7 = 0LL;
    v8 = 0;
    v9 = 0LL;
    v10 = 0LL;
    do
    {
      v11 = 0LL;
      if ( v8 >= v5 )
        goto LABEL_28;
      v11 = *(_BYTE **)(a1 + 8 * v9);
      if ( *v11 == 2 )
      {
        v11 = 0LL;
      }
      else if ( *v11 == 5 && *((_WORD *)v11 + 3) >= 2u )
      {
        v12 = (_BYTE **)*((_QWORD *)v11 + 1);
        v11 = *v12;
        if ( **v12 == 2 )
          v11 = 0LL;
      }
      if ( !v7 )
        goto LABEL_28;
      if ( (unsigned __int8)(*v7 - 12) > 8u )
      {
        if ( *v7 != 10 || *((_DWORD *)v7 + 7) != *((_DWORD *)v7 + 6) )
          goto LABEL_28;
        a2 = *((unsigned __int16 *)v7 + 3);
        v13 = (_BYTE ***)(v7 + 8);
        v14 = (_BYTE **)(v7 + 8);
        if ( (unsigned __int16)a2 > 1u )
          v14 = *v13;
        if ( **v14 != 3 )
        {
          v15 = (_BYTE **)(v7 + 8);
          if ( (unsigned __int16)a2 > 1u )
            v15 = *v13;
          if ( **v15 != 20 )
          {
            v16 = (_BYTE **)(v7 + 8);
            if ( (unsigned __int16)a2 > 1u )
              v16 = *v13;
            if ( **v16 != 12 )
            {
              if ( (unsigned __int16)a2 > 1u )
                v13 = (_BYTE ***)*v13;
              if ( *(_BYTE *)*v13 != 13 )
                goto LABEL_28;
            }
          }
        }
      }
      if ( !re2::Regexp::Equal((struct re2::Regexp *)v7, (struct re2::Regexp *)v11) )
      {
LABEL_28:
        if ( v8 != v6 && v8 != v6 + 1 )
        {
          v19 = re2::Regexp::Incref((re2::Regexp *)v7, a2);
          if ( v17 < v9 )
          {
            do
            {
              *(_QWORD *)(a1 + 8 * v10) = re2::Regexp::RemoveLeadingRegexp(*(struct re2::Regexp **)(a1 + 8 * v10));
              ++v10;
            }
            while ( v10 < v9 );
          }
          v20 = v8 - v6;
          v18 = a1 + 8LL * v6;
          std::vector<re2::Splice>::emplace_back<re2::Regexp * &,re2::Regexp * *,int>(v21, (__int64 *)&v19, &v18, &v20);
          v10 = v17;
        }
        if ( v8 < v5 )
        {
          v6 = v8;
          v17 = v9;
          v10 = v9;
          v7 = v11;
        }
      }
      ++v8;
      ++v9;
    }
    while ( v8 <= v5 );
  }
}

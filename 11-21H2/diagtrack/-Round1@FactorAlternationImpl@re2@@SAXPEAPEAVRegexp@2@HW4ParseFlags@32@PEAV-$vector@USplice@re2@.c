/*
 * XREFs of ?Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x180292D00
 * Callers:
 *     ?FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z @ 0x1802905D4 (-FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z.c)
 * Callees:
 *     ?LiteralString@Regexp@re2@@SAPEAV12@PEAHHW4ParseFlags@12@@Z @ 0x18028B1B4 (-LiteralString@Regexp@re2@@SAPEAV12@PEAHHW4ParseFlags@12@@Z.c)
 *     ??$emplace_back@AEAPEAVRegexp@re2@@PEAPEAV12@H@?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@QEAAAEAUSplice@re2@@AEAPEAVRegexp@3@$$QEAPEAPEAV43@$$QEAH@Z @ 0x18028FB04 (--$emplace_back@AEAPEAVRegexp@re2@@PEAPEAV12@H@-$vector@USplice@re2@@V-$allocator@USplice@re2@@@.c)
 *     ?RemoveLeadingString@Regexp@re2@@CAXPEAV12@H@Z @ 0x180292AF8 (-RemoveLeadingString@Regexp@re2@@CAXPEAV12@H@Z.c)
 */

__int64 __fastcall re2::FactorAlternationImpl::Round1(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  int v5; // ecx
  int v6; // r13d
  int v7; // edi
  int *v8; // r10
  int v9; // r12d
  int v10; // ebx
  __int64 v11; // r15
  int *v12; // rsi
  int v13; // ebp
  int v14; // r14d
  _QWORD *v15; // rax
  unsigned __int16 v16; // cx
  _QWORD *v17; // rax
  int v18; // ecx
  __int64 v19; // rdx
  int *v20; // r8
  char *v21; // rax
  __int64 v22; // rdi
  int v23; // [rsp+20h] [rbp-78h]
  int v24; // [rsp+24h] [rbp-74h] BYREF
  int *v25; // [rsp+28h] [rbp-70h]
  __int64 v26; // [rsp+30h] [rbp-68h]
  __int64 v27; // [rsp+38h] [rbp-60h] BYREF
  char *v28; // [rsp+40h] [rbp-58h] BYREF
  int v31; // [rsp+B0h] [rbp+18h]

  result = a1;
  v23 = 0;
  v5 = 0;
  v31 = 0;
  v6 = a2;
  v25 = 0LL;
  v7 = 0;
  v8 = 0LL;
  v9 = 0;
  v10 = 0;
  if ( a2 >= 0 )
  {
    v11 = 0LL;
    v26 = 0LL;
    do
    {
      v12 = 0LL;
      v13 = 0;
      v14 = 0;
      if ( v10 < v6 )
      {
        v15 = *(_QWORD **)(result + 8 * v11);
        if ( *(_BYTE *)v15 == 5 )
        {
          do
          {
            v16 = *((_WORD *)v15 + 3);
            if ( !v16 )
              break;
            v17 = v15 + 1;
            if ( v16 > 1u )
              v17 = (_QWORD *)*v17;
            v15 = (_QWORD *)*v17;
          }
          while ( *(_BYTE *)v15 == 5 );
          v5 = v31;
        }
        v14 = *((_WORD *)v15 + 1) & 1;
        if ( *(_BYTE *)v15 == 3 )
        {
          v13 = 1;
          v12 = (int *)(v15 + 3);
        }
        else if ( *(_BYTE *)v15 == 4 )
        {
          v13 = *((_DWORD *)v15 + 6);
          v12 = (int *)v15[4];
        }
        if ( v14 == v5 )
        {
          v18 = 0;
          v19 = 0LL;
          if ( v9 > 0 )
          {
            v20 = v8;
            do
            {
              if ( v19 >= v13 )
                break;
              if ( *v20 != *(int *)((char *)v20 + (char *)v12 - (char *)v25) )
                break;
              ++v18;
              ++v19;
              ++v20;
            }
            while ( v19 < v9 );
            v8 = v25;
            if ( v18 > 0 )
            {
              v9 = v18;
LABEL_32:
              v5 = v31;
              goto LABEL_33;
            }
          }
          LOWORD(v5) = v31;
        }
      }
      if ( v10 != v7 && v10 != v7 + 1 )
      {
        v21 = re2::Regexp::LiteralString(v8, v9, v5);
        v22 = v26;
        v28 = v21;
        if ( v26 < v11 )
        {
          do
            re2::Regexp::RemoveLeadingString(*(struct re2::Regexp **)(a1 + 8 * v22++), v9);
          while ( v22 < v11 );
          v6 = a2;
        }
        v7 = v23;
        v24 = v10 - v23;
        v27 = a1 + 8LL * v23;
        std::vector<re2::Splice>::emplace_back<re2::Regexp * &,re2::Regexp * *,int>(a4, (__int64 *)&v28, &v27, &v24);
      }
      if ( v10 >= v6 )
      {
        v8 = v25;
        goto LABEL_32;
      }
      v5 = v14;
      v23 = v10;
      v31 = v14;
      v7 = v10;
      v26 = v11;
      v8 = v12;
      v25 = v12;
      v9 = v13;
LABEL_33:
      result = a1;
      ++v10;
      ++v11;
    }
    while ( v10 <= v6 );
  }
  return result;
}

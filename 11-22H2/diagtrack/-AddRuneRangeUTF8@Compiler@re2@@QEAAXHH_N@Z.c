/*
 * XREFs of ?AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z @ 0x1802C9C50
 * Callers:
 *     ?AddRuneRange@Compiler@re2@@QEAAXHH_N@Z @ 0x1802C9BEC (-AddRuneRange@Compiler@re2@@QEAAXHH_N@Z.c)
 *     ?AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z @ 0x1802C9C50 (-AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z.c)
 * Callees:
 *     ?AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z @ 0x1802C9C50 (-AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z.c)
 *     ?AddSuffix@Compiler@re2@@QEAAXH@Z @ 0x1802C9E6C (-AddSuffix@Compiler@re2@@QEAAXH@Z.c)
 *     ?Add_80_10ffff@Compiler@re2@@QEAAXXZ @ 0x1802CA0EC (-Add_80_10ffff@Compiler@re2@@QEAAXXZ.c)
 *     ?CachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x1802CA5B8 (-CachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z.c)
 *     ?UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x1802CBE3C (-UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z.c)
 *     ?runetochar@re2@@YAHPEADPEBH@Z @ 0x180343734 (-runetochar@re2@@YAHPEADPEBH@Z.c)
 */

void __fastcall re2::Compiler::AddRuneRangeUTF8(re2::Compiler *this, int a2, const int *a3, bool a4)
{
  int v5; // esi
  int i; // eax
  char v8; // cl
  int v9; // ebx
  int j; // ecx
  int v11; // ebx
  int v12; // r14d
  int v13; // ebx
  __int64 v14; // r14
  const int *v15; // r8
  bool v16; // r9
  int v17; // edx
  int v18; // esi
  __int64 k; // rbx
  unsigned __int8 v20; // r8
  int v21; // eax
  int v22; // r14d
  int v23; // esi
  __int64 m; // rbx
  unsigned __int8 v25; // r8
  int v26; // eax
  unsigned __int8 v27[16]; // [rsp+30h] [rbp-10h] BYREF
  int v28; // [rsp+78h] [rbp+38h] BYREF
  int v29; // [rsp+80h] [rbp+40h] BYREF

  v29 = (int)a3;
  v28 = a2;
  v5 = (int)a3;
LABEL_2:
  if ( a2 <= v5 )
  {
    if ( a2 == 128 && v5 == 1114111 )
    {
      re2::Compiler::Add_80_10ffff(this);
    }
    else
    {
      for ( i = 1; i < 4; ++i )
      {
        if ( i == 1 )
          v8 = 7;
        else
          v8 = i + 4 * i + 1;
        v9 = 1 << v8;
        a3 = (const int *)(unsigned int)((1 << v8) - 1);
        if ( a2 <= (int)a3 && (int)a3 < v5 )
        {
          re2::Compiler::AddRuneRangeUTF8(this, a2, (int)a3, a4);
          a2 = v9;
          v28 = v9;
          goto LABEL_2;
        }
      }
      if ( v5 < 128 )
      {
        v17 = re2::Compiler::UncachedRuneByteSuffix(this, a2, v5, a4, 0);
      }
      else
      {
        for ( j = 6; j < 24; j += 6 )
        {
          v11 = (1 << j) - 1;
          v12 = v5 & ~v11;
          if ( (a2 & ~v11) != v12 )
          {
            if ( (v11 & a2) != 0 )
            {
              v13 = a2 | v11;
              re2::Compiler::AddRuneRangeUTF8(this, a2, v13, a4);
              a2 = v13 + 1;
              goto LABEL_22;
            }
            if ( (v5 & v11) != v11 )
            {
              re2::Compiler::AddRuneRangeUTF8(this, a2, v12 - 1, a4);
              a2 = v5 & ~v11;
LABEL_22:
              v28 = a2;
              goto LABEL_2;
            }
          }
        }
        v14 = (int)re2::runetochar((re2 *)v27, (char *)&v28, a3);
        re2::runetochar((re2 *)&v28, (char *)&v29, v15);
        v17 = 0;
        if ( *((_BYTE *)this + 72) )
        {
          v18 = 0;
          if ( (int)v14 > 0 )
          {
            for ( k = 0LL; k < v14; ++k )
            {
              if ( k && ((v20 = *((_BYTE *)&v28 + k), v27[k] != v20) || v18 == (_DWORD)v14 - 1) )
                v21 = re2::Compiler::UncachedRuneByteSuffix(this, v27[k], v20, 0, v17);
              else
                v21 = re2::Compiler::CachedRuneByteSuffix(this, v27[k], *((_BYTE *)&v28 + k), v16, v17);
              ++v18;
              v17 = v21;
            }
          }
        }
        else
        {
          v22 = v14 - 1;
          v23 = v22;
          for ( m = v22; m >= 0; --m )
          {
            if ( v23 == v22 || (v25 = *((_BYTE *)&v28 + m), v27[m] < v25) && m )
              v26 = re2::Compiler::CachedRuneByteSuffix(this, v27[m], *((_BYTE *)&v28 + m), v16, v17);
            else
              v26 = re2::Compiler::UncachedRuneByteSuffix(this, v27[m], v25, 0, v17);
            --v23;
            v17 = v26;
          }
        }
      }
      re2::Compiler::AddSuffix(this, v17);
    }
  }
}

/*
 * XREFs of ?Equal@Regexp@re2@@CA_NPEAV12@0@Z @ 0x1802C7D48
 * Callers:
 *     ?Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802CFDD0 (-Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?CanCoalesce@CoalesceWalker@re2@@CA_NPEAVRegexp@2@0@Z @ 0x1802D9E0C (-CanCoalesce@CoalesceWalker@re2@@CA_NPEAVRegexp@2@0@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ??$_Emplace_reallocate@AEBQEAVRegexp@re2@@@?$vector@PEAVRegexp@re2@@V?$allocator@PEAVRegexp@re2@@@std@@@std@@QEAAPEAPEAVRegexp@re2@@QEAPEAV23@AEBQEAV23@@Z @ 0x1802C6A78 (--$_Emplace_reallocate@AEBQEAVRegexp@re2@@@-$vector@PEAVRegexp@re2@@V-$allocator@PEAVRegexp@re2@.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@PEAVRegexp@re2@@V?$allocator@PEAVRegexp@re2@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1802C6CEC (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@PEAVRegexp@re2@@V-$allocator@PEAVRegexp@re.c)
 *     re2::TopEqual @ 0x1802C8B1C (re2--TopEqual.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall re2::Regexp::Equal(struct re2::Regexp *a1, struct re2::Regexp *a2)
{
  struct re2::Regexp *v2; // r13
  struct re2::Regexp *v3; // r14
  unsigned __int8 v4; // dl
  char *v6; // rbx
  char *v7; // rdi
  char *v8; // rsi
  struct re2::Regexp **v9; // rax
  struct re2::Regexp **v10; // rax
  int v11; // eax
  __int64 i; // r15
  int v13; // ecx
  _QWORD *v14; // rax
  __int64 v15; // rsi
  _QWORD *v16; // rax
  char *v17; // rdi
  unsigned __int64 v18; // rcx
  signed __int64 v19; // rbx
  char *v20; // rcx
  __int64 v21; // [rsp+20h] [rbp-20h] BYREF
  void *v22[2]; // [rsp+28h] [rbp-18h] BYREF
  char *v23; // [rsp+38h] [rbp-8h]
  int v24; // [rsp+80h] [rbp+40h]
  __int64 v25; // [rsp+90h] [rbp+50h] BYREF
  __int64 v26; // [rsp+98h] [rbp+58h]

  v2 = a2;
  v3 = a1;
  if ( !a1 || !a2 )
    return a1 == a2;
  if ( (unsigned __int8)((__int64 (*)(void))re2::TopEqual)() )
  {
    v4 = *(_BYTE *)v3;
    if ( *(_BYTE *)v3 != 5
      && *(_BYTE *)v3 != 6
      && *(_BYTE *)v3 != 7
      && *(_BYTE *)v3 != 8
      && *(_BYTE *)v3 != 9
      && (unsigned int)*(unsigned __int8 *)v3 - 10 >= 2 )
    {
      return 1;
    }
    *(_OWORD *)v22 = 0LL;
    v6 = 0LL;
    v23 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    while ( v4 != 5 && v4 != 6 )
    {
      if ( v4 == 7 || v4 == 8 || v4 == 9 || (unsigned int)v4 - 10 <= 1 )
      {
        v9 = (struct re2::Regexp **)((char *)v3 + 8);
        if ( *((_WORD *)v3 + 3) > 1u )
          v9 = (struct re2::Regexp **)*v9;
        v3 = *v9;
        v10 = (struct re2::Regexp **)((char *)v2 + 8);
        if ( *((_WORD *)v2 + 3) > 1u )
          v10 = (struct re2::Regexp **)*v10;
        v2 = *v10;
        if ( !(unsigned __int8)re2::TopEqual(v3, *v10) )
        {
          if ( !v8 )
            return 0;
          v19 = v6 - v8;
          v20 = v8;
          goto LABEL_47;
        }
      }
      else
      {
LABEL_39:
        v18 = (v7 - v8) >> 3;
        if ( !v18 )
        {
          if ( v8 )
            std::_Deallocate<16,0>(v8, (v6 - v8) & 0xFFFFFFFFFFFFFFF8uLL);
          return 1;
        }
        v3 = *(struct re2::Regexp **)&v8[8 * v18 - 16];
        v2 = *(struct re2::Regexp **)&v8[8 * v18 - 8];
        if ( v18 < 2 )
        {
          if ( v18 - 2 <= (v6 - v8) >> 3 )
          {
            memset_0(v7, 0, 0xFFFFFFFFFFFFFFF0uLL);
            v7 -= 16;
            v22[1] = v7;
          }
          else
          {
            std::vector<re2::Regexp *>::_Resize_reallocate<std::_Value_init_tag>((const void **)v22, v18 - 2);
            v6 = v23;
            v7 = (char *)v22[1];
            v8 = (char *)v22[0];
          }
        }
        else
        {
          v7 = &v8[8 * v18 - 16];
          v22[1] = v7;
        }
      }
      v4 = *(_BYTE *)v3;
    }
    v11 = 0;
    for ( i = 0LL; ; ++i )
    {
      v24 = v11;
      v13 = *((unsigned __int16 *)v3 + 3);
      if ( v11 >= v13 )
      {
        v8 = (char *)v22[0];
        goto LABEL_39;
      }
      v14 = (_QWORD *)((char *)v3 + 8);
      if ( (unsigned __int16)v13 > 1u )
        v14 = (_QWORD *)*v14;
      v15 = v14[i];
      v25 = v15;
      v16 = (_QWORD *)((char *)v2 + 8);
      if ( *((_WORD *)v2 + 3) > 1u )
        v16 = (_QWORD *)*v16;
      v26 = v16[i];
      v21 = v26;
      if ( !(unsigned __int8)re2::TopEqual(v15, v26) )
        break;
      if ( v7 == v6 )
      {
        std::vector<re2::Regexp *>::_Emplace_reallocate<re2::Regexp * const &>((const void **)v22, v7, &v25);
        v6 = v23;
        v17 = (char *)v22[1];
      }
      else
      {
        *(_QWORD *)v7 = v15;
        v17 = v7 + 8;
        v22[1] = v17;
      }
      if ( v17 == v6 )
      {
        std::vector<re2::Regexp *>::_Emplace_reallocate<re2::Regexp * const &>((const void **)v22, v17, &v21);
        v6 = v23;
        v7 = (char *)v22[1];
      }
      else
      {
        *(_QWORD *)v17 = v26;
        v7 = v17 + 8;
        v22[1] = v7;
      }
      v11 = v24 + 1;
    }
    v20 = (char *)v22[0];
    if ( v22[0] )
    {
      v19 = v6 - (char *)v22[0];
LABEL_47:
      std::_Deallocate<16,0>(v20, v19 & 0xFFFFFFFFFFFFFFF8uLL);
    }
  }
  return 0;
}

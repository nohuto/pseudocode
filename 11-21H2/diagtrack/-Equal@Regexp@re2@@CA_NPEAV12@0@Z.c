/*
 * XREFs of ?Equal@Regexp@re2@@CA_NPEAV12@0@Z @ 0x18028AE0C
 * Callers:
 *     ?Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x180292F0C (-Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?CanCoalesce@CoalesceWalker@re2@@CA_NPEAVRegexp@2@0@Z @ 0x18029D54C (-CanCoalesce@CoalesceWalker@re2@@CA_NPEAVRegexp@2@0@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ??$_Emplace_reallocate@AEBQEAVRegexp@re2@@@?$vector@PEAVRegexp@re2@@V?$allocator@PEAVRegexp@re2@@@std@@@std@@QEAAPEAPEAVRegexp@re2@@QEAPEAV23@AEBQEAV23@@Z @ 0x180289AD8 (--$_Emplace_reallocate@AEBQEAVRegexp@re2@@@-$vector@PEAVRegexp@re2@@V-$allocator@PEAVRegexp@re2@.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@PEAVRegexp@re2@@V?$allocator@PEAVRegexp@re2@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180289D50 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@PEAVRegexp@re2@@V-$allocator@PEAVRegexp@re.c)
 *     re2::TopEqual @ 0x18028BBCC (re2--TopEqual.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall re2::Regexp::Equal(struct re2::Regexp *a1, struct re2::Regexp *a2)
{
  struct re2::Regexp *v2; // r13
  struct re2::Regexp *v3; // r15
  unsigned __int8 v4; // al
  char *v5; // rdi
  char *v6; // r14
  char *v7; // rsi
  struct re2::Regexp **v8; // rax
  struct re2::Regexp **v9; // rax
  unsigned __int16 v10; // cx
  _QWORD *v11; // rax
  _QWORD *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rbx
  _QWORD *v15; // rax
  __int64 v16; // rsi
  char *v17; // r14
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rbx
  signed __int64 v20; // rdi
  char *v21; // rcx
  __int64 v23; // [rsp+20h] [rbp-20h] BYREF
  void *v24[2]; // [rsp+28h] [rbp-18h] BYREF
  char *v25; // [rsp+38h] [rbp-8h]
  int v26; // [rsp+80h] [rbp+40h]
  __int64 v27; // [rsp+90h] [rbp+50h]
  __int64 v28; // [rsp+98h] [rbp+58h] BYREF

  v2 = a2;
  v3 = a1;
  if ( !a1 || !a2 )
    return a1 == a2;
  if ( !(unsigned __int8)((__int64 (*)(void))re2::TopEqual)() )
    return 0;
  v4 = *(_BYTE *)v3;
  if ( *(_BYTE *)v3 < 5u || v4 > 0xBu )
    return 1;
  *(_OWORD *)v24 = 0LL;
  v5 = 0LL;
  v25 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v4 < 5u )
        goto LABEL_31;
      if ( v4 <= 6u )
        break;
      if ( v4 > 0xBu )
        goto LABEL_31;
      v8 = (struct re2::Regexp **)((char *)v3 + 8);
      if ( *((_WORD *)v3 + 3) > 1u )
        v8 = (struct re2::Regexp **)*v8;
      v3 = *v8;
      v9 = (struct re2::Regexp **)((char *)v2 + 8);
      if ( *((_WORD *)v2 + 3) > 1u )
        v9 = (struct re2::Regexp **)*v9;
      v2 = *v9;
      if ( !(unsigned __int8)re2::TopEqual(v3, *v9) )
      {
        if ( !v7 )
          return 0;
        v20 = v5 - v7;
        v21 = v7;
        goto LABEL_41;
      }
      v4 = *(_BYTE *)v3;
    }
    v26 = 0;
    v10 = *((_WORD *)v3 + 3);
    if ( v10 )
      break;
LABEL_31:
    v18 = (v6 - v7) >> 3;
    if ( !v18 )
    {
      if ( v7 )
        std::_Deallocate<16,0>(v7, (v5 - v7) & 0xFFFFFFFFFFFFFFF8uLL);
      return 1;
    }
    v19 = v18 - 2;
    v3 = *(struct re2::Regexp **)&v7[8 * v18 - 16];
    v2 = *(struct re2::Regexp **)&v7[8 * v18 - 8];
    if ( v18 < 2 )
    {
      if ( v19 > (v5 - v7) >> 3 )
      {
        std::vector<re2::Regexp *>::_Resize_reallocate<std::_Value_init_tag>((const void **)v24, v18 - 2);
        v5 = v25;
        v6 = (char *)v24[1];
        v7 = (char *)v24[0];
        goto LABEL_38;
      }
      memset_0(v6, 0, 0xFFFFFFFFFFFFFFF0uLL);
      v6 -= 16;
    }
    else
    {
      v6 = &v7[8 * v19];
    }
    v24[1] = v6;
LABEL_38:
    v4 = *(_BYTE *)v3;
  }
  v11 = (_QWORD *)((char *)v3 + 8);
  v12 = (_QWORD *)((char *)v2 + 8);
  v13 = 0LL;
  v27 = 0LL;
  while ( 1 )
  {
    if ( v10 > 1u )
      v11 = (_QWORD *)*v11;
    v14 = *(_QWORD *)((char *)v11 + v13);
    v28 = v14;
    v15 = v12;
    if ( *((_WORD *)v2 + 3) > 1u )
      v15 = (_QWORD *)*v12;
    v16 = *(_QWORD *)((char *)v15 + v13);
    v23 = v16;
    if ( !(unsigned __int8)re2::TopEqual(v14, v16) )
      break;
    if ( v6 == v5 )
    {
      std::vector<re2::Regexp *>::_Emplace_reallocate<re2::Regexp * const &>((const void **)v24, v6, &v28);
      v5 = v25;
      v17 = (char *)v24[1];
    }
    else
    {
      *(_QWORD *)v6 = v14;
      v17 = v6 + 8;
      v24[1] = v17;
    }
    if ( v17 == v5 )
    {
      std::vector<re2::Regexp *>::_Emplace_reallocate<re2::Regexp * const &>((const void **)v24, v17, &v23);
      v5 = v25;
      v6 = (char *)v24[1];
    }
    else
    {
      *(_QWORD *)v17 = v16;
      v6 = v17 + 8;
      v24[1] = v6;
    }
    ++v26;
    v13 = v27 + 8;
    v27 += 8LL;
    v10 = *((_WORD *)v3 + 3);
    v11 = (_QWORD *)((char *)v3 + 8);
    v12 = (_QWORD *)((char *)v2 + 8);
    if ( v26 >= v10 )
    {
      v7 = (char *)v24[0];
      goto LABEL_31;
    }
  }
  v21 = (char *)v24[0];
  if ( v24[0] )
  {
    v20 = v5 - (char *)v24[0];
LABEL_41:
    std::_Deallocate<16,0>(v21, v20 & 0xFFFFFFFFFFFFFFF8uLL);
  }
  return 0;
}

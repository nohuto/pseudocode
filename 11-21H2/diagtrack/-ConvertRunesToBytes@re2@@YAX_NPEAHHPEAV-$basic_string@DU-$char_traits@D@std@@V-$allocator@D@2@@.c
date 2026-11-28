/*
 * XREFs of ?ConvertRunesToBytes@re2@@YAX_NPEAHHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18028AAC8
 * Callers:
 *     ?RequiredPrefix@Regexp@re2@@QEAA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEA_NPEAPEAV12@@Z @ 0x18028B658 (-RequiredPrefix@Regexp@re2@@QEAA_NPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ?RequiredPrefixForAccel@Regexp@re2@@QEAA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEA_N@Z @ 0x18028B814 (-RequiredPrefixForAccel@Regexp@re2@@QEAA_NPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@D@std@@QEAAPEAD_K@Z @ 0x1800C317C (-allocate@-$allocator@D@std@@QEAAPEAD_K@Z.c)
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x180162A94 (-resize@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_KD@Z.c)
 *     ?_Become_small@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180198C1C (-_Become_small@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?runetochar@re2@@YAHPEADPEBH@Z @ 0x180306C50 (-runetochar@re2@@YAHPEADPEBH@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

void __fastcall re2::ConvertRunesToBytes(char a1, char *a2, int a3, re2 *a4)
{
  __int64 v4; // rbx
  re2 *v8; // rax
  const int *v9; // r8
  unsigned __int64 v10; // rax
  re2 *v11; // r10
  int v12; // eax
  __int64 v13; // r10
  __int64 v14; // r11
  re2 *v15; // rcx
  __int64 v16; // rcx
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rsi
  void *v19; // rbx

  v4 = 0LL;
  if ( a1 )
  {
    std::string::resize(a4, a3);
    if ( a3 > 0LL )
    {
      do
      {
        v8 = a4;
        if ( *((_QWORD *)a4 + 3) >= 0x10uLL )
          v8 = *(re2 **)a4;
        *((_BYTE *)v8 + v4) = a2[4 * v4];
        ++v4;
      }
      while ( v4 < a3 );
    }
  }
  else
  {
    std::string::resize(a4, 4 * a3);
    v10 = *((_QWORD *)a4 + 3);
    v11 = a4;
    if ( v10 >= 0x10 )
      v11 = *(re2 **)a4;
    if ( a3 > 0 )
    {
      do
      {
        v12 = re2::runetochar(v11, a2, v9);
        a2 += 4;
        v11 = (re2 *)(v12 + v13);
      }
      while ( v14 != 1 );
      v10 = *((_QWORD *)a4 + 3);
    }
    v15 = a4;
    if ( v10 >= 0x10 )
      v15 = *(re2 **)a4;
    std::string::resize(a4, v11 - v15);
    if ( *((_QWORD *)a4 + 3) >= 0x10uLL )
    {
      v17 = *((_QWORD *)a4 + 2);
      if ( v17 >= 0x10 )
      {
        v18 = v17 | 0xF;
        if ( v18 > 0x7FFFFFFFFFFFFFFFLL )
          v18 = 0x7FFFFFFFFFFFFFFFLL;
        if ( v18 < *((_QWORD *)a4 + 3) )
        {
          v19 = std::allocator<char>::allocate(v16, v18 + 1);
          memcpy_0(v19, *(const void **)a4, *((_QWORD *)a4 + 2) + 1LL);
          std::_Deallocate<16,0>(*(char **)a4, *((_QWORD *)a4 + 3) + 1LL);
          *(_QWORD *)a4 = v19;
          *((_QWORD *)a4 + 3) = v18;
        }
      }
      else
      {
        std::string::_Become_small((char **)a4);
      }
    }
  }
}

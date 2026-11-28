/*
 * XREFs of ?ConvertRunesToBytes@re2@@YAX_NPEAHHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802C7A08
 * Callers:
 *     ?RequiredPrefix@Regexp@re2@@QEAA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEA_NPEAPEAV12@@Z @ 0x1802C85B8 (-RequiredPrefix@Regexp@re2@@QEAA_NPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ?RequiredPrefixForAccel@Regexp@re2@@QEAA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEA_N@Z @ 0x1802C8778 (-RequiredPrefixForAccel@Regexp@re2@@QEAA_NPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@D@std@@QEAAPEAD_K@Z @ 0x1800A9AA4 (-allocate@-$allocator@D@std@@QEAAPEAD_K@Z.c)
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x18011713C (-resize@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_KD@Z.c)
 *     ?_Become_small@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180197568 (-_Become_small@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?runetochar@re2@@YAHPEADPEBH@Z @ 0x180343734 (-runetochar@re2@@YAHPEADPEBH@Z.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 */

void __fastcall re2::ConvertRunesToBytes(char a1, char *a2, int a3, re2 *a4)
{
  __int64 v5; // rbx
  re2 *v8; // rax
  const int *v9; // r8
  re2 *v10; // r10
  int v11; // eax
  __int64 v12; // r10
  __int64 v13; // r11
  re2 *v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rsi
  void *v18; // rbx

  v5 = 0LL;
  if ( a1 )
  {
    std::string::resize(a4, a3, 0);
    if ( a3 > 0LL )
    {
      do
      {
        v8 = a4;
        if ( *((_QWORD *)a4 + 3) >= 0x10uLL )
          v8 = *(re2 **)a4;
        *((_BYTE *)v8 + v5) = a2[4 * v5];
        ++v5;
      }
      while ( v5 < a3 );
    }
  }
  else
  {
    std::string::resize(a4, 4 * a3, 0);
    v10 = a4;
    if ( *((_QWORD *)a4 + 3) >= 0x10uLL )
      v10 = *(re2 **)a4;
    if ( a3 > 0 )
    {
      do
      {
        v11 = re2::runetochar(v10, a2, v9);
        a2 += 4;
        v10 = (re2 *)(v11 + v12);
      }
      while ( v13 != 1 );
    }
    v14 = a4;
    if ( *((_QWORD *)a4 + 3) >= 0x10uLL )
      v14 = *(re2 **)a4;
    std::string::resize(a4, v10 - v14, 0);
    if ( *((_QWORD *)a4 + 3) >= 0x10uLL )
    {
      v16 = *((_QWORD *)a4 + 2);
      if ( v16 >= 0x10 )
      {
        v17 = v16 | 0xF;
        if ( v17 > 0x7FFFFFFFFFFFFFFFLL )
          v17 = 0x7FFFFFFFFFFFFFFFLL;
        if ( v17 < *((_QWORD *)a4 + 3) )
        {
          v18 = std::allocator<char>::allocate(v15, v17 + 1);
          memcpy_0(v18, *(const void **)a4, *((_QWORD *)a4 + 2) + 1LL);
          std::_Deallocate<16,0>(*(char **)a4, *((_QWORD *)a4 + 3) + 1LL);
          *(_QWORD *)a4 = v18;
          *((_QWORD *)a4 + 3) = v17;
        }
      }
      else
      {
        std::string::_Become_small((char **)a4);
      }
    }
  }
}

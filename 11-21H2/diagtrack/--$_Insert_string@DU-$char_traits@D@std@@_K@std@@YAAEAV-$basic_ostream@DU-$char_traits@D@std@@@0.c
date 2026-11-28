/*
 * XREFs of ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x180070A00
 * Callers:
 *     ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXAEAV?$basic_ostream@DU?$char_traits@D@std@@@std@@_NII@Z @ 0x1800700E0 (-dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$al_ea_1800700E0.c)
 *     ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x180144CB4 (--$-6DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@AEAV12@@Z @ 0x180070F10 (--0sentry@-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@AEAV12@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v5; // rbx
  unsigned int v6; // edi
  unsigned __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v12; // r14
  __int64 v13; // rdx
  __int64 v14; // r15
  __int64 v15; // rdx
  __int64 v16; // [rsp+20h] [rbp-38h] BYREF
  char v17; // [rsp+28h] [rbp-30h]
  int v19; // [rsp+78h] [rbp+20h]

  v5 = a1;
  v6 = 0;
  v19 = 0;
  if ( std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) <= 0
    || std::ios_base::width((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL))) <= a3 )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = std::ios_base::width((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL))) - a3;
  }
  std::ostream::sentry::sentry(&v16, v5);
  if ( v17 )
  {
    try
    {
      if ( (std::ios_base::flags((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL))) & 0x1C0) != 0x40 )
      {
        while ( v7 )
        {
          v14 = std::ios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
          LOBYTE(v15) = std::ios::fill(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
          if ( (unsigned int)std::streambuf::sputc(v14, v15) == -1 )
          {
            v6 = 4;
            v19 = 4;
LABEL_8:
            while ( v7 )
            {
              v12 = std::ios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
              LOBYTE(v13) = std::ios::fill(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
              if ( (unsigned int)std::streambuf::sputc(v12, v13) == -1 )
              {
                v6 |= 4u;
                goto LABEL_20;
              }
              --v7;
            }
            goto LABEL_9;
          }
          --v7;
        }
      }
      v8 = std::ios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
      if ( std::streambuf::sputn(v8, a2, a3) == a3 )
        goto LABEL_8;
      v6 = 4;
LABEL_20:
      v19 = v6;
LABEL_9:
      std::ios_base::width((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL)), 0LL);
    }
    catch ( ... )
    {
      LOBYTE(v9) = 1;
      std::ios::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v9);
      v5 = a1;
      v6 = v19;
    }
  }
  else
  {
    v6 = 4;
  }
  std::ios::setstate(v5 + *(int *)(*(_QWORD *)v5 + 4LL), v6, 0LL);
  if ( !std::uncaught_exception() )
    std::ostream::_Osfx(v16);
  v10 = std::ios::rdbuf(v16 + *(int *)(*(_QWORD *)v16 + 4LL));
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return v5;
}

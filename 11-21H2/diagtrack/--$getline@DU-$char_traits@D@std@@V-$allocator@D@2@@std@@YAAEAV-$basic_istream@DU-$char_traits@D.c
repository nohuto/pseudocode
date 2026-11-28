/*
 * XREFs of ??$getline@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@YAAEAV?$basic_istream@DU?$char_traits@D@std@@@0@$$QEAV10@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@D@Z @ 0x180197A68
 * Callers:
 *     ?fill_line_buffer@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAXXZ @ 0x1800C8768 (-fill_line_buffer@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@.c)
 * Callees:
 *     ??1_Sentry_base@?$basic_istream@DU?$char_traits@D@std@@@std@@QEAA@XZ @ 0x1800710B8 (--1_Sentry_base@-$basic_istream@DU-$char_traits@D@std@@@std@@QEAA@XZ.c)
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x1800FE134 (-push_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXD@Z.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K@Z @ 0x180199040 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::getline<char,std::char_traits<char>,std::allocator<char>>(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  int v3; // r15d
  __int64 v5; // rdi
  unsigned int v6; // ebx
  char v7; // si
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rax
  int i; // eax
  unsigned int v16; // [rsp+20h] [rbp-38h]
  __int64 v17; // [rsp+28h] [rbp-30h] BYREF
  char v20; // [rsp+78h] [rbp+20h]

  v3 = a3;
  v5 = a1;
  v6 = 0;
  v16 = 0;
  v7 = 0;
  v20 = 0;
  v17 = a1;
  v8 = std::ios::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
  v9 = v8;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  LOBYTE(v9) = 1;
  if ( !(unsigned __int8)std::istream::_Ipfx(v5, v9) )
    goto LABEL_14;
  try
  {
    std::string::erase(a2, 0LL);
    v10 = std::ios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
    for ( i = std::streambuf::sgetc(v10); ; i = std::streambuf::snextc(v13) )
    {
      if ( i == -1 )
      {
        v6 = 1;
        goto LABEL_11;
      }
      if ( i == v3 )
      {
        v7 = 1;
        v20 = 1;
        v11 = std::ios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
        std::streambuf::sbumpc(v11);
        goto LABEL_19;
      }
      if ( a2[2] >= 0x7FFFFFFFFFFFFFFFuLL )
        break;
      std::string::push_back(a2, i);
      v7 = 1;
      v20 = 1;
      v13 = std::ios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
    }
    v6 = 2;
LABEL_11:
    v16 = v6;
  }
  catch ( ... )
  {
    LOBYTE(v12) = 1;
    std::ios::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v12);
    v5 = a1;
    v6 = v16;
    v7 = v20;
  }
LABEL_19:
  if ( !v7 )
LABEL_14:
    v6 |= 2u;
  std::ios::setstate(v5 + *(int *)(*(_QWORD *)v5 + 4LL), v6, 0LL);
  std::istream::_Sentry_base::~_Sentry_base((__int64)&v17);
  return v5;
}

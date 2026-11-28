/*
 * XREFs of ??$_Insert_string@GU?$char_traits@G@std@@_K@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@QEBG_K@Z @ 0x18018D538
 * Callers:
 *     ??$?6GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x18018AEDC (--$-6GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x180076D0C (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x180078040 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Insert_string<unsigned short,std::char_traits<unsigned short>,unsigned __int64>(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v5; // rdi
  unsigned int v6; // esi
  unsigned __int64 v7; // r14
  __int64 v8; // rbx
  unsigned __int16 v9; // ax
  __int16 v10; // ax
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rbx
  unsigned __int16 v14; // ax
  __int64 v16; // [rsp+20h] [rbp-38h] BYREF
  char v17; // [rsp+28h] [rbp-30h]

  v5 = a1;
  v6 = 0;
  if ( std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) <= 0
    || std::ios_base::width((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL))) <= a3 )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = std::ios_base::width((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL))) - a3;
  }
  std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v16, v5);
  if ( v17 )
  {
    if ( (std::ios_base::flags((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL))) & 0x1C0) != 0x40 )
    {
      while ( v7 )
      {
        v8 = std::basic_ios<unsigned short>::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
        v9 = std::basic_ios<unsigned short>::fill(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
        try
        {
          v10 = std::basic_streambuf<unsigned short>::sputc(v8, v9);
        }
        catch ( ... )
        {
          LOBYTE(v11) = 1;
          std::basic_ios<unsigned short>::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v11);
          v5 = a1;
          v6 = 0;
          goto LABEL_19;
        }
        if ( v10 == -1 )
        {
          v6 = 4;
          goto LABEL_14;
        }
        --v7;
      }
    }
    v12 = std::basic_ios<unsigned short>::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
    if ( std::basic_streambuf<unsigned short>::sputn(v12, a2, a3) == a3 )
    {
LABEL_14:
      while ( v7 )
      {
        v13 = std::basic_ios<unsigned short>::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
        v14 = std::basic_ios<unsigned short>::fill(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
        if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(v13, v14) == 0xFFFF )
          goto LABEL_16;
        --v7;
      }
    }
    else
    {
LABEL_16:
      v6 |= 4u;
    }
    std::ios_base::width((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL)), 0LL);
  }
  else
  {
    v6 = 4;
  }
LABEL_19:
  std::basic_ios<unsigned short>::setstate(v5 + *(int *)(*(_QWORD *)v5 + 4LL), v6, 0LL);
  std::basic_ostream<unsigned short>::sentry::~sentry(&v16);
  return v5;
}

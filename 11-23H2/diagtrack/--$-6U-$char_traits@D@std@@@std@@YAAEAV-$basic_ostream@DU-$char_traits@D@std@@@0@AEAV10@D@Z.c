/*
 * XREFs of ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z @ 0x1800194A0
 * Callers:
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1800B8EF4 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?ComputeSimple@Regexp@re2@@AEAA_NXZ @ 0x1802D8D3C (-ComputeSimple@Regexp@re2@@AEAA_NXZ.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@AEAV12@@Z @ 0x180019BE0 (--0sentry@-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1_Sentry_base@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@XZ @ 0x180019CBC (--1_Sentry_base@-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::operator<<<std::char_traits<char>>(__int64 a1, char a2)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // rsi
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v10; // r15
  __int64 v11; // rdx
  bool v12; // cl
  int v13; // eax
  __int64 v14; // r15
  __int64 v15; // rdx
  bool v16; // cl
  int v17; // eax
  __int64 v18; // [rsp+20h] [rbp-38h] BYREF
  char v19; // [rsp+28h] [rbp-30h]
  unsigned int v21; // [rsp+70h] [rbp+18h]

  v3 = a1;
  v4 = 0;
  v21 = 0;
  std::ostream::sentry::sentry(&v18, a1);
  if ( v19 )
  {
    if ( std::ios_base::width((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL))) > 1 )
      v5 = std::ios_base::width((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL))) - 1;
    else
      v5 = 0LL;
    try
    {
      if ( (std::ios_base::flags((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL))) & 0x1C0) == 0x40 )
      {
LABEL_7:
        v7 = std::ios::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
        LOBYTE(v8) = a2;
        if ( (unsigned int)std::streambuf::sputc(v7, v8) == -1 )
          v4 = 4;
        v21 = v4;
        while ( !v4 && v5 > 0 )
        {
          v10 = std::ios::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          LOBYTE(v11) = std::ios::fill(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          v12 = (unsigned int)std::streambuf::sputc(v10, v11) == -1;
          --v5;
          v13 = 4;
          if ( !v12 )
            v13 = 0;
          v4 = v13;
          v21 = v13;
        }
      }
      else
      {
        while ( !v4 )
        {
          if ( v5 <= 0 )
            goto LABEL_7;
          v14 = std::ios::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          LOBYTE(v15) = std::ios::fill(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          v16 = (unsigned int)std::streambuf::sputc(v14, v15) == -1;
          --v5;
          v17 = 4;
          if ( !v16 )
            v17 = 0;
          v4 = v17;
          v21 = v17;
        }
      }
    }
    catch ( ... )
    {
      LOBYTE(v6) = 1;
      std::ios::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v6);
      v3 = a1;
      v4 = v21;
    }
  }
  std::ios_base::width((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL)), 0LL);
  std::ios::setstate(v3 + *(int *)(*(_QWORD *)v3 + 4LL), v4, 0LL);
  if ( !std::uncaught_exception() )
    std::ostream::_Osfx(v18);
  std::ostream::_Sentry_base::~_Sentry_base(&v18);
  return v3;
}

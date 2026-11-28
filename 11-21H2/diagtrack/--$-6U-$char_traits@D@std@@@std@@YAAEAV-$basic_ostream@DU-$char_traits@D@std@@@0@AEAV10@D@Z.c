/*
 * XREFs of ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z @ 0x18006F7F4
 * Callers:
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1800DA8B8 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?ComputeSimple@Regexp@re2@@AEAA_NXZ @ 0x18029D71C (-ComputeSimple@Regexp@re2@@AEAA_NXZ.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@AEAV12@@Z @ 0x180070F10 (--0sentry@-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1_Sentry_base@?$basic_istream@DU?$char_traits@D@std@@@std@@QEAA@XZ @ 0x1800710B8 (--1_Sentry_base@-$basic_istream@DU-$char_traits@D@std@@@std@@QEAA@XZ.c)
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
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF
  char v15; // [rsp+28h] [rbp-20h]
  unsigned int v17; // [rsp+60h] [rbp+18h]

  v3 = a1;
  v4 = 0;
  v17 = 0;
  std::ostream::sentry::sentry(&v14, a1);
  if ( v15 )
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
        while ( 1 )
        {
          v17 = v4;
          if ( v4 || v5 <= 0 )
            break;
          v10 = std::ios::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          LOBYTE(v11) = std::ios::fill(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          --v5;
          v4 = 4 * ((unsigned int)std::streambuf::sputc(v10, v11) == -1);
        }
      }
      else
      {
        while ( !v4 )
        {
          if ( v5 <= 0 )
            goto LABEL_7;
          v12 = std::ios::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          LOBYTE(v13) = std::ios::fill(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          --v5;
          v4 = 4 * ((unsigned int)std::streambuf::sputc(v12, v13) == -1);
          v17 = v4;
        }
      }
    }
    catch ( ... )
    {
      LOBYTE(v6) = 1;
      std::ios::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v6);
      v3 = a1;
      v4 = v17;
    }
  }
  std::ios_base::width((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL)), 0LL);
  std::ios::setstate(v3 + *(int *)(*(_QWORD *)v3 + 4LL), v4, 0LL);
  if ( !std::uncaught_exception() )
    std::ostream::_Osfx(v14);
  std::istream::_Sentry_base::~_Sentry_base(&v14);
  return v3;
}

/*
 * XREFs of ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBD@Z @ 0x18006F420
 * Callers:
 *     _anonymous_namespace_::GetVersionText @ 0x18007F72C (_anonymous_namespace_--GetVersionText.c)
 * Callees:
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x180074D3C (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x180076D0C (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1locale@std@@QEAA@XZ @ 0x180078000 (--1locale@std@@QEAA@XZ.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x180078040 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall std::operator<<<unsigned short,std::char_traits<unsigned short>>(__int64 a1)
{
  const char *v2; // r13
  unsigned int v3; // esi
  __int64 v4; // r12
  __int64 v5; // r14
  std::locale *v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rdx
  unsigned __int16 v11; // ax
  __int16 v12; // ax
  int v13; // ecx
  __int64 v14; // rbx
  unsigned __int16 v15; // ax
  _BYTE v17[16]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v18[72]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v19; // [rsp+90h] [rbp+18h]

  v2 = ".";
  v3 = 0;
  v4 = 1LL;
  if ( std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) <= 0
    || std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) <= 1 )
  {
    v5 = 0LL;
  }
  else
  {
    v5 = std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) - 1;
  }
  std::basic_ostream<unsigned short>::sentry::sentry(v17, a1);
  if ( v17[8] )
  {
    v6 = (std::locale *)std::ios_base::getloc(a1 + *(int *)(*(_QWORD *)a1 + 4LL), v18);
    v19 = std::use_facet<std::ctype<unsigned short>>(v6);
    std::locale::~locale((std::locale *)v18);
    if ( (std::ios_base::flags((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) & 0x1C0) == 0x40 )
      goto LABEL_11;
    while ( 1 )
    {
      if ( v5 <= 0 )
        goto LABEL_11;
      v7 = std::basic_ios<unsigned short>::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
      v8 = (unsigned __int16)std::basic_ios<unsigned short>::fill(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
      if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(v7, v8) == 0xFFFF )
        break;
      --v5;
    }
    v3 = 4;
LABEL_11:
    while ( !v3 )
    {
      if ( v4 <= 0 )
      {
        while ( v5 > 0 )
        {
          v14 = std::basic_ios<unsigned short>::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
          v15 = std::basic_ios<unsigned short>::fill(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
          if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(v14, v15) == 0xFFFF )
          {
            v3 = 4;
            goto LABEL_20;
          }
          --v5;
        }
        break;
      }
      v9 = std::basic_ios<unsigned short>::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
      LOBYTE(v10) = *v2;
      v11 = std::ctype<unsigned short>::widen(v19, v10);
      v12 = std::basic_streambuf<unsigned short>::sputc(v9, v11);
      --v4;
      ++v2;
      v13 = 4;
      if ( v12 != -1 )
        v13 = 0;
      v3 = v13;
    }
LABEL_20:
    std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL)), 0LL);
  }
  else
  {
    v3 = 4;
  }
  std::basic_ios<unsigned short>::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), v3, 0LL);
  std::basic_ostream<unsigned short>::sentry::~sentry(v17);
  return a1;
}

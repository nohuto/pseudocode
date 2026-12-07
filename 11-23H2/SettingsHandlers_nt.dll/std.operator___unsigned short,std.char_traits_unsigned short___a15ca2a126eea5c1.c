/*
 * XREFs of ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBD@Z
 * Callers:
 *     _anonymous_namespace_::GetVersionText
 * Callees:
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z
 *     ??1locale@std@@QEAA@XZ
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall std::operator<<<unsigned short,std::char_traits<unsigned short>>(__int64 a1)
{
  const char *v2; // r13
  unsigned int v3; // edi
  __int64 v4; // r12
  __int64 v5; // rsi
  __int64 v6; // rsi
  std::locale *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r15
  unsigned __int16 v10; // ax
  bool v11; // cl
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-58h] BYREF
  char v15; // [rsp+28h] [rbp-50h]
  _BYTE v16[72]; // [rsp+30h] [rbp-48h] BYREF
  struct std::_Facet_base *v17; // [rsp+90h] [rbp+18h]

  v2 = ".";
  v3 = 0;
  v4 = 1LL;
  v5 = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 40);
  if ( v5 < 2 )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = v5 - 1;
  }
  std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v14, a1);
  if ( v15 )
  {
    v7 = (std::locale *)std::ios_base::getloc(a1 + *(int *)(*(_QWORD *)a1 + 4LL), (__int64)v16);
    v17 = std::use_facet<std::ctype<unsigned short>>(v7);
    std::locale::~locale((std::locale *)v16);
    v8 = *(int *)(*(_QWORD *)a1 + 4LL);
    if ( (*(_DWORD *)(v8 + a1 + 24) & 0x1C0) == 0x40 )
    {
      goto LABEL_10;
    }
    while ( 1 )
    {
      if ( v6 <= 0 )
      {
        goto LABEL_10;
      }
      if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(
                               *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72),
                               *(unsigned __int16 *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 88)) == 0xFFFF )
      {
        break;
      }
      --v6;
    }
    v3 = 4;
LABEL_10:
    while ( !v3 )
    {
      if ( v4 <= 0 )
      {
        while ( v6 > 0 )
        {
          if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(
                                   *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72),
                                   *(unsigned __int16 *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 88)) == 0xFFFF )
          {
            v3 = 4;
            goto LABEL_19;
          }
          --v6;
        }
        break;
      }
      v9 = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72);
      LOBYTE(v8) = *v2;
      v10 = std::ctype<unsigned short>::widen((__int64)v17, v8);
      v11 = (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(v9, v10) == 0xFFFF;
      --v4;
      ++v2;
      v12 = 4;
      if ( !v11 )
      {
        v12 = 0;
      }
      v3 = v12;
    }
LABEL_19:
    *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 40) = 0LL;
  }
  else
  {
    v3 = 4;
  }
  std::basic_ios<unsigned short>::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), v3, 0LL);
  std::basic_ostream<unsigned short>::sentry::~sentry(&v14);
  return a1;
}

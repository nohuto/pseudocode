/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x1800C9F8C
 * Callers:
 *     ??_E?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z @ 0x18019BC00 (--_E-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAAPEAXI@Z.c)
 *     ??1?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x1802C4A3C (--1-$basic_ostringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::stringbuf::~stringbuf(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 i; // rax
  unsigned __int64 v5; // rdi
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v9; // rcx

  *(_QWORD *)a1 = &std::stringbuf::`vftable';
  if ( (*(_BYTE *)(a1 + 112) & 1) != 0 )
  {
    v2 = std::streambuf::pptr(a1);
    v3 = a1;
    if ( !v2 )
      goto LABEL_10;
    for ( i = std::streambuf::epptr(a1); ; i = std::streambuf::egptr(v3) )
    {
      v5 = i - std::streambuf::eback(a1);
      v6 = (_QWORD *)std::streambuf::eback(a1);
      if ( v5 < 0x1000 )
        break;
      v5 += 39LL;
      v9 = *(v6 - 1);
      if ( (unsigned __int64)v6 - v9 - 8 <= 0x1F )
      {
        v6 = (_QWORD *)*(v6 - 1);
        break;
      }
      _o__invalid_parameter_noinfo_noreturn(v9, v7);
      __debugbreak();
LABEL_10:
      ;
    }
    operator delete(v6, v5);
  }
  std::streambuf::setg(a1, 0LL, 0LL, 0LL);
  std::streambuf::setp(a1, 0LL, 0LL);
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 112) &= ~1u;
  return std::streambuf::~streambuf<char,std::char_traits<char>>(a1);
}

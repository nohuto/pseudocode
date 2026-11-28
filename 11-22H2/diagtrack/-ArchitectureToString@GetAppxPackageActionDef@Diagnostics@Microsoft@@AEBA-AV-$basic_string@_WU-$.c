/*
 * XREFs of ?ArchitectureToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBW4ProcessorArchitecture@System@Windows@winrt@@@Z @ 0x180331FF8
 * Callers:
 *     _lambda_04d2075101a3c1ecee4b510afab2f525_::operator() @ 0x180331D00 (_lambda_04d2075101a3c1ecee4b510afab2f525_--operator().c)
 * Callees:
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18001860C (--_D-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800186F4 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x1800187B4 (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?str@?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1801192EC (-str@-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::GetAppxPackageActionDef::ArchitectureToString(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3)
{
  __int64 v5; // rax
  _BYTE v7[16]; // [rsp+30h] [rbp-108h] BYREF
  _BYTE v8[248]; // [rsp+40h] [rbp-F8h] BYREF

  if ( *a3 )
  {
    switch ( *a3 )
    {
      case 5:
        std::wstring::wstring(a2, L"ARM");
        break;
      case 9:
        std::wstring::wstring(a2, L"X64");
        break;
      case 0xB:
        std::wstring::wstring(a2, L"Neutral");
        break;
      case 0xFFFF:
        std::wstring::wstring(a2, L"Unknown");
        break;
      default:
        std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v7);
        v5 = std::operator<<<wchar_t,std::char_traits<wchar_t>>((__int64)v8, (__int64)L"Invalid Enum Value");
        std::wostream::operator<<(v5, (unsigned int)*a3);
        std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
          (__int64)v7,
          (__int64)a2);
        std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v7);
        break;
    }
  }
  else
  {
    std::wstring::wstring(a2, L"X86");
  }
  return a2;
}

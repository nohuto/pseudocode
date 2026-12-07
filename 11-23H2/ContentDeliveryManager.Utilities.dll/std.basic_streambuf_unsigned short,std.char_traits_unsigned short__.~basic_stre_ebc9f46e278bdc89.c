/*
 * XREFs of ??1?$basic_streambuf@GU?$char_traits@G@std@@@std@@UEAA@XZ
 * Callers:
 *     ??1?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ
 *     ??_E?$basic_streambuf@_WU?$char_traits@_W@std@@@std@@UEAAPEAXI@Z
 *     _std::basic_istringstream_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::basic_istringstream_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____::_1_::dtor$3
 *     _std::basic_stringbuf_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::basic_stringbuf_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____::_1_::dtor$0
 *     _std::basic_stringbuf_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::basic_stringbuf_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____::_1_::dtor$0
 *     _std::basic_stringstream_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::basic_stringstream_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____::_1_::dtor$3
 * Callees:
 *     ??_Glocale@std@@QEAAPEAXI@Z
 */

std::locale *__fastcall std::basic_streambuf<unsigned short>::~basic_streambuf<unsigned short,std::char_traits<unsigned short>>(
        _QWORD *a1)
{
  std::locale *result; // rax
  std::locale *v2; // rcx

  result = (std::locale *)&std::wstreambuf::`vftable';
  *a1 = &std::wstreambuf::`vftable';
  v2 = (std::locale *)a1[12];
  if ( v2 )
  {
    return std::locale::`scalar deleting destructor'(v2, 1);
  }
  return result;
}

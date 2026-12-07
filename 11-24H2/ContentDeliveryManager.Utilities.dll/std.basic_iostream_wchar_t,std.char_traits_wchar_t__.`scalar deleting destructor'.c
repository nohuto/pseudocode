/*
 * XREFs of ??_G?$basic_iostream@_WU?$char_traits@_W@std@@@std@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$basic_iostream@GU?$char_traits@G@std@@@std@@$4PPPPPPPM@A@EAAPEAXI@Z
 * Callees:
 *     ??1?$basic_iostream@GU?$char_traits@G@std@@@std@@UEAA@XZ
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::wiostream::`scalar deleting destructor'(struct std::ios_base *this, char a2)
{
  std::basic_iostream<unsigned short>::~basic_iostream<unsigned short,std::char_traits<unsigned short>>((__int64)this);
  *(_QWORD *)this = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this - 32);
  }
  return (__int64)this - 32;
}

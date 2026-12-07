/*
 * XREFs of ??_Glocale@std@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$basic_streambuf@GU?$char_traits@G@std@@@std@@UEAA@XZ
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z
 * Callees:
 *     ??1locale@std@@QEAA@XZ
 */

std::locale *__fastcall std::locale::`scalar deleting destructor'(std::locale *this, char a2)
{
  std::locale::~locale(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}

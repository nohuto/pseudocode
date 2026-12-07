/*
 * XREFs of ??_EWindowSizeConverter@@UEAAPEAXI@Z
 * Callers:
 *     ??_EWindowSizeConverter@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1WindowSizeConverter@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

WindowSizeConverter *__fastcall WindowSizeConverter::`vector deleting destructor'(WindowSizeConverter *this, char a2)
{
  WindowSizeConverter::~WindowSizeConverter(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

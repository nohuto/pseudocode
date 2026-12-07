/*
 * XREFs of ??_ECSimpleUICommandWithBackgroundColor@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSimpleUICommandWithBackgroundColor@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSimpleUICommandWithBackgroundColor *__fastcall CSimpleUICommandWithBackgroundColor::`vector deleting destructor'(
        CSimpleUICommandWithBackgroundColor *this,
        char a2)
{
  CSimpleUICommandWithBackgroundColor::~CSimpleUICommandWithBackgroundColor(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

/*
 * XREFs of ??_ECSimpleUICommandWithBackgroundColor@@EEAAPEAXI@Z @ 0x180309C20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CSimpleUICommandWithBackgroundColor@@EEAA@XZ @ 0x1802FC9E0 (--1CSimpleUICommandWithBackgroundColor@@EEAA@XZ.c)
 */

CSimpleUICommandWithBackgroundColor *__fastcall CSimpleUICommandWithBackgroundColor::`vector deleting destructor'(
        CSimpleUICommandWithBackgroundColor *this,
        char a2)
{
  CSimpleUICommandWithBackgroundColor::~CSimpleUICommandWithBackgroundColor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

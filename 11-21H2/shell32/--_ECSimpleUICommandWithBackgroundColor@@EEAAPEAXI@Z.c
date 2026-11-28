/*
 * XREFs of ??_ECSimpleUICommandWithBackgroundColor@@EEAAPEAXI@Z @ 0x1802B23D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CSimpleUICommandWithBackgroundColor@@EEAA@XZ @ 0x1802A6CA0 (--1CSimpleUICommandWithBackgroundColor@@EEAA@XZ.c)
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

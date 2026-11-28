/*
 * XREFs of ??_GCWrappedICategorizer@@EEAAPEAXI@Z @ 0x1802D7870
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CWrappedICategorizer@@EEAA@XZ @ 0x1802D7654 (--1CWrappedICategorizer@@EEAA@XZ.c)
 */

CWrappedICategorizer *__fastcall CWrappedICategorizer::`scalar deleting destructor'(
        CWrappedICategorizer *this,
        char a2)
{
  CWrappedICategorizer::~CWrappedICategorizer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

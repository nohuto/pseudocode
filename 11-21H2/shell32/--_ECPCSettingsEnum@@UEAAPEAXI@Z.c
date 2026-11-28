/*
 * XREFs of ??_ECPCSettingsEnum@@UEAAPEAXI@Z @ 0x1802C7F40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CPCSettingsEnum@@UEAA@XZ @ 0x1802C7C6C (--1CPCSettingsEnum@@UEAA@XZ.c)
 */

CPCSettingsEnum *__fastcall CPCSettingsEnum::`vector deleting destructor'(CPCSettingsEnum *this, char a2)
{
  CPCSettingsEnum::~CPCSettingsEnum(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

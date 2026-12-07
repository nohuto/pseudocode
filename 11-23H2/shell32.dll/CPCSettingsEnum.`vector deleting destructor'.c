/*
 * XREFs of ??_ECPCSettingsEnum@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSettingsEnum@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPCSettingsEnum *__fastcall CPCSettingsEnum::`vector deleting destructor'(CPCSettingsEnum *this, char a2)
{
  CPCSettingsEnum::~CPCSettingsEnum(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

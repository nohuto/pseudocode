/*
 * XREFs of ??_GWindowingEnvironmentSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1UwpWindowingEnvironmentSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

WindowingEnvironmentSettings *__fastcall WindowingEnvironmentSettings::`scalar deleting destructor'(
        WindowingEnvironmentSettings *this,
        char a2)
{
  UwpWindowingEnvironmentSettings::~UwpWindowingEnvironmentSettings(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

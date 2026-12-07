/*
 * XREFs of ??_GWindowingEnvironmentConfig@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1WindowingEnvironmentConfig@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

WindowingEnvironmentConfig *__fastcall WindowingEnvironmentConfig::`scalar deleting destructor'(
        WindowingEnvironmentConfig *this,
        char a2)
{
  WindowingEnvironmentConfig::~WindowingEnvironmentConfig(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

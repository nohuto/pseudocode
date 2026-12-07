/*
 * XREFs of ??_EEffectPackConfigurationManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1EffectPackConfigurationManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

EffectPackConfigurationManager *__fastcall EffectPackConfigurationManager::`vector deleting destructor'(
        EffectPackConfigurationManager *this,
        char a2)
{
  EffectPackConfigurationManager::~EffectPackConfigurationManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

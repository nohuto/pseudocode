/*
 * XREFs of ?GetIsBluelightReductionOnOrScheduled@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEBA_NXZ @ 0x1800A73D0
 * Callers:
 *     ?GetWarningType@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEBA?AW4WarningType@123@XZ @ 0x1800A770C (-GetWarningType@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEBA-AW4WarningType@.c)
 *     ?get_IsApplicable@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800AB160 (-get_IsApplicable@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetIsBluelightReductionOnOrScheduled(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *this)
{
  char result; // al

  result = 0;
  if ( *((_BYTE *)this + 416) && (*((_BYTE *)this + 352) || !*((_DWORD *)this + 100)) )
    return 1;
  return result;
}

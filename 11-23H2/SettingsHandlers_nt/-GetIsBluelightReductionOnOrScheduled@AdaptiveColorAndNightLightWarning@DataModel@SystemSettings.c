/*
 * XREFs of ?GetIsBluelightReductionOnOrScheduled@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEBA_NXZ @ 0x180062094
 * Callers:
 *     ?GetWarningType@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEBA?AW4WarningType@123@XZ @ 0x1800623C0 (-GetWarningType@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEBA-AW4WarningType@.c)
 *     ?get_IsApplicable@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180065EC0 (-get_IsApplicable@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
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

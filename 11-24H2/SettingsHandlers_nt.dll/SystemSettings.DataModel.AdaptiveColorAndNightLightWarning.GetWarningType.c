/*
 * XREFs of ?GetWarningType@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEBA?AW4WarningType@123@XZ
 * Callers:
 *     ?GetNamedValue@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?GetIsBluelightReductionOnOrScheduled@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEBA_NXZ
 */

__int64 __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetWarningType(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *a1)
{
  char IsBluelightReductionOnOrScheduled; // al
  __int64 v2; // rcx

  IsBluelightReductionOnOrScheduled = SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetIsBluelightReductionOnOrScheduled(a1);
  if ( *(_BYTE *)(v2 + 304) )
  {
    return IsBluelightReductionOnOrScheduled != 0 ? 3 : 1;
  }
  else
  {
    return IsBluelightReductionOnOrScheduled != 0 ? 2 : 0;
  }
}

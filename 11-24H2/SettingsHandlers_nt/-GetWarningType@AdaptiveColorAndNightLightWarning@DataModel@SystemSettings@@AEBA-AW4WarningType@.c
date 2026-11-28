/*
 * XREFs of ?GetWarningType@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEBA?AW4WarningType@123@XZ @ 0x1800A770C
 * Callers:
 *     ?GetNamedValue@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800A74C0 (-GetNamedValue@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@P.c)
 * Callees:
 *     ?GetIsBluelightReductionOnOrScheduled@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEBA_NXZ @ 0x1800A73D0 (-GetIsBluelightReductionOnOrScheduled@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings.c)
 */

__int64 __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetWarningType(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *a1)
{
  char IsBluelightReductionOnOrScheduled; // al
  __int64 v2; // rcx

  IsBluelightReductionOnOrScheduled = SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetIsBluelightReductionOnOrScheduled(a1);
  if ( *(_BYTE *)(v2 + 304) )
    return IsBluelightReductionOnOrScheduled != 0 ? 3 : 1;
  else
    return IsBluelightReductionOnOrScheduled != 0 ? 2 : 0;
}

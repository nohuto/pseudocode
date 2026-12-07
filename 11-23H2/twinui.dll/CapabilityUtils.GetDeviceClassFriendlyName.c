/*
 * XREFs of ?GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z
 * Callers:
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z
 * Callees:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z
 *     ?GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z
 */

__int64 __fastcall CapabilityUtils::GetDeviceClassFriendlyName(
        CapabilityUtils *SourceString,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 *a4)
{
  __int64 result; // rax

  *(_QWORD *)a4 = 0LL;
  result = CapabilityUtils::GetKnownDeviceClassFriendlyName(SourceString, a4, a3);
  if ( (int)result < 0 )
  {
    return CapabilityUtils::GetCustomDeviceClassFriendlyName((PCWSTR)SourceString, a2, (const unsigned __int16 *)1, a4);
  }
  return result;
}

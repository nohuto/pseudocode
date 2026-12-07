/*
 * XREFs of PiDcInit
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     PiDcGenerateConfigNotificationIfContainerRequiresConfiguration
 *     PiDcInitUpdateProperties
 *     RtlInitializeGenericTableAvl
 */

__int64 __fastcall PiDcInit(int a1)
{
  int inited; // ebx

  inited = 0;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      inited = PiDcInitUpdateProperties();
      if ( inited >= 0 )
      {
        return (unsigned int)PiDcGenerateConfigNotificationIfContainerRequiresConfiguration((__int64)L"{00000000-0000-0000-FFFF-FFFFFFFFFFFF}");
      }
    }
  }
  else
  {
    RtlInitializeGenericTableAvl(
      &PiDcUpdateProperties,
      (PRTL_AVL_COMPARE_ROUTINE)PiDcCompareUpdateProperties,
      PiDcAllocateGenericTableEntry,
      PiDcFreeGenericTableEntry,
      0LL);
  }
  return (unsigned int)inited;
}

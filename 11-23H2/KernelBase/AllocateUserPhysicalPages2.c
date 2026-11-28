/*
 * XREFs of AllocateUserPhysicalPages2 @ 0x18016FEC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

BOOL __cdecl AllocateUserPhysicalPages2(
        HANDLE ObjectHandle,
        PULONG_PTR NumberOfPages,
        PULONG_PTR PageArray,
        PMEM_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParameterCount)
{
  MEM_EXTENDED_PARAMETER *v5; // r11
  ULONG v7; // eax
  MEM_EXTENDED_PARAMETER::$373F0C482CA2C07D4A7B2B94C5EA8081 v8; // rcx
  int UserPhysicalPages; // eax

  v5 = ExtendedParameters;
  if ( ExtendedParameters )
  {
    v7 = 0;
    if ( ExtendedParameterCount )
    {
      while ( 1 )
      {
        v8 = (MEM_EXTENDED_PARAMETER::$373F0C482CA2C07D4A7B2B94C5EA8081)*(_BYTE *)&ExtendedParameters->0;
        if ( v8 != 2LL && v8 != 5LL )
          break;
        ++v7;
        ++ExtendedParameters;
        if ( v7 >= ExtendedParameterCount )
          goto LABEL_6;
      }
      UserPhysicalPages = -1073741811;
      goto LABEL_7;
    }
  }
LABEL_6:
  UserPhysicalPages = NtAllocateUserPhysicalPagesEx(ObjectHandle, NumberOfPages, PageArray, v5, ExtendedParameterCount);
  if ( UserPhysicalPages < 0 )
  {
LABEL_7:
    BaseSetLastNTError(UserPhysicalPages);
    return 0;
  }
  return 1;
}

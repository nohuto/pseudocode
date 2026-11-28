/*
 * XREFs of memset @ 0x1C000FB00
 * Callers:
 *     USBD_UrbAllocate @ 0x1C00096E0 (USBD_UrbAllocate.c)
 *     USBD_ValidateConfigurationDescriptorInternal @ 0x1C0009C30 (USBD_ValidateConfigurationDescriptorInternal.c)
 *     USBD_CreateHandle @ 0x1C000B6E0 (USBD_CreateHandle.c)
 *     USBDInternal_QueryUsbVerifierSettings @ 0x1C000BB70 (USBDInternal_QueryUsbVerifierSettings.c)
 *     USBDInternal_BuildServicePath @ 0x1C000BDF0 (USBDInternal_BuildServicePath.c)
 *     RtlStringCchPrintfExW @ 0x1C000C190 (RtlStringCchPrintfExW.c)
 *     RecordStartFailData @ 0x1C000F078 (RecordStartFailData.c)
 *     GetConfigValue @ 0x1C0010C00 (GetConfigValue.c)
 *     RtlStringExHandleOtherFlagsW @ 0x1C00120CC (RtlStringExHandleOtherFlagsW.c)
 *     RtlStringCbPrintfExW @ 0x1C00161EC (RtlStringCbPrintfExW.c)
 *     SleepstudyHelperInitializeOnce @ 0x1C00223B0 (SleepstudyHelperInitializeOnce.c)
 *     GetParentFdoCapabilities @ 0x1C0024D38 (GetParentFdoCapabilities.c)
 *     StartParentFdo @ 0x1C0025080 (StartParentFdo.c)
 *     USBC_RegisterWmi @ 0x1C0025950 (USBC_RegisterWmi.c)
 *     CreateStaticFunctionPDOs @ 0x1C00264C0 (CreateStaticFunctionPDOs.c)
 *     GetMsOs20DescriptorSet @ 0x1C0027B74 (GetMsOs20DescriptorSet.c)
 *     USBC_AddDevice @ 0x1C0029600 (USBC_AddDevice.c)
 *     WppTraceCallback @ 0x1C002A610 (WppTraceCallback.c)
 *     GetParentNodeInfo @ 0x1C002C578 (GetParentNodeInfo.c)
 *     DestroyFunctionDescriptorElement @ 0x1C002DB44 (DestroyFunctionDescriptorElement.c)
 *     DriverEntry @ 0x1C002F1B0 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  __int64 v4; // rdx
  __m128 v5; // xmm0
  char *v6; // r8
  __m128 *v7; // rdx
  _OWORD *v8; // r9
  size_t v9; // r8
  __m128 *v10; // r9
  size_t v11; // r8
  _DWORD *v12; // r9
  size_t v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * (unsigned __int8)Val;
  v5 = _mm_movelh_ps((__m128)(unsigned __int64)v4, (__m128)(unsigned __int64)v4);
  if ( Size >= 0x40 )
  {
    if ( (_isa_info & 2) != 0 && Size >= 0x320 )
      return (void *)_memset_repmovs();
    *(__m128 *)a1 = v5;
    v6 = (char *)a1 + Size;
    a1 = (void *)(((unsigned __int64)a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    Size = v6 - (_BYTE *)a1;
    if ( Size >= 0x40 )
    {
      v7 = (__m128 *)((char *)a1 + Size - 16);
      v8 = (_OWORD *)(((unsigned __int64)a1 + Size - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = Size >> 6;
      do
      {
        *(__m128 *)a1 = v5;
        *((__m128 *)a1 + 1) = v5;
        a1 = (char *)a1 + 64;
        --v9;
        *((__m128 *)a1 - 2) = v5;
        *((__m128 *)a1 - 1) = v5;
      }
      while ( v9 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_9:
    v10 = (__m128 *)((char *)a1 + Size - 16);
    *(__m128 *)a1 = v5;
    v11 = (Size & 0x20) >> 1;
    *v10 = v5;
    *(__m128 *)((char *)a1 + v11) = v5;
    *(__m128 *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( Size >= 0x10 )
    goto LABEL_9;
  if ( Size < 4 )
  {
    if ( Size )
    {
      *(_BYTE *)a1 = v4;
      if ( Size != 1 )
        *(_WORD *)((char *)a1 + Size - 2) = v4;
    }
  }
  else
  {
    v12 = (char *)a1 + Size - 4;
    *(_DWORD *)a1 = v4;
    v13 = (Size & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}

/*
 * XREFs of BcdSetElementDataWithFlags
 * Callers:
 *     BcdSetElementData
 *     BiAddBootEntryToEfiBootManagerDisplayOrder
 *     BiBindEfiBootManager
 *     BiUpdateBcdObject
 *     PopBcdRegenerateResumeObject
 *     PopBcdSetDefaultResumeObjectElements
 *     PopBcdSetPendingResume
 *     PopBcdSetupResumeObject
 *     SepSecureBootUpdateBcdDataForRule
 * Callees:
 *     __security_check_cookie
 *     _ultow_s
 *     BiAcquireBcdSyncMutant
 *     BiCloseKey
 *     BiConvertElementFormatToValueType
 *     BiConvertElementToRegistryData
 *     BiCreateKey
 *     BiDeleteElement
 *     BiDeleteKey
 *     BiIsLinkedToFirmwareVariable
 *     BiIsOfflineHandle
 *     BiLogMessage
 *     BiOpenKey
 *     BiReleaseBcdSyncMutant
 *     BiSetFirmwareModifiedFromObject
 *     BiSetRegistryValue
 *     ExFreePoolWithTag
 */

NTSTATUS BcdSetElementDataWithFlags(
        HANDLE BcdObjectHandle,
        ULONG BcdElement,
        BCD_FLAGS BcdFlags,
        PVOID Buffer,
        ULONG BufferSize)
{
  void *v8; // rdi
  NTSTATUS result; // eax
  int v10; // eax
  NTSTATUS v11; // ebx
  int v12; // eax
  int v13; // eax
  PVOID v14; // r15
  ULONG v15; // eax
  const wchar_t *v16; // rdx
  bool v17; // [rsp+30h] [rbp-41h] BYREF
  char IsOfflineHandle; // [rsp+31h] [rbp-40h]
  ULONG v19; // [rsp+34h] [rbp-3Dh] BYREF
  void *v20; // [rsp+38h] [rbp-39h] BYREF
  ULONG v21; // [rsp+40h] [rbp-31h] BYREF
  void *v22; // [rsp+48h] [rbp-29h] BYREF
  PVOID P; // [rsp+50h] [rbp-21h] BYREF
  wchar_t DstBuf[24]; // [rsp+58h] [rbp-19h] BYREF

  v21 = BcdElement;
  v19 = 0;
  if ( !Buffer && BufferSize )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v20 = 0LL;
  v8 = 0LL;
  v17 = 0;
  v22 = 0LL;
  P = 0LL;
  if ( !BufferSize )
  {
    BiDeleteElement(BcdObjectHandle, BcdElement);
    return 0;
  }
  IsOfflineHandle = BiIsOfflineHandle((char)BcdObjectHandle);
  result = BiAcquireBcdSyncMutant(IsOfflineHandle);
  if ( result >= 0 )
  {
    BiLogMessage(2LL, (__int64)L"Setting element %08x", BcdElement);
    v10 = BiOpenKey((__int64)BcdObjectHandle, L"Elements", 0x2001Du, &v20);
    v11 = v10;
    if ( v10 < 0 )
    {
      BiLogMessage(4LL, (__int64)L"Failed to open key for object's elements. Status: %x", (unsigned int)v10);
    }
    else
    {
      if ( ultow_s(BcdElement, DstBuf, 0x16uLL, 16) )
      {
        v11 = STATUS_UNSUCCESSFUL;
LABEL_14:
        if ( v20 )
        {
          BiCloseKey(v20);
        }
        if ( v11 >= 0 && BiIsLinkedToFirmwareVariable((__int64)BcdObjectHandle, (int *)&v21) )
        {
          BiSetFirmwareModifiedFromObject(BcdObjectHandle);
        }
        BiReleaseBcdSyncMutant(IsOfflineHandle);
        return v11;
      }
      v12 = BiCreateKey((__int64)v20, DstBuf, 0x10002u, 1u, &v22, &v17);
      v11 = v12;
      if ( v12 >= 0 )
      {
        v13 = BiConvertElementToRegistryData(BcdElement, Buffer, BufferSize, 0, &P, &v19);
        v8 = v22;
        v11 = v13;
        v14 = P;
        if ( v13 < 0 )
        {
          v16 = L"Failed to convert data for element %s. Status: %x";
        }
        else
        {
          v15 = BiConvertElementFormatToValueType(HIBYTE(BcdElement) & 0xF);
          v13 = BiSetRegistryValue((__int64)v8, L"Element", 0LL, v15, v14, v19);
          v11 = v13;
          if ( v13 >= 0 )
          {
            goto LABEL_9;
          }
          v16 = L"Failed to set registry data for element %s. Status: %x";
        }
        BiLogMessage(4LL, (__int64)v16, (__int64)DstBuf, (unsigned int)v13);
LABEL_9:
        if ( v14 )
        {
          ExFreePoolWithTag(v14, 'KDCB');
        }
        if ( v11 >= 0 )
        {
          goto LABEL_12;
        }
        goto LABEL_25;
      }
      BiLogMessage(4LL, (__int64)L"Failed to open key for element %s. Status: %x", (__int64)DstBuf, (unsigned int)v12);
      v8 = v22;
    }
LABEL_25:
    if ( v17 )
    {
      BiDeleteKey((__int64)v8);
      v8 = 0LL;
    }
LABEL_12:
    if ( v8 )
    {
      BiCloseKey(v8);
    }
    goto LABEL_14;
  }
  return result;
}

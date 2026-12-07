/*
 * XREFs of NdisTerminateWrapper
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisMUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 */

void __stdcall NdisTerminateWrapper(NDIS_HANDLE NdisWrapperHandle, PVOID SystemSpecific)
{
  _WORD *DriverObjectExtension; // rax
  _WORD *v4; // rbx
  __int16 v5; // ax
  unsigned __int16 v6; // r9

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xCu,
      (LPGUID)&WPP_bacc0da9805531f1e85588a73c3812ec_Traceguids,
      NdisWrapperHandle);
  }
  if ( NdisWrapperHandle && *(_QWORD *)NdisWrapperHandle )
  {
    DriverObjectExtension = IoGetDriverObjectExtension(*(PDRIVER_OBJECT *)NdisWrapperHandle, (PVOID)0x4E4D4944);
    v4 = DriverObjectExtension;
    if ( DriverObjectExtension )
    {
      v5 = DriverObjectExtension[13] | 4;
      v4[13] = v5;
      if ( *((_QWORD *)v4 + 2) || v5 < 0 )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v6 = 13;
        goto LABEL_16;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          1u,
          0xEu,
          (LPGUID)&WPP_bacc0da9805531f1e85588a73c3812ec_Traceguids,
          v4);
      }
      v4[13] |= 0x10u;
      *((_QWORD *)v4 + 13) = 0LL;
      ndisMUnload(*(struct _DRIVER_OBJECT **)NdisWrapperHandle);
    }
    else
    {
      ExFreePoolWithTag(NdisWrapperHandle, 0);
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
  {
    return;
  }
  v6 = 15;
LABEL_16:
  WPP_RECORDER_SF_(
    WPP_GLOBAL_Control->AutoLogContext,
    4u,
    1u,
    v6,
    (LPGUID)&WPP_bacc0da9805531f1e85588a73c3812ec_Traceguids);
}

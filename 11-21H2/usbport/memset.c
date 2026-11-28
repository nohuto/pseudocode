/*
 * XREFs of memset @ 0x1C0019580
 * Callers:
 *     USBPORT_ResumeUsbController @ 0x1C0001B90 (USBPORT_ResumeUsbController.c)
 *     USBPORT_TurnUsbControllerOn @ 0x1C00028CC (USBPORT_TurnUsbControllerOn.c)
 *     USBPORT_RootHub_Endpoint1 @ 0x1C0006890 (USBPORT_RootHub_Endpoint1.c)
 *     USBPORT_CloneDevice @ 0x1C0006E00 (USBPORT_CloneDevice.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C000C3D0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_RootHub_Endpoint1_Peek @ 0x1C000F8B0 (USBPORT_RootHub_Endpoint1_Peek.c)
 *     USBPORT_InitializeDevice @ 0x1C00142C8 (USBPORT_InitializeDevice.c)
 *     USBPORT_NeoCreateDevice @ 0x1C0014704 (USBPORT_NeoCreateDevice.c)
 *     USBPORT_Core_AllocTransferEx @ 0x1C0015100 (USBPORT_Core_AllocTransferEx.c)
 *     USBPORT_ReadWriteConfigSpace @ 0x1C00184CC (USBPORT_ReadWriteConfigSpace.c)
 *     USBPORT_QueryCapabilities @ 0x1C002928C (USBPORT_QueryCapabilities.c)
 *     USBPORT_QueryD3ColdInterface @ 0x1C00293D4 (USBPORT_QueryD3ColdInterface.c)
 *     USBPORT_QueryPciBusInterface @ 0x1C0029524 (USBPORT_QueryPciBusInterface.c)
 *     USBPORT_StartDevice @ 0x1C00296D8 (USBPORT_StartDevice.c)
 *     USBPORT_StopDevice @ 0x1C002A480 (USBPORT_StopDevice.c)
 *     USB2LIB_InitController @ 0x1C002CCC0 (USB2LIB_InitController.c)
 *     USBPORT_GetControllerNodeInfo @ 0x1C002CE58 (USBPORT_GetControllerNodeInfo.c)
 *     USBPORT_GetControllerPerformanceInfo @ 0x1C002CF8C (USBPORT_GetControllerPerformanceInfo.c)
 *     USBPORT_WmiLogEvent @ 0x1C002D2A4 (USBPORT_WmiLogEvent.c)
 *     USBPORT_WmiRegisterLog @ 0x1C002D3E8 (USBPORT_WmiRegisterLog.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x1C002DA30 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C002E280 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_GetResources @ 0x1C0034A2C (USBPORT_GetResources.c)
 *     USBPORT_InitStateVars @ 0x1C0034E4C (USBPORT_InitStateVars.c)
 *     USBPORT_MakeRootHubPdoName @ 0x1C00353D4 (USBPORT_MakeRootHubPdoName.c)
 *     USBPORT_Initialize @ 0x1C003C640 (USBPORT_Initialize.c)
 *     USBPORT_UserGetControllerKey @ 0x1C003EB14 (USBPORT_UserGetControllerKey.c)
 *     USBPORT_UserGetRootHubName @ 0x1C003ECC4 (USBPORT_UserGetRootHubName.c)
 *     USBPORTRTPM_InitializeRtpmSm @ 0x1C0042ABC (USBPORTRTPM_InitializeRtpmSm.c)
 *     USBPORT_InitLookasideLists @ 0x1C0043034 (USBPORT_InitLookasideLists.c)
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

/*
 * XREFs of NdisLWMStartNetworkInterface
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisMSetMiniportReadyForBinding@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_NW4NDIS_DO_NOT_BIND_REASON@@W4CallRunMode@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisStartDeviceSynchronous@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     NdisConvertNtStatusToNdisStatus
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qd
 */

__int64 __fastcall NdisLWMStartNetworkInterface(struct _NDIS_MINIPORT_BLOCK *a1)
{
  const struct _UNICODE_STRING *v2; // r8
  unsigned int v3; // edi
  int started; // eax

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x98u,
      (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
      a1);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  if ( (a1->Flags & 0x100) == 0 )
  {
    ndisBugCheckEx(0x29uLL, 3uLL, (ULONG_PTR)a1, 0LL);
  }
  if ( ndisReferenceMiniport(a1, 0x69u) )
  {
    started = ndisStartDeviceSynchronous(a1, 0LL, v2);
    v3 = NdisConvertNtStatusToNdisStatus(started);
    if ( !v3 )
    {
      ndisMSetMiniportReadyForBinding(a1, 1, Reason_MiniportDeviceNotStarted, RunAsynchronous);
    }
    ndisDereferenceMiniport(a1, 0x69u);
  }
  else
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0x99u,
        (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
        a1);
    }
    v3 = -1073676286;
  }
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x9Au,
      (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
      a1,
      v3);
  }
  return v3;
}

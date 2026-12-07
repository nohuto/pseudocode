/*
 * XREFs of ?ndisDereferenceFilterDriver@@YAXPEAU_NDIS_FILTER_DRIVER_BLOCK@@EW4_NDIS_LWFDRV_REFTAG@@@Z
 * Callers:
 *     ?ndisAttachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisDereferenceFilter@@YAXPEAU_NDIS_FILTER_BLOCK@@W4_NDIS_LWF_REFTAG@@@Z
 *     ?ndisPDDereferenceClientDriver@@YAXPEAX@Z
 *     NdisAllocateIoWorkItem
 *     NdisFDeregisterFilterDriver
 *     NdisFreeIoWorkItem
 * Callees:
 *     ??_G_NDIS_FILTER_DRIVER_BLOCK@@QEAAPEAXI@Z
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisDereferenceFilterDriver(_NDIS_FILTER_DRIVER_BLOCK *this, __int64 a2, unsigned __int8 a3)
{
  _NDIS_FILTER_DRIVER_BLOCK *v4; // rbx
  KIRQL v5; // al
  struct _NDIS_FILTER_DRIVER_BLOCK *v6; // rcx
  struct _NDIS_FILTER_DRIVER_BLOCK **p_NextFilterDriver; // rdx
  KIRQL v8; // di
  PVOID v9; // rcx
  wchar_t *Buffer; // rcx

  v4 = this;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x2Du,
      (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
      this);
  }
  if ( ndisDereferenceRef(&v4->Ref.SpinLock, a3) )
  {
    v5 = KeAcquireSpinLockRaiseToDpc(&ndisFilterDriverListLock);
    v6 = ndisFilterDriverList;
    p_NextFilterDriver = &ndisFilterDriverList;
    v8 = v5;
    while ( v6 )
    {
      if ( v6 == v4 )
      {
        v9 = ndisDriverObject;
        *p_NextFilterDriver = v4->NextFilterDriver;
        ObfDereferenceObject(v9);
        break;
      }
      p_NextFilterDriver = &v6->NextFilterDriver;
      v6 = v6->NextFilterDriver;
    }
    KeReleaseSpinLock(&ndisFilterDriverListLock, v8);
    Buffer = v4->ImageName.Buffer;
    if ( Buffer )
    {
      ExFreePoolWithTag(Buffer, 0);
      v4->ImageName.Buffer = 0LL;
    }
    _NDIS_FILTER_DRIVER_BLOCK::`scalar deleting destructor'(v4);
    ExFreePoolWithTag(v4, 0);
    v4 = 0LL;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x2Eu,
      (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
      v4);
  }
}

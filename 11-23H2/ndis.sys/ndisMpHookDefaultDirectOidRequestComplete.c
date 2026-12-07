/*
 * XREFs of ?ndisMpHookDefaultDirectOidRequestComplete@@YAXPEAXPEAUNDIS_MINIPORT_HOOK_ADAPTER_HANDLE__@@PEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_OID_REQUEST@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisClearBusy@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@@Z
 *     ?ndisMOidRequestCompleteInternal@@YAXPEAXPEAU_NDIS_OID_REQUEST@@H1@Z
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqD
 */

void __fastcall ndisMpHookDefaultDirectOidRequestComplete(
        void *a1,
        struct NDIS_MINIPORT_HOOK_ADAPTER_HANDLE__ *a2,
        struct NDIS_MINIPORT_ADAPTER_HANDLE__ *a3,
        struct _NDIS_OID_REQUEST *a4,
        int a5)
{
  KIRQL v7; // al

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x19u,
      (LPGUID)&WPP_405c908af2143fed945d9a560d683c7b_Traceguids,
      a3,
      a4,
      a5);
  }
  if ( (*((_DWORD *)a3 + 30) & 0x80u) == 0 && *((_QWORD *)a3 + 556) )
  {
    ndisClearBusy((struct _NDIS_MINIPORT_BLOCK *)a3, 1, 50);
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a3 + 12);
  --*((_DWORD *)a3 + 1062);
  *((_QWORD *)a3 + 65) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)a3 + 12, v7);
  ndisMOidRequestCompleteInternal((struct _NDIS_MINIPORT_BLOCK *)a3, a4, a5, 0LL);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x1Au,
      (LPGUID)&WPP_405c908af2143fed945d9a560d683c7b_Traceguids,
      a3,
      a4);
  }
}

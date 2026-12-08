/*
 * XREFs of Bulk_Cleanup
 * Callers:
 *     <none>
 * Callees:
 *     Bulk_DoesDriverOwnRequests
 *     WPP_RECORDER_SF_DDD
 */

void __fastcall Bulk_Cleanup(__int64 a1)
{
  char v2[4]; // [rsp+28h] [rbp-20h]
  char v3[4]; // [rsp+30h] [rbp-18h]
  char v4[4]; // [rsp+38h] [rbp-10h]

  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  if ( Bulk_DoesDriverOwnRequests((_QWORD *)a1) && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v4 = *(_DWORD *)(a1 + 64);
    *(_DWORD *)v3 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 144LL);
    *(_DWORD *)v2 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL);
    WPP_RECORDER_SF_DDD(
      *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
      2u,
      0xEu,
      0xAu,
      (LPGUID)&WPP_92c598da33ef340e00f5370896d293ba_Traceguids,
      *(_DWORD *)v2,
      *(_DWORD *)v3,
      *(_DWORD *)v4);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
}

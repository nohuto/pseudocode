/*
 * XREFs of ?VidSchiUpdateVSyncMultiplier@@YAXPEAU_VIDSCH_GLOBAL@@IPEAU_VIDSCH_PRESENT_INFO@@PEAUVIDSCH_SUBMIT_DATA2@@@Z
 * Callers:
 *     ?VidSchiSubmitHwQueueMmIoFlipCommand@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 * Callees:
 *     McTemplateK0qqqqq_EtwWriteTransfer
 */

void __fastcall VidSchiUpdateVSyncMultiplier(
        struct _VIDSCH_GLOBAL *a1,
        int a2,
        struct _VIDSCH_PRESENT_INFO *a3,
        struct VIDSCH_SUBMIT_DATA2 *a4)
{
  __int64 v6; // r8
  int v7; // r9d

  v6 = *((unsigned int *)a3 + 20733);
  v7 = *((_DWORD *)a4 + 38);
  if ( (_DWORD)v6 != v7 && !*(_BYTE *)(*((_QWORD *)a1 + 2) + 2890LL) )
  {
    if ( (byte_1C0076A44 & 1) != 0 )
    {
      McTemplateK0qqqqq_EtwWriteTransfer(
        (__int64)a1,
        &EventBoostUnboostRefreshRate,
        v6,
        a2,
        *((_DWORD *)a3 + 758),
        v6,
        *((_DWORD *)a4 + 36),
        v7);
    }
    *((_DWORD *)a3 + 20733) = *((_DWORD *)a4 + 38);
  }
}

/*
 * XREFs of HidpCollectionFreeUnreadReports @ 0x1C00127CC
 * Callers:
 *     HidpFdoQueryDeviceRelations @ 0x1C0010BE4 (HidpFdoQueryDeviceRelations.c)
 *     HidpFdoFreeCollectionResources @ 0x1C0032988 (HidpFdoFreeCollectionResources.c)
 * Callees:
 *     WPP_RECORDER_SF_qdLDDL @ 0x1C00129D8 (WPP_RECORDER_SF_qdLDDL.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C0014650 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 */

void __fastcall HidpCollectionFreeUnreadReports(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v6; // r8
  __int64 v7; // rdi
  __int64 **v8; // rdi
  __int64 *v9; // rcx
  __int64 *v10; // rax

  if ( *(_DWORD *)(a2 + 64) )
  {
    v6 = MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a2 + 72) + 5000LL;
    v7 = v6 / 10000;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdLDDL(
        *(_QWORD *)(a1 + 672),
        (unsigned __int128)(v6 * (__int128)0x346DC5D63886594BLL) >> 64,
        v6,
        a4);
    if ( *(_DWORD *)(a2 + 12) == 2 )
    {
      if ( (unsigned int)v7 > 0xFFFFF )
        LODWORD(v7) = 0xFFFFF;
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        *(_DWORD *)(a1 + 584) & 1,
        ((_DWORD)v7 << 12) | *(_DWORD *)(a2 + 64) & 0xF | (16
                                                         * (*(_BYTE *)(a1 + 588) & 1 | (2 * (*(_DWORD *)(a1 + 584) & 1u)))),
        *(unsigned __int16 *)(a1 + 110) | (*(unsigned __int16 *)(a1 + 108) << 16),
        "Unread keyboard reports discarded.");
    }
    if ( *(_DWORD *)(a2 + 64) )
    {
      v8 = (__int64 **)(a2 + 48);
      do
      {
        v9 = *v8;
        if ( (__int64 **)(*v8)[1] != v8 || (v10 = (__int64 *)*v9, *(__int64 **)(*v9 + 8) != v9) )
          __fastfail(3u);
        *v8 = v10;
        v10[1] = (__int64)v8;
        ExFreePoolWithTag(v9, 0);
      }
      while ( (*(_DWORD *)(a2 + 64))-- != 1 );
    }
  }
}

/*
 * XREFs of McGenControlCallbackV2 @ 0x1C00BE4F0
 * Callers:
 *     <none>
 * Callees:
 *     FlpInterfaceRundown @ 0x1C00BE664 (FlpInterfaceRundown.c)
 *     IppInterfaceRundown @ 0x1C00BE744 (IppInterfaceRundown.c)
 *     TcpConnectionRundown @ 0x1C00BE7B8 (TcpConnectionRundown.c)
 *     CleanupFilterData @ 0x1C00BE87C (CleanupFilterData.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0dd_EtwWriteTransfer @ 0x1C0128028 (McTemplateK0dd_EtwWriteTransfer.c)
 *     PrepareAndStoreFilterData @ 0x1C01280A8 (PrepareAndStoreFilterData.c)
 *     IppProtocolNeighborRundown @ 0x1C0173714 (IppProtocolNeighborRundown.c)
 *     IppProtocolRouteRundown @ 0x1C0177808 (IppProtocolRouteRundown.c)
 *     RssRundown @ 0x1C026BD58 (RssRundown.c)
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall McGenControlCallbackV2(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        PEVENT_FILTER_DESCRIPTOR FilterData,
        PVOID CallbackContext)
{
  unsigned __int8 v7; // cl
  __int64 v8; // rdx
  bool v9; // bl
  int v10; // edx
  ULONG *v11; // rcx
  ULONG v12; // eax
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // eax

  if ( CallbackContext )
  {
    if ( ControlCode )
    {
      if ( ControlCode == 1 )
      {
        *((_BYTE *)CallbackContext + 40) = Level;
        *((_QWORD *)CallbackContext + 2) = MatchAnyKeyword;
        MatchAnyKeyword = 0LL;
        *((_QWORD *)CallbackContext + 3) = MatchAllKeyword;
        for ( *((_DWORD *)CallbackContext + 9) = 1;
              (unsigned int)MatchAnyKeyword < *((unsigned __int16 *)CallbackContext + 21);
              MatchAnyKeyword = (unsigned int)(MatchAnyKeyword + 1) )
        {
          v7 = *((_BYTE *)CallbackContext + 40);
          v9 = 0;
          if ( *(_BYTE *)((unsigned int)MatchAnyKeyword + *((_QWORD *)CallbackContext + 8)) <= v7 || !v7 )
          {
            v8 = *(_QWORD *)(*((_QWORD *)CallbackContext + 7) + 8LL * (unsigned int)MatchAnyKeyword);
            if ( !v8
              || (v8 & *((_QWORD *)CallbackContext + 2)) != 0
              && (v8 & *((_QWORD *)CallbackContext + 3)) == *((_QWORD *)CallbackContext + 3) )
            {
              v9 = 1;
            }
          }
          v10 = 1 << (MatchAnyKeyword & 0x1F);
          v11 = (ULONG *)(*((_QWORD *)CallbackContext + 6) + 4 * ((unsigned __int64)(unsigned int)MatchAnyKeyword >> 5));
          v12 = *v11;
          if ( v9 )
            *(_QWORD *)&ControlCode = v12 | v10;
          else
            *(_QWORD *)&ControlCode = v12 & ~v10;
          *v11 = ControlCode;
        }
      }
      else if ( ControlCode - 1 > 1 )
      {
        return;
      }
      if ( CallbackContext == MICROSOFT_TCPIP_PROVIDER_Context )
      {
        v13 = (unsigned int)_InterlockedExchange(&FilterLockInitialized, 1);
        if ( !(_DWORD)v13 )
        {
          KeInitializeSpinLock(&FilterLock);
          dword_1C0218FF8 = 0;
        }
        if ( FilterData )
          PrepareAndStoreFilterData(FilterData, *(_QWORD *)&ControlCode, v13, MatchAnyKeyword);
        else
          CleanupFilterData(0LL, *(_QWORD *)&ControlCode, v13, MatchAnyKeyword);
        TcpConnectionRundown();
        IppInterfaceRundown();
        FlpInterfaceRundown();
        if ( IpModuleStatus == 127 )
        {
          if ( (_BYTE)Ipv4Global )
            IppProtocolRouteRundown(&Ipv4Global);
          if ( (_BYTE)Ipv6Global )
            IppProtocolRouteRundown(&Ipv6Global);
          if ( IpModuleStatus == 127 )
          {
            if ( (_BYTE)Ipv4Global )
              IppProtocolNeighborRundown(&Ipv4Global);
            if ( (_BYTE)Ipv6Global )
              IppProtocolNeighborRundown(&Ipv6Global);
          }
        }
        RssRundown();
        if ( byte_1C0219081 < 0 )
          McTemplateK0dd_EtwWriteTransfer(v15, v14, v16, (unsigned int)TcpipGlobalRscDisabledMask, UroDisabledMask);
      }
    }
    else
    {
      v17 = *((unsigned __int16 *)CallbackContext + 21);
      *((_DWORD *)CallbackContext + 9) = 0;
      *((_BYTE *)CallbackContext + 40) = 0;
      *((_QWORD *)CallbackContext + 2) = 0LL;
      *((_QWORD *)CallbackContext + 3) = 0LL;
      if ( (_WORD)v17 )
        memset(*((void **)CallbackContext + 6), 0, 4LL * ((v17 - 1) / 32 + 1));
      CleanupFilterData(SourceId, *(_QWORD *)&ControlCode, Level, MatchAnyKeyword);
    }
  }
}

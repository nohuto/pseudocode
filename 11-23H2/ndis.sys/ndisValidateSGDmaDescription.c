/*
 * XREFs of ndisValidateSGDmaDescription
 * Callers:
 *     NdisMRegisterScatterGatherDma
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall ndisValidateSGDmaDescription(_BYTE *a1, PNDIS_SG_DMA_DESCRIPTION a2)
{
  unsigned int Size; // r8d
  unsigned __int16 v4; // r9
  unsigned __int16 v5; // r9
  unsigned __int8 v6; // al
  unsigned int Flags; // [rsp+28h] [rbp-10h]

  if ( a2->Header.Revision != 1 )
  {
    if ( a2->Header.Revision != 2 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          1u,
          0x29u,
          (LPGUID)&WPP_9631851058cb35c6ce0e43959fab5e67_Traceguids,
          a2->Header.Revision);
      }
      return 3221291012LL;
    }
    if ( *a1 == 17 )
    {
      if ( a1[32] <= 6u && (a1[32] != 6 || a1[33] < 0x55u) )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            1u,
            0x24u,
            (LPGUID)&WPP_9631851058cb35c6ce0e43959fab5e67_Traceguids);
        }
        return 3221291012LL;
      }
    }
    else
    {
      if ( *a1 != 1 )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          return 3221225485LL;
        }
        v5 = 37;
        goto LABEL_33;
      }
      if ( !a2->PdoOverride || (a2->Flags & 2) == 0 || a2->ProcessSGListHandler || a2->SharedMemAllocateCompleteHandler )
      {
        ndisBugCheckEx(0x34uLL, 3uLL, 2uLL, (ULONG_PTR)a2);
      }
    }
    Size = a2->Header.Size;
    if ( Size < 0x30 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v4 = 38;
LABEL_20:
        Flags = Size;
LABEL_48:
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          1u,
          v4,
          (LPGUID)&WPP_9631851058cb35c6ce0e43959fab5e67_Traceguids,
          Flags);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    Size = a2->Flags;
    if ( (Size & 0xFFFFFFF8) != 0 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v4 = 39;
        goto LABEL_20;
      }
      return 3221225485LL;
    }
    if ( (Size & 6) == 4 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 3221225485LL;
      }
      v5 = 40;
LABEL_33:
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        v5,
        (LPGUID)&WPP_9631851058cb35c6ce0e43959fab5e67_Traceguids);
      return 3221225485LL;
    }
    return 0LL;
  }
  if ( *a1 != 17 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 3221225485LL;
    }
    v5 = 32;
    goto LABEL_33;
  }
  v6 = a1[32];
  if ( v6 >= 6u )
  {
    if ( v6 > 6u || a1[33] >= 0x32u )
    {
      if ( (a2->Flags & 0xFFFFFFFC) != 0 )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v4 = 34;
          Flags = a2->Flags;
          goto LABEL_48;
        }
        return 3221225485LL;
      }
      if ( v6 > 6u )
      {
        goto LABEL_45;
      }
    }
    if ( a1[33] >= 0x55u )
    {
LABEL_45:
      if ( a2->Header.Size < 0x24u )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v4 = 35;
          Flags = a2->Header.Size;
          goto LABEL_48;
        }
        return 3221225485LL;
      }
    }
    return 0LL;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      1u,
      0x21u,
      (LPGUID)&WPP_9631851058cb35c6ce0e43959fab5e67_Traceguids);
  }
  return 3221225659LL;
}

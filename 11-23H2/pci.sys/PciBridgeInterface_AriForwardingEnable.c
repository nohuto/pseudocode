/*
 * XREFs of PciBridgeInterface_AriForwardingEnable
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_DDd
 */

bool __fastcall PciBridgeInterface_AriForwardingEnable(__int64 a1, char a2)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  unsigned int v4; // ebx
  USHORT v5; // r9
  int v6; // eax
  int v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+30h] [rbp-18h]
  char v10[4]; // [rsp+38h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 200);
  if ( a2 )
  {
    ++*(_DWORD *)(v2 + 268);
    v3 = *(_QWORD *)(a1 + 200);
    v4 = *(_DWORD *)(v3 + 268);
    if ( v4 > 1 )
    {
      if ( (*(_BYTE *)(v3 + 46) & 0x20) != 0
        || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || PciSkipWppTracing[0] )
      {
        return 1;
      }
      v5 = 11;
      *(_DWORD *)v10 = *(_DWORD *)(*(_QWORD *)(a1 + 200) + 268LL);
      v9 = (*(_DWORD *)(a1 + 32) >> 5) & 7;
      v8 = *(_DWORD *)(a1 + 32) & 0x1F;
LABEL_17:
      WPP_RECORDER_SF_DDd(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
        3u,
        2u,
        v5,
        (LPGUID)&WPP_c1f1523061513c02554b4892b78e57af_Traceguids,
        v8,
        v9,
        *(_DWORD *)v10);
      return 1;
    }
LABEL_19:
    *(_WORD *)(v3 + 46) ^= (*(_WORD *)(v3 + 46) ^ (32 * v4)) & 0x20;
    PciWriteDeviceConfig(
      *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
      (unsigned __int8 *)(*(_QWORD *)(a1 + 200) + 46LL),
      *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL) + 60LL) + 40,
      2u);
    return v4 == 1;
  }
  v6 = *(_DWORD *)(v2 + 268);
  if ( v6 )
  {
    *(_DWORD *)(v2 + 268) = v6 - 1;
    v3 = *(_QWORD *)(a1 + 200);
    v4 = *(_DWORD *)(v3 + 268);
    if ( v4 )
    {
      if ( (*(_BYTE *)(v3 + 46) & 0x20) != 0
        || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || PciSkipWppTracing[0] )
      {
        return 1;
      }
      v5 = 13;
      *(_DWORD *)v10 = *(_DWORD *)(*(_QWORD *)(a1 + 200) + 268LL);
      v9 = (*(_DWORD *)(a1 + 32) >> 5) & 7;
      v8 = *(_DWORD *)(a1 + 32) & 0x1F;
      goto LABEL_17;
    }
    goto LABEL_19;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DDd(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
      3u,
      2u,
      0xCu,
      (LPGUID)&WPP_c1f1523061513c02554b4892b78e57af_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
      *(_DWORD *)(*(_QWORD *)(a1 + 200) + 268LL));
  }
  return 0;
}

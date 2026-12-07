/*
 * XREFs of ndisMSetPowerManagementCapabilities
 * Callers:
 *     ?ndisMSetGeneralAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 * Callees:
 *     memmove
 *     ndisRssPmObjectHeaderFixup
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisMSetPowerManagementCapabilities(__int64 a1, __int64 a2, __int64 a3)
{
  void *v3; // rbp
  size_t v6; // rbx
  char v7; // al
  unsigned __int16 v8; // cx

  v3 = (void *)(a1 + 1000);
  *(_OWORD *)(a1 + 1000) = 0LL;
  *(_OWORD *)(a1 + 1016) = 0LL;
  v6 = 60LL;
  *(_OWORD *)(a1 + 1032) = 0LL;
  *(_QWORD *)(a1 + 1048) = 0LL;
  *(_DWORD *)(a1 + 1056) = 0;
  if ( *(_BYTE *)(a2 + 1) >= 2u )
  {
    v7 = 2;
    v8 = 60;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 32) > 6u || *(_BYTE *)(a1 + 32) == 6 && *(_BYTE *)(a1 + 33) >= 0x50u )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          1u,
          0x76u,
          (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
          a1,
          a2);
      }
      return 3223519276LL;
    }
    v7 = 1;
    v8 = 52;
  }
  LOBYTE(a3) = 0x80;
  if ( ndisRssPmObjectHeaderFixup("PowerManagementCapabilities", a2, a3, v7, v8)
    && (*(_BYTE *)(a1 + 32) > 6u || *(_BYTE *)(a1 + 32) == 6 && *(_BYTE *)(a1 + 33) >= 0x50u) )
  {
    return 3223519276LL;
  }
  if ( *(_WORD *)(a2 + 2) < 0x3Cu )
  {
    v6 = *(unsigned __int16 *)(a2 + 2);
  }
  memmove(v3, (const void *)a2, v6);
  return 0LL;
}

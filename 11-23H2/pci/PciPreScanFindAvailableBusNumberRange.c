/*
 * XREFs of PciPreScanFindAvailableBusNumberRange @ 0x1C0054A7C
 * Callers:
 *     PciPreScanBus @ 0x1C0053D38 (PciPreScanBus.c)
 * Callees:
 *     WPP_RECORDER_SF_DqD @ 0x1C001E164 (WPP_RECORDER_SF_DqD.c)
 *     PciExtendBusNumberRange @ 0x1C006A2AC (PciExtendBusNumberRange.c)
 *     PciFpbAddBusNumberRangeToRoot @ 0x1C0072AC8 (PciFpbAddBusNumberRangeToRoot.c)
 *     PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot @ 0x1C0073578 (PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot.c)
 */

char __fastcall PciPreScanFindAvailableBusNumberRange(__int64 a1, _BYTE *a2, unsigned __int8 *a3)
{
  int v4; // eax
  ULONG SetBits; // eax
  __int64 v8; // rdx
  unsigned __int8 v9; // r14
  unsigned __int8 v10; // r12
  unsigned __int8 v11; // bp
  int v12; // eax
  __int64 v13; // rdi
  int v14; // eax
  unsigned __int8 v16; // al
  int v17; // eax
  __int64 v18; // [rsp+28h] [rbp-40h]
  __int64 v19; // [rsp+38h] [rbp-30h]
  int v20; // [rsp+70h] [rbp+8h] BYREF
  int v21; // [rsp+88h] [rbp+20h] BYREF

  v21 = 0;
  v20 = 0;
  v4 = *(_DWORD *)(a1 + 1200);
  if ( (v4 & 1) == 0 )
  {
    if ( _bittest64((const signed __int64 *)(a1 + 728), 0x23u) )
    {
      *a2 = *(_BYTE *)(a1 + 292) + 1;
      v16 = *(_BYTE *)(a1 + 296);
      goto LABEL_30;
    }
LABEL_3:
    if ( (unsigned __int8)*(_DWORD *)(a1 + 296) != 255 )
    {
      SetBits = RtlFindSetBits(
                  (PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 80LL),
                  1u,
                  (unsigned __int8)*(_DWORD *)(a1 + 296) + 1);
      v9 = *(_BYTE *)(a1 + 296);
      v10 = v9 + 1;
      if ( SetBits == -1 )
      {
        v11 = 0;
      }
      else
      {
        v9 = SetBits - 1;
        v11 = SetBits - v10;
      }
      v12 = *(_DWORD *)(a1 + 292);
      if ( (unsigned __int8)v12 != v9 )
      {
        *a3 = v9;
        *a2 = v12 + 1;
        v13 = a1;
        do
        {
          if ( !*(_QWORD *)(v13 + 144) || v9 <= (unsigned int)(unsigned __int8)*(_DWORD *)(v13 + 296) )
            break;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
          {
            LODWORD(v19) = v9 | *(_DWORD *)(v13 + 292) & 0xFFFF00;
            LODWORD(v18) = *(_DWORD *)(v13 + 292);
            WPP_RECORDER_SF_DqD(
              *(_QWORD *)(a1 + 864),
              v8,
              4u,
              0x19u,
              (__int64)&WPP_298867fcb9dc389a0b05f20720588145_Traceguids,
              v18,
              v13,
              v19);
          }
          LOBYTE(v8) = v9;
          PciExtendBusNumberRange(*(_QWORD *)(v13 + 144), v8);
          v13 = *(_QWORD *)(v13 + 104);
        }
        while ( v13 );
        v14 = *(_DWORD *)(a1 + 1200);
        if ( (v14 & 1) != 0 && (v14 & 2) != 0 )
        {
          if ( v11 )
            PciFpbAddBusNumberRangeToRoot(a1 + 1008, v10, v11 + (unsigned int)v10 - 1);
        }
        return 0;
      }
      goto LABEL_12;
    }
    v17 = *(_DWORD *)(a1 + 292);
    if ( (unsigned __int8)v17 == 255 )
    {
LABEL_12:
      *a2 = 0;
      *a3 = 0;
      return 0;
    }
    *a2 = v17 + 1;
    v16 = *(_BYTE *)(a1 + 296);
LABEL_30:
    *a3 = v16;
    return 0;
  }
  if ( (v4 & 2) != 0 )
    goto LABEL_3;
  if ( (int)PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot(a1 + 1008, &v20, &v21) >= 0 )
  {
    *a2 = v20;
    *a3 = v21;
  }
  else
  {
    *a2 = 0;
    *a3 = 0;
  }
  return 1;
}

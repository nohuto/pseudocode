/*
 * XREFs of StorPortAdapterPowerRequiredStep1
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqtx_EtwWriteTransfer
 *     RaidAdapterEnableIoResourceAutoReclaim
 *     RaidAdapterSendPoFxPowerRequiredToMiniport
 *     RaidIsAdapterControlSupported
 *     StorPortAdapterPowerRequiredStep2
 */

void __fastcall StorPortAdapterPowerRequiredStep1(unsigned __int64 Context, __int64 a2, __int64 a3)
{
  _QWORD **v3; // rdi
  _QWORD *v4; // rbx
  __int64 v5; // rdx
  int v6; // [rsp+20h] [rbp-28h]

  v3 = (_QWORD **)(Context + 4896);
  v4 = (_QWORD *)Context;
  if ( *(_QWORD *)(Context + 5184) )
  {
    if ( (*((_DWORD *)*v3 + 5) & 8) != 0 || (*(_BYTE *)(Context + 108) & 1) != 0 )
    {
      Context = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(Context + 5184);
      v4[649] += Context / 0x2710;
      if ( Context / 0x2710 >= 0x2710 )
      {
        ++*((_DWORD *)v4 + 1312);
      }
      if ( !v4[647] )
      {
        v4[647] = v4[644];
      }
    }
    v4[648] = 0LL;
  }
  ++*((_DWORD *)v4 + 1310);
  if ( StorEtwLoggingEnabled && (byte_1C0093A02 & 0x10) != 0 )
  {
    v6 = *((_DWORD *)v4 + 14);
    McTemplateK0pqtx_EtwWriteTransfer(Context, &EventAdapterPowerRequiredStart, a3, **v3, v6);
  }
  if ( *((_DWORD *)v4 + 226) > 1u )
  {
    RaidAdapterEnableIoResourceAutoReclaim((__int64)v4, 1);
  }
  *((_DWORD *)*v3 + 5) |= 2u;
  if ( (unsigned int)RaidIsAdapterControlSupported((__int64)v4, 7) )
  {
    LOBYTE(v5) = 1;
    RaidAdapterSendPoFxPowerRequiredToMiniport((__int64)v4, v5);
  }
  StorPortAdapterPowerRequiredStep2(v4);
}

/*
 * XREFs of StorPortAdapterIdleState
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     RaidAdapterSendPoFxIdleStateToMiniport
 *     RaidIsAdapterControlSupported
 *     StorUpdateCrashDumpPowerReady
 */

void __fastcall StorPortAdapterIdleState(__int64 a1, ULONG a2, __int64 a3)
{
  unsigned int v3; // esi
  POHANDLE **v6; // rdi
  unsigned __int64 v7; // rcx
  bool v8; // zf
  POHANDLE *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // [rsp+20h] [rbp-28h]
  __int64 v13; // [rsp+28h] [rbp-20h]
  __int64 v14; // [rsp+30h] [rbp-18h]

  v3 = a3;
  if ( StorEtwLoggingEnabled && (byte_1C0093A02 & 0x10) != 0 )
  {
    McTemplateK0pqqq_EtwWriteTransfer(
      a1,
      &EventAdapterIdleStateStart,
      a3,
      **(_QWORD **)(a1 + 4896),
      *(_DWORD *)(a1 + 56),
      a2,
      a3);
  }
  v6 = (POHANDLE **)(a1 + 4896);
  if ( v3 )
  {
    v8 = (*(_BYTE *)(a1 + 108) & 1) == 0;
    v9 = *v6;
    *(_QWORD *)(a1 + 5200) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    if ( v8 )
    {
      *((_DWORD *)v9 + 5) &= ~0x10u;
    }
    else
    {
      *((_DWORD *)v9 + 5) |= 0x10u;
    }
  }
  else
  {
    ++*(_DWORD *)(a1 + 5236);
    if ( *(_QWORD *)(a1 + 5200) )
    {
      if ( (*((_DWORD *)*v6 + 5) & 0x10) != 0 || (*(_BYTE *)(a1 + 108) & 1) != 0 )
      {
        v7 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + 5200);
        *(_QWORD *)(a1 + 5208) += v7 / 0x2710;
        if ( v7 / 0x2710 >= 0x2710 )
        {
          ++*(_DWORD *)(a1 + 5244);
        }
      }
      *(_QWORD *)(a1 + 5200) = 0LL;
    }
  }
  *((_DWORD *)*v6 + 4) = v3;
  if ( (unsigned int)RaidIsAdapterControlSupported(a1, 9) )
  {
    if ( *(_DWORD *)(a1 + 96) && *(_QWORD *)(a1 + 4952) )
    {
      StorUpdateCrashDumpPowerReady(a1);
    }
    RaidAdapterSendPoFxIdleStateToMiniport(a1, a2, v3);
  }
  PoFxCompleteIdleState(**v6, a2);
  if ( StorEtwLoggingEnabled )
  {
    if ( (byte_1C0093A02 & 0x10) != 0 )
    {
      LODWORD(v14) = v3;
      LODWORD(v13) = a2;
      LODWORD(v12) = *(_DWORD *)(a1 + 56);
      McTemplateK0pqqq_EtwWriteTransfer(v10, &EventAdapterIdleStateStop, v11, **v6, v12, v13, v14);
    }
  }
}

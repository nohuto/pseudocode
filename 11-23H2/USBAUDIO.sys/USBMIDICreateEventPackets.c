/*
 * XREFs of USBMIDICreateEventPackets
 * Callers:
 *     USBMidiOutCreateBulkUrbs
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_AND_TRACE_SF_DDDD
 */

char __fastcall USBMIDICreateEventPackets(PKSSTREAM_POINTER a1, __int64 a2, unsigned int *a3)
{
  unsigned int *v3; // rbx
  PUCHAR Data; // r13
  __int64 v5; // r11
  _DWORD *v6; // r12
  PKSSTREAM_POINTER v7; // r10
  unsigned int v8; // eax
  __int64 v9; // rsi
  char v10; // r8
  unsigned int v11; // ebp
  ULONG v12; // edx
  ULONG Remaining; // edi
  unsigned int v14; // r15d
  int v15; // ebx
  __int64 v16; // rax
  char v17; // dl
  char v18; // r8
  __int64 v20; // [rsp+20h] [rbp-98h]
  __int64 v21; // [rsp+28h] [rbp-90h]
  __int64 v22; // [rsp+30h] [rbp-88h]
  char v23; // [rsp+60h] [rbp-58h]
  unsigned int v24; // [rsp+64h] [rbp-54h]
  unsigned int *v27; // [rsp+D0h] [rbp+18h]
  char v28; // [rsp+D8h] [rbp+20h]

  v27 = a3;
  v3 = a3;
  Data = a1->OffsetIn.Data;
  v5 = a2;
  v6 = *(_DWORD **)(a2 + 48);
  v7 = a1;
  v8 = *(_DWORD *)(a2 + 36) >> 2;
  v24 = v8;
  v9 = *((_QWORD *)a1->Pin->Context + 19);
  v10 = 0;
  v28 = 0;
  if ( !*(_DWORD *)(v9 + 72) )
  {
    goto LABEL_2;
  }
  if ( (Data[8] & 0xF8) == 0xF8 )
  {
    v8 = *(_DWORD *)(a2 + 36) >> 2;
    v28 = 1;
    *(_BYTE *)(v9 + 68) = 0;
LABEL_2:
    v11 = 0;
    goto LABEL_3;
  }
  *v6 = *(_DWORD *)(v9 + 76);
  v11 = *(_DWORD *)(v9 + 72);
  v28 = 0;
LABEL_3:
  v12 = *((_DWORD *)Data + 1);
  Remaining = 0;
  v14 = 0;
  if ( v12 )
  {
    do
    {
      if ( v14 >= v8 )
      {
        break;
      }
      v23 = 0;
      if ( v11 )
      {
        v15 = 1;
      }
      else
      {
        if ( !*(_BYTE *)(v9 + 69) || (v15 = 0, (Data[Remaining + 8] & 0x80u) != 0) )
        {
          v15 = 1;
        }
        *(_BYTE *)v6 = 16 * *(_BYTE *)(v9 + 20);
      }
      do
      {
        if ( Remaining >= *((_DWORD *)Data + 1) )
        {
          break;
        }
        v16 = v11++;
        LOBYTE(a3) = Data[Remaining + 8];
        Remaining += v15;
        v23 = ((__int64 (__fastcall *)(__int64, _DWORD *, unsigned int *))USBMidiOutCreateByte[v16])(v9, v6, a3);
        v15 = 1;
      }
      while ( !v23 );
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
      {
        v17 = 1;
        if ( WPP_GLOBAL_Control->Level >= 5u )
        {
          continue;
        }
      }
      v17 = 0;
      if ( *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v18 = 1;
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          continue;
        }
      }
      v18 = 0;
      if ( v17 || v18 )
      {
        WPP_RECORDER_AND_TRACE_SF_DDDD(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          WPP_GLOBAL_Control->AutoLogContext,
          v20,
          v21,
          v22,
          &WPP_e4190f519bf93cd3a5b73e5606595a96_Traceguids);
      }
      v10 = v23;
      if ( v23 )
      {
        v11 = 0;
      }
      else
      {
        *(_DWORD *)(v9 + 76) = *v6;
      }
      v12 = *((_DWORD *)Data + 1);
      ++v6;
      v8 = v24;
      ++v14;
    }
    while ( Remaining < v12 );
    v5 = a2;
    v3 = v27;
    if ( v10 )
    {
      if ( Remaining == v12 )
      {
        Remaining = a1->OffsetIn.Remaining;
      }
      else
      {
        *(_DWORD *)&a1->OffsetIn.Data[Remaining + 4] = v12 - Remaining;
      }
      goto LABEL_22;
    }
    v7 = a1;
  }
  Remaining = v7->OffsetIn.Remaining;
  --v14;
LABEL_22:
  *v3 = Remaining;
  if ( v28 )
  {
    *(_BYTE *)(v9 + 68) = 1;
  }
  else
  {
    *(_DWORD *)(v9 + 72) = v11;
  }
  *(_DWORD *)(*(_QWORD *)(v5 + 24) + 36LL) += 4 * v14;
  return v10;
}

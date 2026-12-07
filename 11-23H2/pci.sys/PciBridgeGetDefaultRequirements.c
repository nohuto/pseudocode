/*
 * XREFs of PciBridgeGetDefaultRequirements
 * Callers:
 *     PciProcessNewBridgedBus
 * Callees:
 *     PciBridgeMaximumWindowAlignment
 *     PciOverrideBridgeRequirements
 */

void __fastcall PciBridgeGetDefaultRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  int i; // edi
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rax
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v12; // r12
  unsigned __int8 Type; // al
  ULONGLONG v14; // rax
  int v15; // ecx
  __int64 v16; // r9

  for ( i = 0; i < 3; ++i )
  {
    if ( i )
    {
      if ( i == 1 )
      {
        v7 = *(_QWORD *)(a1 + 24);
        v8 = a2;
        v9 = a3;
        v10 = 16LL;
        v11 = 656LL;
      }
      else
      {
        if ( i != 2 )
        {
          return;
        }
        v7 = *(_QWORD *)(a1 + 56);
        v8 = a2 + 32;
        v9 = a3 + 32;
        v10 = 48LL;
        v11 = 676LL;
      }
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 88);
      v8 = a2 + 64;
      v9 = a3 + 64;
      v10 = 80LL;
      v11 = 696LL;
    }
    v12 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(v11 + a1);
    if ( *(_BYTE *)(v10 + a1) )
    {
      *(_BYTE *)v8 = 1;
      *(_BYTE *)v9 = 1;
    }
    else
    {
      Type = v12->Type;
      *(_BYTE *)v8 = 0;
      *(_BYTE *)v9 = 0;
      if ( Type )
      {
        *(_QWORD *)(v8 + 16) = *(_QWORD *)(v10 + a1 + 16);
        *(_QWORD *)(v9 + 16) = *(_QWORD *)(v10 + a1 + 16);
        v14 = RtlCmDecodeMemIoResource(v12, 0LL);
        *(_QWORD *)(v8 + 8) = v14;
        *(_QWORD *)(v9 + 8) = v14;
      }
      else
      {
        *(_QWORD *)(v8 + 8) = v7;
        *(_QWORD *)(v8 + 16) = PciBridgeMaximumWindowAlignment(v7);
        *(_QWORD *)(v9 + 8) = 0LL;
        *(_QWORD *)(v9 + 16) = PciBridgeMaximumWindowAlignment(0LL);
      }
    }
    if ( (*(_DWORD *)(a1 + 920) & 0x400000) != 0 || !v12->Type )
    {
      v15 = *(_DWORD *)(*(_QWORD *)a1 + 1200LL);
      if ( (v15 & 1) == 0 || (v15 & 2) != 0 )
      {
        v16 = 0LL;
      }
      else
      {
        v16 = a3;
      }
      PciOverrideBridgeRequirements(a1, i, a2, v16);
    }
  }
}

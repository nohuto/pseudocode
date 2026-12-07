/*
 * XREFs of TtmiSessionDeviceListWorker
 * Callers:
 *     TtmpSessionWorker
 * Callees:
 *     _guard_dispatch_icall
 *     ExFreePoolWithTag
 *     TtmpCallAssignedToTerminal
 *     TtmpCommitTerminalDisplayStateUpdateWorker
 *     TtmpPublishDeviceEvent
 *     TtmpPushTerminalState
 *     TtmpStartCallout
 *     TtmpStopCallout
 */

void __fastcall TtmiSessionDeviceListWorker(__int64 a1)
{
  __int64 v1; // r14
  __int64 i; // rbx
  int v4; // ecx
  void *v5; // r15
  unsigned int v6; // ecx
  int v7; // r9d
  int v8; // eax
  int v9; // eax
  void (__fastcall *v10)(_QWORD); // rsi
  __int64 v11; // rdx
  void **v12; // rax
  _OWORD v13[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+50h] [rbp-18h]

  v1 = a1 + 96;
  for ( i = *(_QWORD *)(a1 + 96); i != v1; i = *(_QWORD *)i )
  {
    v4 = *(_DWORD *)(i + 600);
    v5 = (void *)i;
    if ( (v4 & 4) != 0 )
    {
      goto LABEL_14;
    }
    if ( (v4 & 1) != 0 )
    {
      v6 = v4 & 0xFFFFFFFC | 2;
      *(_DWORD *)(i + 600) = v6;
      if ( (*(_DWORD *)(a1 + 4) & 0x800) != 0 )
      {
        *(_DWORD *)(i + 596) = 0;
        v6 |= 0x40u;
      }
      v7 = 3;
    }
    else
    {
      if ( (v4 & 0x10) == 0 )
      {
        goto LABEL_12;
      }
      v6 = v4 & 0xFFFFFFEF;
      *(_DWORD *)(i + 600) = v6;
      if ( (*(_DWORD *)(a1 + 4) & 0x800) != 0 )
      {
        *(_DWORD *)(i + 596) = 0;
        v6 |= 0x40u;
      }
      v7 = 4;
    }
    *(_DWORD *)(i + 600) = v6 | 0x20;
    TtmpPublishDeviceEvent(a1, 0LL, i, v7);
LABEL_12:
    v8 = *(_DWORD *)(i + 600);
    if ( (v8 & 0x20) != 0 )
    {
      *(_DWORD *)(i + 600) = v8 & 0xFFFFFFDF;
      TtmpCallAssignedToTerminal((int *)a1, i);
    }
LABEL_14:
    if ( (*(_DWORD *)(i + 600) & 0x44) == 0x40 )
    {
      *(_DWORD *)(i + 600) &= ~0x40u;
      if ( TtmpPushTerminalState((int *)a1, i) )
      {
        *(_DWORD *)(i + 600) |= 0x40u;
        *(_DWORD *)(a1 + 4) |= 0x1000u;
      }
    }
    v9 = *(_DWORD *)(i + 600);
    if ( (v9 & 4) != 0 )
    {
      if ( (v9 & 2) != 0 )
      {
        *(_DWORD *)(i + 600) = v9 | 8;
        TtmpPublishDeviceEvent(a1, 0LL, i, 5);
      }
      v10 = *(void (__fastcall **)(_QWORD))(i + 40);
      if ( v10 )
      {
        v14 = 0LL;
        memset(v13, 0, sizeof(v13));
        TtmpStartCallout((__int64)v13, (int *)a1, i, 2, (__int64)v10, 0);
        v10(*(_QWORD *)(i + 24));
        TtmpStopCallout((__int64)v13, 0);
      }
      v11 = *(_QWORD *)i;
      v12 = *(void ***)(i + 8);
      i = (__int64)v12;
      if ( *(void **)(*(_QWORD *)v5 + 8LL) != v5 || *v12 != v5 )
      {
        __fastfail(3u);
      }
      *v12 = (void *)v11;
      *(_QWORD *)(v11 + 8) = v12;
      --*(_DWORD *)(a1 + 116);
      ExFreePoolWithTag(v5, 'DmtT');
    }
  }
  TtmpCommitTerminalDisplayStateUpdateWorker(a1, 0);
  TtmpCommitTerminalDisplayStateUpdateWorker(a1, 1);
  TtmpCommitTerminalDisplayStateUpdateWorker(a1, 2);
  TtmpCommitTerminalDisplayStateUpdateWorker(a1, 3);
}

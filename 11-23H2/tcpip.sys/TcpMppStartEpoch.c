/*
 * XREFs of TcpMppStartEpoch
 * Callers:
 *     TcpMppEventHandler
 *     TcpMppStartEpisode
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     McTemplateK0qqqxxqqqqq_EtwWriteTransfer
 *     WPP_SF_DDDIIDDDDD
 */

__int64 __fastcall TcpMppStartEpoch(unsigned int a1, int a2, __int64 *a3)
{
  __int64 v3; // rbp
  __int64 v4; // rsi
  __int64 v6; // rax
  __int64 v7; // r9
  unsigned int v8; // edx
  unsigned int *v9; // rbx
  __int64 *v10; // rdi
  unsigned __int32 v11; // r8d
  unsigned __int32 v12; // r10d
  unsigned __int32 v13; // edx
  signed __int32 v14; // ecx
  unsigned int v15; // eax
  PKSPIN_LOCK v16; // rdx
  unsigned __int64 v17; // r8
  int v18; // eax
  int v19; // ecx
  int v20; // ebp
  __int64 result; // rax
  __int64 v22; // rsi
  __int64 v23; // [rsp+20h] [rbp-68h]
  __int64 v24; // [rsp+28h] [rbp-60h]
  __int64 v25; // [rsp+40h] [rbp-48h]
  __int64 v26; // [rsp+48h] [rbp-40h]
  __int64 v27; // [rsp+50h] [rbp-38h]
  __int64 v28; // [rsp+58h] [rbp-30h]
  __int64 v29; // [rsp+60h] [rbp-28h]

  v3 = a1;
  v4 = qword_1C02218C0 & 1;
  if ( a3 )
  {
    v6 = *a3;
  }
  else
  {
    v6 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  qword_1C02218E0 = v6;
  qword_1C02218E8 = v6;
  v7 = 2LL * (((_DWORD)qword_1C02218C0 - 1) & 1);
  dword_1C02218CC = dword_1C02218D4;
  dword_1C02218D0 = dword_1C02218D8;
  TcpMpcb[v7] = v6 - 8000000;
  v8 = 0;
  if ( _InterlockedExchangeAdd(&dword_1C0221910, 0) )
  {
    v11 = _InterlockedExchangeAdd(&dword_1C0221958, 0);
    v12 = _InterlockedExchangeAdd(&dword_1C0221954, 0);
    v13 = _InterlockedExchangeAdd(&dword_1C0221964, 0);
    if ( v11 == -1 )
    {
      v14 = _InterlockedExchangeAdd(&dword_1C022195C, 0);
      v11 = _InterlockedCompareExchange(&dword_1C0221958, v14, -1);
      if ( v11 == -1 )
      {
        v11 = v14;
      }
    }
    if ( v12 >= v11 || dword_1C0221974 )
    {
      v9 = (unsigned int *)&TcpMpcb[v7 + 1] + 1;
      v10 = &TcpMpcb[v7 + 1];
      if ( _InterlockedExchangeAdd(&dword_1C02218D8, 0) )
      {
        *v9 = 0;
        v8 = 0;
      }
      else
      {
        *v9 = 6553;
        v8 = 0xFFFF;
      }
    }
    else
    {
      if ( v11 >= v13 )
      {
        if ( v12 > v13 )
        {
          v13 = v12;
        }
      }
      else
      {
        v13 = v11;
      }
      v9 = (unsigned int *)&TcpMpcb[v7 + 1] + 1;
      v10 = &TcpMpcb[v7 + 1];
      v15 = 6553 * (v13 - v12) / (v11 - v12);
      *v9 = v15;
      *(_DWORD *)v10 = 0xFFFF * v15;
      v8 = 0xFFFF * v15 / 0x1999;
    }
  }
  else
  {
    v9 = (unsigned int *)&TcpMpcb[v7 + 1] + 1;
    *v9 = 0;
    v10 = &TcpMpcb[v7 + 1];
  }
  *(_DWORD *)v10 = v8;
  _InterlockedAdd((_DWORD *)&qword_1C02218C0 + 1, 1u);
  v16 = TimerTable;
  v17 = 408 * v3;
  v18 = 800;
  if ( !*(_DWORD *)v10 )
  {
    v18 = 20;
  }
  v19 = v18 + a2;
  if ( !(v18 + a2) )
  {
    v19 = 1;
  }
  HIDWORD(TimerTable[v17 / 8 + 46]) = v19;
  v20 = _InterlockedIncrement((volatile signed __int32 *)&qword_1C02218C0);
  if ( unk_1C0222706 < 0 )
  {
    McTemplateK0qqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_MPP_NPP_EVALUATION,
      &MICROSOFT_TCPIP_PROVIDER,
      dword_1C0221968,
      dword_1C022196C,
      dword_1C0221964,
      dword_1C022195C,
      dword_1C0221958,
      dword_1C0221954);
  }
  if ( (unk_1C0222703 & 0x10) != 0 )
  {
    McTemplateK0qqqxxqqqqq_EtwWriteTransfer(
      2 * v4,
      (__int64)v16,
      v17,
      v20,
      dword_1C02218D4,
      dword_1C02218D8,
      qword_1C02218E0,
      qword_1C02218E8,
      TcpMpcb[2 * v4 + 1],
      *(_DWORD *)v10,
      HIDWORD(TcpMpcb[2 * v4 + 1]),
      *v9,
      dword_1C0221964);
  }
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level )
  {
    result = WPP_GLOBAL_Control->Flags[0];
    if ( (result & 0x80u) != 0LL )
    {
      v22 = 2 * v4;
      LODWORD(v29) = dword_1C0221964;
      LODWORD(v28) = *v9;
      LODWORD(v27) = HIDWORD(TcpMpcb[v22 + 1]);
      LODWORD(v26) = *(_DWORD *)v10;
      LODWORD(v25) = TcpMpcb[v22 + 1];
      LODWORD(v24) = dword_1C02218D8;
      LODWORD(v23) = dword_1C02218D4;
      return WPP_SF_DDDIIDDDDD(
               WPP_GLOBAL_Control->Logger,
               (__int64)v16,
               v17,
               v20,
               v23,
               v24,
               qword_1C02218E0,
               qword_1C02218E8,
               v25,
               v26,
               v27,
               v28,
               v29);
    }
  }
  return result;
}

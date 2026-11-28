/*
 * XREFs of TcpMppStartEpoch @ 0x1C0150A58
 * Callers:
 *     TcpMppEventHandler @ 0x1C015049C (TcpMppEventHandler.c)
 *     TcpMppStartEpisode @ 0x1C01508A8 (TcpMppStartEpisode.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C0143C14 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqxxqqqqq_EtwWriteTransfer @ 0x1C015002C (McTemplateK0qqqxxqqqqq_EtwWriteTransfer.c)
 *     WPP_SF_DDDIIDDDDD @ 0x1C015126C (WPP_SF_DDDIIDDDDD.c)
 */

PDEVICE_OBJECT *__fastcall TcpMppStartEpoch(unsigned int a1, int a2, __int64 *a3)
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
  unsigned int v20; // ebp
  PDEVICE_OBJECT *result; // rax

  v3 = a1;
  v4 = qword_1C0220900 & 1;
  if ( a3 )
    v6 = *a3;
  else
    v6 = MEMORY[0xFFFFF78000000014];
  qword_1C0220920 = v6;
  qword_1C0220928 = v6;
  v7 = 2LL * (((_DWORD)qword_1C0220900 - 1) & 1);
  dword_1C022090C = dword_1C0220914;
  dword_1C0220910 = dword_1C0220918;
  TcpMpcb[v7] = v6 - 8000000;
  v8 = 0;
  if ( _InterlockedExchangeAdd(&dword_1C0220950, 0) )
  {
    v11 = _InterlockedExchangeAdd(&dword_1C0220998, 0);
    v12 = _InterlockedExchangeAdd(&dword_1C0220994, 0);
    v13 = _InterlockedExchangeAdd(&dword_1C02209A4, 0);
    if ( v11 == -1 )
    {
      v14 = _InterlockedExchangeAdd(&dword_1C022099C, 0);
      v11 = _InterlockedCompareExchange(&dword_1C0220998, v14, -1);
      if ( v11 == -1 )
        v11 = v14;
    }
    if ( v12 >= v11 || dword_1C02209B4 )
    {
      v9 = (unsigned int *)&TcpMpcb[v7 + 1] + 1;
      v10 = &TcpMpcb[v7 + 1];
      if ( _InterlockedExchangeAdd(&dword_1C0220918, 0) )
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
          v13 = v12;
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
  _InterlockedAdd((_DWORD *)&qword_1C0220900 + 1, 1u);
  v16 = TimerTable;
  v17 = 408 * v3;
  v18 = 800;
  if ( !*(_DWORD *)v10 )
    v18 = 20;
  v19 = v18 + a2;
  if ( !(v18 + a2) )
    v19 = 1;
  HIDWORD(TimerTable[v17 / 8 + 46]) = v19;
  v20 = _InterlockedIncrement((volatile signed __int32 *)&qword_1C0220900);
  if ( byte_1C0221746 < 0 )
    McTemplateK0qqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_MPP_NPP_EVALUATION,
      &MICROSOFT_TCPIP_PROVIDER,
      dword_1C02209A8,
      dword_1C02209AC,
      dword_1C02209A4,
      dword_1C022099C,
      dword_1C0220998,
      dword_1C0220994);
  if ( (byte_1C0221743 & 0x10) != 0 )
    McTemplateK0qqqxxqqqqq_EtwWriteTransfer(
      2 * v4,
      (__int64)v16,
      v17,
      v20,
      dword_1C0220914,
      dword_1C0220918,
      qword_1C0220920,
      qword_1C0220928,
      TcpMpcb[2 * v4 + 1],
      *(_DWORD *)v10,
      HIDWORD(TcpMpcb[2 * v4 + 1]),
      *v9,
      dword_1C02209A4);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) )
  {
    result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (PDEVICE_OBJECT *)WPP_SF_DDDIIDDDDD(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 v16,
                                 v17,
                                 v20,
                                 dword_1C0220914,
                                 dword_1C0220918,
                                 qword_1C0220920,
                                 qword_1C0220928,
                                 TcpMpcb[2 * v4 + 1],
                                 *(_DWORD *)v10,
                                 HIDWORD(TcpMpcb[2 * v4 + 1]),
                                 *v9,
                                 dword_1C02209A4);
  }
  return result;
}

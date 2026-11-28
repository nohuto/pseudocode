/*
 * XREFs of TcpMppStartEpoch @ 0x1C013CF88
 * Callers:
 *     TcpMppEventHandler @ 0x1C013C9C8 (TcpMppEventHandler.c)
 *     TcpMppStartEpisode @ 0x1C013CDD8 (TcpMppStartEpisode.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C012E63C (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqxxqqqqq_EtwWriteTransfer @ 0x1C013C558 (McTemplateK0qqqxxqqqqq_EtwWriteTransfer.c)
 *     WPP_SF_DDDIIDDDDD @ 0x1C013D79C (WPP_SF_DDDIIDDDDD.c)
 */

PDEVICE_OBJECT *__fastcall TcpMppStartEpoch(unsigned int a1, int a2, __int64 *a3)
{
  __int64 v3; // rbp
  __int64 v4; // rdi
  __int64 v6; // rax
  __int64 v7; // r9
  unsigned int v8; // edx
  unsigned int *v9; // rsi
  __int64 *v10; // rbx
  unsigned int v11; // r8d
  unsigned __int32 v12; // r8d
  unsigned __int32 v13; // r10d
  unsigned __int32 v14; // edx
  signed __int32 v15; // ecx
  unsigned int v16; // eax
  PKSPIN_LOCK v17; // rdx
  unsigned __int64 v18; // r8
  int v19; // eax
  int v20; // ecx
  unsigned int v21; // ebp
  PDEVICE_OBJECT *result; // rax

  v3 = a1;
  v4 = qword_1C02184E0 & 1;
  if ( a3 )
    v6 = *a3;
  else
    v6 = MEMORY[0xFFFFF78000000014];
  qword_1C0218500 = v6;
  qword_1C0218508 = v6;
  v7 = 2LL * (((_DWORD)qword_1C02184E0 - 1) & 1);
  dword_1C02184EC = dword_1C02184F4;
  dword_1C02184F0 = dword_1C02184F8;
  TcpMpcb[v7] = v6 - 8000000;
  v8 = 0;
  if ( !_InterlockedExchangeAdd(&dword_1C0218530, 0) )
  {
    v9 = (unsigned int *)&TcpMpcb[v7 + 1] + 1;
    v10 = &TcpMpcb[v7 + 1];
LABEL_6:
    v11 = 0;
    goto LABEL_20;
  }
  v12 = _InterlockedExchangeAdd(&dword_1C0218578, 0);
  v13 = _InterlockedExchangeAdd(&dword_1C0218574, 0);
  v14 = _InterlockedExchangeAdd(&dword_1C0218584, 0);
  if ( v12 == -1 )
  {
    v15 = _InterlockedExchangeAdd(&dword_1C021857C, 0);
    v12 = _InterlockedCompareExchange(&dword_1C0218578, v15, -1);
    if ( v12 == -1 )
      v12 = v15;
  }
  if ( v13 >= v12 || dword_1C0218594 )
  {
    v9 = (unsigned int *)&TcpMpcb[v7 + 1] + 1;
    v10 = &TcpMpcb[v7 + 1];
    if ( _InterlockedExchangeAdd(&dword_1C02184F8, 0) )
    {
      v8 = 0;
      goto LABEL_6;
    }
    v8 = 0xFFFF;
    v11 = 6553;
  }
  else
  {
    if ( v12 >= v14 )
    {
      if ( v13 > v14 )
        v14 = v13;
    }
    else
    {
      v14 = v12;
    }
    v16 = 6553 * (v14 - v13);
    v9 = (unsigned int *)&TcpMpcb[v7 + 1] + 1;
    v10 = &TcpMpcb[v7 + 1];
    *v9 = v16;
    v11 = v16 / (v12 - v13);
    *(_DWORD *)v10 = 0xFFFF * v11;
    v8 = 0xFFFF * v11 / 0x1999;
  }
LABEL_20:
  *v9 = v11;
  *(_DWORD *)v10 = v8;
  _InterlockedAdd((_DWORD *)&qword_1C02184E0 + 1, 1u);
  v17 = TimerTable;
  v18 = 408 * v3;
  v19 = 800;
  if ( !*(_DWORD *)v10 )
    v19 = 20;
  v20 = v19 + a2;
  if ( !(v19 + a2) )
    v20 = 1;
  HIDWORD(TimerTable[v18 / 8 + 46]) = v20;
  v21 = _InterlockedIncrement((volatile signed __int32 *)&qword_1C02184E0);
  if ( byte_1C0219086 < 0 )
    McTemplateK0qqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_MPP_NPP_EVALUATION,
      &MICROSOFT_TCPIP_PROVIDER,
      dword_1C0218588,
      dword_1C021858C,
      dword_1C0218584,
      dword_1C021857C,
      dword_1C0218578,
      dword_1C0218574);
  if ( (byte_1C0219083 & 0x10) != 0 )
    McTemplateK0qqqxxqqqqq_EtwWriteTransfer(
      2 * v4,
      (__int64)v17,
      v18,
      v21,
      dword_1C02184F4,
      dword_1C02184F8,
      qword_1C0218500,
      qword_1C0218508,
      TcpMpcb[2 * v4 + 1],
      *(_DWORD *)v10,
      HIDWORD(TcpMpcb[2 * v4 + 1]),
      *v9,
      dword_1C0218584);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) )
  {
    result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (PDEVICE_OBJECT *)WPP_SF_DDDIIDDDDD(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 v17,
                                 v18,
                                 v21,
                                 dword_1C02184F4,
                                 dword_1C02184F8,
                                 qword_1C0218500,
                                 qword_1C0218508,
                                 TcpMpcb[2 * v4 + 1],
                                 *(_DWORD *)v10,
                                 HIDWORD(TcpMpcb[2 * v4 + 1]),
                                 *v9,
                                 dword_1C0218584);
  }
  return result;
}

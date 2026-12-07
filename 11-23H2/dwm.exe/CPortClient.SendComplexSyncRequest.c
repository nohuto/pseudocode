/*
 * XREFs of ?SendComplexSyncRequest@CPortClient@@QEAAJKPEBXFPEAXI1FPEAJ@Z
 * Callers:
 *     ?LpcSyncFlush@CDwmAppHost@@AEAAJXZ
 * Callees:
 *     ?CheckStatus@CPortClient@@AEAAJJ@Z
 *     ?LpcVerifyOutgoingPayloadSize@@YAXPEBU_PORT_MESSAGE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CPortClient::SendComplexSyncRequest(
        CPortClient *this,
        ULONG a2,
        HANDLE *a3,
        __int64 a4,
        ULONG_PTR BufferLength,
        unsigned int a6,
        void *a7,
        __int16 a8,
        int *a9)
{
  unsigned int v12; // ebx
  HANDLE ProcessHeap; // rax
  struct _PORT_MESSAGE *v14; // rax
  _PORT_MESSAGE *ReceiveMessage; // rdi
  void *v16; // rcx
  NTSTATUS v17; // eax
  int v18; // eax
  HANDLE v19; // rax
  _BYTE SendMessageAttributes[20]; // [rsp+40h] [rbp-48h] BYREF
  __int128 v22; // [rsp+54h] [rbp-34h]
  int v23; // [rsp+64h] [rbp-24h]

  *(_OWORD *)&SendMessageAttributes[4] = 0LL;
  v23 = 0;
  v22 = 0LL;
  v12 = 0;
  ProcessHeap = GetProcessHeap();
  v14 = (struct _PORT_MESSAGE *)HeapAlloc(ProcessHeap, 8u, 0x38uLL);
  ReceiveMessage = v14;
  if ( v14 )
  {
    v14[1].u1.Length = a2;
    v14->u1.Length = 3670032;
    LpcVerifyOutgoingPayloadSize(v14);
    ReceiveMessage[1].ClientId.UniqueProcess = *a3;
    v16 = (void *)*((_QWORD *)this + 2);
    *(_DWORD *)SendMessageAttributes = 0x40000000;
    BufferLength = 56LL;
    v17 = NtAlpcSendWaitReceivePort(
            v16,
            0x20000u,
            ReceiveMessage,
            (PALPC_MESSAGE_ATTRIBUTES)SendMessageAttributes,
            ReceiveMessage,
            &BufferLength,
            0LL,
            0LL);
    v18 = CPortClient::CheckStatus(this, v17);
    if ( v18 >= 0 )
    {
      *a9 = ReceiveMessage[1].u2.ZeroInit;
    }
    else
    {
      v12 = v18 | 0x10000000;
      MilInstrumentationCheckHR_MaybeFailFast(
        4u,
        &CPortClient::MILINSTRUMENTATIONHRESULTLIST,
        9LL,
        v18 | 0x10000000,
        0x215u);
    }
    v19 = GetProcessHeap();
    HeapFree(v19, 0, ReceiveMessage);
  }
  else
  {
    v12 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(4u, &CPortClient::MILINSTRUMENTATIONHRESULTLIST, 9LL, 0x8007000E, 0x1FAu);
  }
  return v12;
}

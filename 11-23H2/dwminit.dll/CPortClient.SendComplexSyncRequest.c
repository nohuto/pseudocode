/*
 * XREFs of ?SendComplexSyncRequest@CPortClient@@QEAAJKPEBXFPEAXI1FPEAJ@Z
 * Callers:
 *     ?SendRequest@CApiPortClient@@QEAAJPEBXFPEAXIPEAJ1F@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2163525945@@@details@wil@@QEAA_NXZ
 *     ?CheckStatus@CPortClient@@AEAAJJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CPortClient::SendComplexSyncRequest(
        CPortClient *this,
        ULONG a2,
        _DWORD *a3,
        __int64 a4,
        ULONG_PTR BufferLength,
        unsigned int a6,
        void *a7,
        __int16 a8,
        int *a9)
{
  unsigned int v12; // ebx
  HANDLE ProcessHeap; // rax
  _PORT_MESSAGE *v14; // rax
  __int64 v15; // rcx
  _PORT_MESSAGE *ReceiveMessage; // rdi
  void *v17; // rcx
  NTSTATUS v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  HANDLE v21; // rax
  _BYTE SendMessageAttributes[20]; // [rsp+40h] [rbp-48h] BYREF
  __int128 v24; // [rsp+54h] [rbp-34h]
  int v25; // [rsp+64h] [rbp-24h]

  *(_OWORD *)&SendMessageAttributes[4] = 0LL;
  v25 = 0;
  v24 = 0LL;
  v12 = 0;
  ProcessHeap = GetProcessHeap();
  v14 = (_PORT_MESSAGE *)HeapAlloc(ProcessHeap, 8u, 0x34uLL);
  ReceiveMessage = v14;
  if ( v14 )
  {
    v14[1].u1.Length = a2;
    v14->u1.Length = 3407884;
    LODWORD(v14[1].DoNotUseThisField) = *a3;
    *(_DWORD *)SendMessageAttributes = 0x40000000;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_2163525945>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_2163525945>::GetImpl'::`2'::impl);
    v17 = (void *)*((_QWORD *)this + 2);
    BufferLength = 52LL;
    v18 = NtAlpcSendWaitReceivePort(
            v17,
            0x20000u,
            ReceiveMessage,
            (PALPC_MESSAGE_ATTRIBUTES)SendMessageAttributes,
            ReceiveMessage,
            &BufferLength,
            0LL,
            0LL);
    v19 = CPortClient::CheckStatus(this, v18);
    if ( v19 >= 0 )
    {
      *a9 = ReceiveMessage[1].u2.ZeroInit;
    }
    else
    {
      v12 = v19 | 0x10000000;
      MilInstrumentationCheckHR_MaybeFailFast(
        v20,
        &CPortClient::MILINSTRUMENTATIONHRESULTLIST,
        9LL,
        v19 | 0x10000000,
        0x254u);
    }
    v21 = GetProcessHeap();
    HeapFree(v21, 0, ReceiveMessage);
  }
  else
  {
    v12 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(v15, &CPortClient::MILINSTRUMENTATIONHRESULTLIST, 9LL, -2147024882, 0x236u);
  }
  return v12;
}

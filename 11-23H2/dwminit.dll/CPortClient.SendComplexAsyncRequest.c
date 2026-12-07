/*
 * XREFs of ?SendComplexAsyncRequest@CPortClient@@QEAAJKPEBXF@Z
 * Callers:
 *     ?SendNotification@CApiPortClient@@QEAAJPEAXF@Z
 * Callees:
 *     ?CheckStatus@CPortClient@@AEAAJJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CPortClient::SendComplexAsyncRequest(
        HANDLE *this,
        ULONG a2,
        _PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 *a3)
{
  unsigned int v3; // ebx
  int v7; // r9d
  HANDLE ProcessHeap; // rax
  _PORT_MESSAGE *v9; // rax
  _PORT_MESSAGE *v10; // rdi
  NTSTATUS v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  HANDLE v14; // rax
  unsigned int ReceiveMessage; // [rsp+20h] [rbp-38h]

  v3 = 0;
  if ( !a3 )
  {
    v7 = -2147024890;
    ReceiveMessage = 473;
LABEL_3:
    v3 = v7;
    MilInstrumentationCheckHR_MaybeFailFast(
      (__int64)this,
      &CPortClient::MILINSTRUMENTATIONHRESULTLIST,
      9LL,
      v7,
      ReceiveMessage);
    return v3;
  }
  ProcessHeap = GetProcessHeap();
  v9 = (_PORT_MESSAGE *)HeapAlloc(ProcessHeap, 8u, 0x50uLL);
  v10 = v9;
  if ( !v9 )
  {
    v7 = -2147024882;
    ReceiveMessage = 476;
    goto LABEL_3;
  }
  v9[1].u1.Length = a2;
  v9->u1.Length = 5242920;
  v9[1].8 = *a3;
  *(_PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 *)&v9[1].MessageId = a3[1];
  v11 = NtAlpcSendWaitReceivePort(this[2], 0x10000u, v9, 0LL, 0LL, 0LL, 0LL, 0LL);
  v12 = CPortClient::CheckStatus((CPortClient *)this, v11);
  if ( v12 < 0 )
  {
    v3 = v12 | 0x10000000;
    MilInstrumentationCheckHR_MaybeFailFast(
      v13,
      &CPortClient::MILINSTRUMENTATIONHRESULTLIST,
      9LL,
      v12 | 0x10000000,
      0x1EDu);
  }
  v14 = GetProcessHeap();
  HeapFree(v14, 0, v10);
  return v3;
}

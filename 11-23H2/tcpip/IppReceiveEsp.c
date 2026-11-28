/*
 * XREFs of IppReceiveEsp @ 0x1C019EAF4
 * Callers:
 *     IppReceiveEspList @ 0x1C019EC50 (IppReceiveEspList.c)
 * Callees:
 *     IppDiscardReceivedPackets @ 0x1C0046AD0 (IppDiscardReceivedPackets.c)
 *     IppSendErrorForDiscardReason @ 0x1C00D3E3C (IppSendErrorForDiscardReason.c)
 *     IppCopyEncryptedPayload @ 0x1C00D3F7C (IppCopyEncryptedPayload.c)
 *     IppReceiveEspNbl @ 0x1C019ECBC (IppReceiveEspNbl.c)
 */

__int64 __fastcall IppReceiveEsp(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 v8; // rcx
  int v9; // r9d
  __int64 result; // rax
  _DWORD *v11; // r14

  v4 = *(_QWORD *)(a1 + 8);
  v6 = *(_QWORD *)(v4 + 8);
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL);
  if ( *(_DWORD *)(v6 + 24) < 8u )
  {
    if ( !(unsigned int)IppDiscardReceivedPackets(v7, 5, a1, 0LL, 0LL, 0, -536854223) )
      IppSendErrorForDiscardReason(v8, (int *)v7, a1, v9);
    result = *(_QWORD *)(a1 + 8);
    if ( !result )
      goto LABEL_13;
    goto LABEL_5;
  }
  if ( (int)IppCopyEncryptedPayload(a1, v6, a3, a4) < 0 )
  {
    result = *(_QWORD *)(a1 + 8);
LABEL_5:
    *(_DWORD *)(result + 140) = -1073741285;
LABEL_13:
    *(_DWORD *)(a1 + 44) = 59;
    return result;
  }
  v11 = (_DWORD *)(a1 + 44);
  IppReceiveEspNbl(
    v4,
    *(unsigned __int16 *)(v7 + 28),
    *(_DWORD *)(v7 + 24),
    *(_QWORD *)(a1 + 256),
    *(_QWORD *)(a1 + 240),
    *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 16LL,
    a1 + 48,
    a1 + 282,
    a1 + 44);
  result = *(unsigned int *)(v4 + 140);
  if ( (_DWORD)result && (_DWORD)result != 261 )
    goto LABEL_13;
  if ( !*v11 || (result = (unsigned int)(*v11 - 43), (unsigned int)result <= 1) )
  {
    result = IppDiscardReceivedPackets(v7, 6, a1, 0LL, 0LL, 0, -536853944);
    *(_DWORD *)(v4 + 140) = -1073741285;
    goto LABEL_13;
  }
  return result;
}

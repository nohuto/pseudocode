/*
 * XREFs of IppReceiveEsp
 * Callers:
 *     IppReceiveEspList
 * Callees:
 *     IppCopyEncryptedPayload
 *     IppDiscardReceivedPackets
 *     IppReceiveEspNbl
 *     IppSendErrorForDiscardReason
 */

__int64 __fastcall IppReceiveEsp(__int64 a1)
{
  _NET_BUFFER_LIST *v1; // rsi
  __int64 FirstNetBuffer; // rdx
  __int64 v4; // rdi
  __int64 v5; // rcx
  int v6; // r9d
  __int64 result; // rax
  _DWORD *v8; // r14

  v1 = *(_NET_BUFFER_LIST **)(a1 + 8);
  FirstNetBuffer = (__int64)v1->FirstNetBuffer;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL);
  if ( *(_DWORD *)(FirstNetBuffer + 24) < 8u )
  {
    if ( !(unsigned int)IppDiscardReceivedPackets(v4, 5, a1, 0LL, 0LL, 0, -536854223) )
    {
      IppSendErrorForDiscardReason(v5, (int *)v4, a1, v6);
    }
    result = *(_QWORD *)(a1 + 8);
    if ( !result )
    {
      goto LABEL_13;
    }
    goto LABEL_5;
  }
  if ( (int)IppCopyEncryptedPayload(a1, FirstNetBuffer) < 0 )
  {
    result = *(_QWORD *)(a1 + 8);
LABEL_5:
    *(_DWORD *)(result + 140) = -1073741285;
LABEL_13:
    *(_DWORD *)(a1 + 44) = 59;
    return result;
  }
  v8 = (_DWORD *)(a1 + 44);
  IppReceiveEspNbl(
    v1,
    *(_WORD *)(v4 + 28),
    *(_DWORD *)(v4 + 24),
    *(unsigned int **)(a1 + 256),
    *(unsigned int **)(a1 + 240),
    *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 16LL,
    (_WORD *)(a1 + 48),
    (_WORD *)(a1 + 282),
    a1 + 44);
  result = v1->NdisReserved2;
  if ( (_DWORD)result && (_DWORD)result != 261 )
  {
    goto LABEL_13;
  }
  if ( !*v8 || (result = (unsigned int)(*v8 - 43), (unsigned int)result <= 1) )
  {
    result = IppDiscardReceivedPackets(v4, 6, a1, 0LL, 0LL, 0, -536853944);
    v1->Status = -1073741285;
    goto LABEL_13;
  }
  return result;
}

/*
 * XREFs of TppCancelWait
 * Callers:
 *     TppStopWaitCallbackGeneration
 *     TpReleaseWait
 *     TpSetWaitEx
 *     TpWaitForWait
 * Callees:
 *     TppBarrierAdjust
 *     TppCancelTimer
 *     TppRaiseInvalidParameter
 *     ZwCancelWaitCompletionPacket
 */

char __fastcall TppCancelWait(__int64 a1, _RTL_SRWLOCK *a2, char a3, _DWORD *a4)
{
  int v4; // r8d
  _BYTE *v8; // rbx
  char v9; // bp
  char result; // al
  NTSTATUS v11; // eax
  char v12; // al
  char v13; // al

  v4 = a3 & 2;
  if ( *(_QWORD *)(a1 + 360) )
  {
    v11 = ZwCancelWaitCompletionPacket(*(HANDLE *)(a1 + 368), v4 != 0);
    if ( v11 )
    {
      if ( v11 != STATUS_PENDING && v11 != STATUS_CANCELLED )
      {
        TppRaiseInvalidParameter();
      }
      v8 = (_BYTE *)(a1 + 464);
      v9 = 0;
      v13 = *(_BYTE *)(a1 + 464);
      if ( (v13 & 4) == 0 )
      {
        *v8 = v13 | 4;
        TppBarrierAdjust((_RTL_SRWLOCK *)(a1 + 56), 1, 0);
      }
      *a4 = 0;
    }
    else
    {
      *(_QWORD *)(a1 + 360) = 0LL;
      v9 = 1;
      v12 = TppCancelTimer(a1, a2, 1);
      *a4 = -1;
      if ( v12 )
      {
        *a4 = -2;
      }
      v8 = (_BYTE *)(a1 + 464);
      if ( (*(_BYTE *)(a1 + 464) & 4) != 0 )
      {
        TppBarrierAdjust((_RTL_SRWLOCK *)(a1 + 56), -1, 0);
        *v8 &= ~4u;
      }
    }
  }
  else
  {
    *a4 = 0;
    v8 = (_BYTE *)(a1 + 464);
    v9 = 1;
  }
  *v8 &= ~1u;
  result = v9;
  *v8 &= ~2u;
  return result;
}

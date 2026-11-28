/*
 * XREFs of TxfGetRequiredAbortReservation @ 0x1C0030438
 * Callers:
 *     TxfTransWriteLogArray @ 0x1C018B3F8 (TxfTransWriteLogArray.c)
 *     TxfTransDoNextUndo @ 0x1C0297D18 (TxfTransDoNextUndo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfGetRequiredAbortReservation(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  *a2 = 0LL;
  result = *(unsigned int *)(a1 + 4);
  switch ( (_DWORD)result )
  {
    case 9:
      result = *(_QWORD *)(a1 + 120);
      v3 = *(_QWORD *)(a1 + 136);
      if ( result > v3 )
      {
        if ( !v3 )
          goto LABEL_9;
        result -= v3;
LABEL_12:
        *a2 = result;
      }
      break;
    case 3:
      *a2 = 68LL;
      return result;
    case 6:
      result = *(unsigned int *)(a1 + 120);
      if ( (result & 2) != 0 )
      {
        result = *(unsigned int *)(a1 + 160);
        goto LABEL_12;
      }
      break;
    case 0xF:
LABEL_9:
      *a2 = 1024LL;
      return result;
    default:
      return result;
  }
  return result;
}

/*
 * XREFs of AlpcpCaptureIdMessage
 * Callers:
 *     NtAlpcImpersonateClientContainerOfPort
 *     NtAlpcImpersonateClientOfPort
 *     NtAlpcQueryInformationMessage
 * Callees:
 *     ExRaiseDatatypeMisalignment
 */

__int64 __fastcall AlpcpCaptureIdMessage(PPORT_MESSAGE a1, _DWORD *a2, _DWORD *a3)
{
  char PreviousMode; // r10
  __int64 result; // rax

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode && ((unsigned __int8)a1 & 3) != 0 )
  {
    goto LABEL_8;
  }
  if ( _bittest16(&a1->u2.s2.Type, 0xCu) )
  {
    *a2 = *((_DWORD *)&a1->DoNotUseThisField + 2);
    result = *((unsigned int *)&a1->DoNotUseThisField + 3);
    goto LABEL_7;
  }
  if ( PreviousMode && ((unsigned __int8)a1 & 3) != 0 )
  {
LABEL_8:
    ExRaiseDatatypeMisalignment();
  }
  *a2 = a1->MessageId;
  result = a1->CallbackId;
LABEL_7:
  *a3 = result;
  return result;
}

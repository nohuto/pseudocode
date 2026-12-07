/*
 * XREFs of ?Save@CByValueOperationInterrupt@@UEAAJPEAUIStream@@H@Z
 * Callers:
 *     ?Save@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@H@Z
 *     ?Save@CByValueOperationInterrupt@@WCA@EAAJPEAUIStream@@H@Z
 *     ?Save@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@H@Z
 * Callees:
 *     <none>
 */

int __fastcall CByValueOperationInterrupt::Save(PCWSTR *this, struct IStream *a2)
{
  int result; // eax

  result = IStream_Write(a2, this + 8, 4u);
  if ( result >= 0 )
  {
    result = IStream_WriteStr(a2, this[5]);
    if ( result >= 0 )
    {
      return IStream_WriteStr(a2, this[9]);
    }
  }
  return result;
}

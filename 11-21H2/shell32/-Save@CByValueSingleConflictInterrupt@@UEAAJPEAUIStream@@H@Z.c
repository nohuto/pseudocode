/*
 * XREFs of ?Save@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x18045F890
 * Callers:
 *     ?Save@CByValueSingleConflictInterrupt@@WCA@EAAJPEAUIStream@@H@Z @ 0x180145740 (-Save@CByValueSingleConflictInterrupt@@WCA@EAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ILSaveToStream @ 0x1802CDB40 (ILSaveToStream.c)
 *     ?Save@CByValueOperationInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x18045F820 (-Save@CByValueOperationInterrupt@@UEAAJPEAUIStream@@H@Z.c)
 */

HRESULT __fastcall CByValueSingleConflictInterrupt::Save(CByValueSingleConflictInterrupt *this, struct IStream *a2)
{
  HRESULT result; // eax

  result = CByValueOperationInterrupt::Save((PCWSTR *)this, a2);
  if ( result >= 0 )
  {
    result = ILSaveToStream(a2, *((LPCITEMIDLIST *)this + 14));
    if ( result >= 0 )
    {
      result = ILSaveToStream(a2, *((LPCITEMIDLIST *)this + 15));
      if ( result >= 0 )
        return IStream_Write(a2, (char *)this + 128, 4u);
    }
  }
  return result;
}

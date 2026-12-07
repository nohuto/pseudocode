/*
 * XREFs of ?Save@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@H@Z
 * Callers:
 *     ?Save@CByValueConfirmationInterrupt@@WCA@EAAJPEAUIStream@@H@Z
 * Callees:
 *     ?Save@CByValueOperationInterrupt@@UEAAJPEAUIStream@@H@Z
 *     __security_check_cookie
 *     ILSaveToStream
 */

HRESULT __fastcall CByValueConfirmationInterrupt::Save(CByValueConfirmationInterrupt *this, struct IStream *a2)
{
  HRESULT result; // eax
  bool pv[8]; // [rsp+20h] [rbp-18h] BYREF

  result = CByValueOperationInterrupt::Save((PCWSTR *)this, a2);
  if ( result >= 0 )
  {
    pv[0] = *((_QWORD *)this + 14) != 0LL;
    result = IStream_Write(a2, pv, 1u);
    if ( result >= 0 )
    {
      if ( !pv[0] || (result = ILSaveToStream(a2, *((LPCITEMIDLIST *)this + 14)), result >= 0) )
      {
        result = IStream_Write(a2, (char *)this + 120, 4u);
        if ( result >= 0 )
        {
          return IStream_Write(a2, (char *)this + 124, 4u);
        }
      }
    }
  }
  return result;
}

/*
 * XREFs of ?Save@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x1804E7820
 * Callers:
 *     ?Save@CByValueConfirmationInterrupt@@WCA@EAAJPEAUIStream@@H@Z @ 0x18017ABD0 (-Save@CByValueConfirmationInterrupt@@WCA@EAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ILSaveToStream @ 0x1801AAF90 (ILSaveToStream.c)
 *     ?Save@CByValueOperationInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x1804E78E0 (-Save@CByValueOperationInterrupt@@UEAAJPEAUIStream@@H@Z.c)
 */

int __fastcall CByValueConfirmationInterrupt::Save(LPCITEMIDLIST *this, struct IStream *a2, int a3)
{
  int result; // eax
  bool pv[8]; // [rsp+20h] [rbp-18h] BYREF

  result = CByValueOperationInterrupt::Save((CByValueOperationInterrupt *)this, a2, a3);
  if ( result >= 0 )
  {
    pv[0] = this[14] != 0LL;
    result = IStream_Write(a2, pv, 1u);
    if ( result >= 0 )
    {
      if ( !pv[0] || (result = ILSaveToStream(a2, this[14]), result >= 0) )
      {
        result = IStream_Write(a2, this + 15, 4u);
        if ( result >= 0 )
          return IStream_Write(a2, (char *)this + 124, 4u);
      }
    }
  }
  return result;
}

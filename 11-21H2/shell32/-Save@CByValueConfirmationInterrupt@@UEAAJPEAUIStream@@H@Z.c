/*
 * XREFs of ?Save@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x18045F760
 * Callers:
 *     ?Save@CByValueConfirmationInterrupt@@WCA@EAAJPEAUIStream@@H@Z @ 0x180145700 (-Save@CByValueConfirmationInterrupt@@WCA@EAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ILSaveToStream @ 0x1802CDB40 (ILSaveToStream.c)
 *     ?Save@CByValueOperationInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x18045F820 (-Save@CByValueOperationInterrupt@@UEAAJPEAUIStream@@H@Z.c)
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

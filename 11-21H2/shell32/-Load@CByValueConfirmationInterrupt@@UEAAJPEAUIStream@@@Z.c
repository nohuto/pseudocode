/*
 * XREFs of ?Load@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@@Z @ 0x18045E980
 * Callers:
 *     ?Load@CByValueConfirmationInterrupt@@WCA@EAAJPEAUIStream@@@Z @ 0x180145460 (-Load@CByValueConfirmationInterrupt@@WCA@EAAJPEAUIStream@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ILLoadFromStreamEx @ 0x1802CD9E0 (ILLoadFromStreamEx.c)
 *     ?Load@CByValueOperationInterrupt@@UEAAJPEAUIStream@@@Z @ 0x18045EA40 (-Load@CByValueOperationInterrupt@@UEAAJPEAUIStream@@@Z.c)
 */

int __fastcall CByValueConfirmationInterrupt::Load(LPITEMIDLIST *this, struct IStream *a2)
{
  int result; // eax
  _BYTE pv[8]; // [rsp+20h] [rbp-18h] BYREF

  result = CByValueOperationInterrupt::Load((CByValueOperationInterrupt *)this, a2);
  if ( result >= 0 )
  {
    result = IStream_Read(a2, pv, 1u);
    if ( result >= 0 )
    {
      if ( !pv[0] || (result = ILLoadFromStreamEx(a2, this + 14), result >= 0) )
      {
        result = IStream_Read(a2, this + 15, 4u);
        if ( result >= 0 )
          return IStream_Read(a2, (char *)this + 124, 4u);
      }
    }
  }
  return result;
}

/*
 * XREFs of ?Load@CByValueOperationInterrupt@@UEAAJPEAUIStream@@@Z @ 0x1804E6500
 * Callers:
 *     ?Load@CByValueOperationInterrupt@@WCA@EAAJPEAUIStream@@@Z @ 0x18017AEA0 (-Load@CByValueOperationInterrupt@@WCA@EAAJPEAUIStream@@@Z.c)
 *     ?Load@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@@Z @ 0x1804E6440 (-Load@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@@Z.c)
 *     ?Load@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@@Z @ 0x1804E65B0 (-Load@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

int __fastcall CByValueOperationInterrupt::Load(CByValueOperationInterrupt *this, struct IStream *a2)
{
  int result; // eax

  result = IStream_Read(a2, (char *)this + 64, 4u);
  if ( result >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 40);
    *((_QWORD *)this + 6) = -1LL;
    *((_QWORD *)this + 7) = -1LL;
    result = IStream_ReadStr(a2, (PWSTR *)this + 5);
    if ( result >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 72);
      *((_QWORD *)this + 10) = -1LL;
      *((_QWORD *)this + 11) = -1LL;
      return IStream_ReadStr(a2, (PWSTR *)this + 9);
    }
  }
  return result;
}

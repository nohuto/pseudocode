/*
 * XREFs of ?Load@CByValueOperationInterrupt@@UEAAJPEAUIStream@@@Z
 * Callers:
 *     ?Load@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@@Z
 *     ?Load@CByValueOperationInterrupt@@WCA@EAAJPEAUIStream@@@Z
 *     ?Load@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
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

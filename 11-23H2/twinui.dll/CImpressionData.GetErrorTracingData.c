/*
 * XREFs of ?GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z
 * Callers:
 *     ?LogHttpError@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z
 *     ?LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z
 *     ?UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall CImpressionData::GetErrorTracingData(CImpressionData *this, unsigned __int16 **a2)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = (RTL_SRWLOCK *)((char *)this + 16);
  AcquireSRWLockShared((PSRWLOCK)this + 2);
  v6 = v2;
  LODWORD(v2) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                  (__int64 *)this + 24,
                  a2);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v6);
  return (unsigned int)v2;
}

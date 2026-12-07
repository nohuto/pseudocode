/*
 * XREFs of ?SetInitialQueryResponseInfo@CImpressionData@@QEAAJPEAUIStream@@PEBGPEAUINamedPropertyStore@@@Z
 * Callers:
 *     ?SetLastWebQueryResponse@CConnectedSearchShellService@@UEAAJPEAUIStream@@PEBGPEAUINamedPropertyStore@@I@Z
 * Callees:
 *     ??4?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall CImpressionData::SetInitialQueryResponseInfo(
        CImpressionData *this,
        struct IStream *a2,
        const unsigned __int16 *a3,
        struct INamedPropertyStore *a4)
{
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v10; // [rsp+40h] [rbp+8h] BYREF

  v4 = (RTL_SRWLOCK *)((char *)this + 16);
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  v10 = v4;
  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 48, (__int64)a2);
  Microsoft::WRL::ComPtr<INamedPropertyStore>::operator=((__int64 *)this + 49, (__int64)a4);
  LODWORD(v4) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)this + 240,
                  (__int64)a3,
                  0xFFFFFFFFFFFFFFFFuLL);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
  return (unsigned int)v4;
}

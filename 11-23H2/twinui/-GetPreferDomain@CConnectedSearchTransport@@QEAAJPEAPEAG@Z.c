/*
 * XREFs of ?GetPreferDomain@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x1801CE06C
 * Callers:
 *     ?GetPreferDomain@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801B9280 (-GetPreferDomain@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007017C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180152E60 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::GetPreferDomain(RTL_SRWLOCK *this, unsigned __int16 **a2)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned int v4; // esi
  _WORD *Ptr; // rax
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 14;
  v4 = 0;
  *a2 = 0LL;
  AcquireSRWLockShared(this + 14);
  v8 = v2;
  Ptr = this[15].Ptr;
  if ( Ptr && *Ptr )
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(&this[15].Ptr, a2);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v8);
  return v4;
}

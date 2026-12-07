/*
 * XREFs of ?GetCachedUrl@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall CConnectedSearchShellService::GetCachedUrl(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned int v4; // esi
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 600);
  v4 = 0;
  *a2 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)this + 75);
  v7 = v2;
  if ( *((_QWORD *)this + 77) )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (__int64 *)this + 77,
           a2);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v7);
  return v4;
}

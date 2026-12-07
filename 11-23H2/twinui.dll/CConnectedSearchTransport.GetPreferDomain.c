/*
 * XREFs of ?GetPreferDomain@CConnectedSearchTransport@@QEAAJPEAPEAG@Z
 * Callers:
 *     ?GetPreferDomain@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall CConnectedSearchTransport::GetPreferDomain(CConnectedSearchTransport *this, unsigned __int16 **a2)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned int v4; // esi
  _WORD *v6; // rax
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 112);
  v4 = 0;
  *a2 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)this + 14);
  v8 = v2;
  v6 = (_WORD *)*((_QWORD *)this + 15);
  if ( v6 && *v6 )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (__int64 *)this + 15,
           a2);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v8);
  return v4;
}

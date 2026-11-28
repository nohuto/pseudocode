/*
 * XREFs of ?SetDisconnectOnStop@CProjectionContext@@UEAAJPEBG@Z @ 0x18034B860
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CProjectionContext::SetDisconnectOnStop(RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v5; // r9
  unsigned int v6; // edi

  v2 = this + 6;
  AcquireSRWLockExclusive(this + 6);
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&this[10],
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL,
         v5);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v6;
}

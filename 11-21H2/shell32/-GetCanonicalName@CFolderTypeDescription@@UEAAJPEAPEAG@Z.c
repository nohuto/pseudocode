/*
 * XREFs of ?GetCanonicalName@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x18001D0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?v_IsResourceReady@CCanonicalNameResourceGuard@CFolderTypeDescription@@MEAA_NXZ @ 0x180022570 (-v_IsResourceReady@CCanonicalNameResourceGuard@CFolderTypeDescription@@MEAA_NXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderTypeDescription::GetCanonicalName(const WCHAR *this, unsigned __int16 **a2)
{
  HRESULT v4; // ebx
  void **v6; // [rsp+20h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-18h]
  const WCHAR *v8; // [rsp+30h] [rbp-10h]

  *a2 = 0LL;
  SRWLock = (PSRWLOCK)(this + 12);
  v8 = this;
  v6 = &CFolderTypeDescription::CCanonicalNameResourceGuard::`vftable';
  if ( !CFolderTypeDescription::CCanonicalNameResourceGuard::v_IsResourceReady((CFolderTypeDescription::CCanonicalNameResourceGuard *)&v6)
    || ((AcquireSRWLockShared(SRWLock), !((unsigned __int8 (__fastcall *)(void ***))*v6)(&v6))
      ? (v4 = -2147024875)
      : (v4 = SHStrDupW(this + 48, a2)),
        ReleaseSRWLockShared(SRWLock),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(SRWLock);
    if ( ((unsigned __int8 (__fastcall *)(void ***))*v6)(&v6)
      || (v4 = ((__int64 (__fastcall *)(void ***))v6[1])(&v6), v4 >= 0) )
    {
      v4 = SHStrDupW(this + 48, a2);
    }
    ReleaseSRWLockExclusive(SRWLock);
  }
  return (unsigned int)v4;
}

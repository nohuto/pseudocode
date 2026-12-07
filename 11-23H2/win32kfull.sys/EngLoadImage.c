/*
 * XREFs of EngLoadImage
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall EngLoadImage(LPWSTR pwszDriver)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rdi
  void *Image; // rbx
  __int64 v5; // [rsp+20h] [rbp-28h]
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF
  int v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0;
  v2 = Gre::Base::Globals((Gre::Base *)pwszDriver);
  GreAcquireSemaphore(*((_QWORD *)v2 + 1));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *((_QWORD *)v2 + 1), 16LL);
  LODWORD(v5) = 0;
  Image = (void *)ldevLoadImage(
                    (__int64)pwszDriver,
                    1LL,
                    (__int64)&v7,
                    1LL,
                    v5,
                    (__int64)&v6,
                    (__int64)pwszDriver,
                    0x100000005LL);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *((_QWORD *)v2 + 1));
  GreReleaseSemaphoreInternal(*((_QWORD *)v2 + 1));
  return Image;
}

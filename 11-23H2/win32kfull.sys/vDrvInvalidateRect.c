/*
 * XREFs of vDrvInvalidateRect
 * Callers:
 *     RemoteRedrawRectangle
 * Callees:
 *     ??0SEMOBJEX@@QEAA@PEAUHSEMAPHORE__@@K0K0K0K0K0K0K0K@Z
 *     ??1SEMOBJEX@@QEAA@XZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall vDrvInvalidateRect(Gre::Base *a1, __int64 a2)
{
  struct Gre::Base::SESSION_GLOBALS *v3; // rax
  Gre::Base *v4; // rdx
  void (__fastcall *v5)(__int64); // rax
  _BYTE v6[104]; // [rsp+90h] [rbp-68h] BYREF
  Gre::Base *v7; // [rsp+100h] [rbp+8h] BYREF

  if ( a1 )
  {
    v7 = a1;
    if ( (*((_DWORD *)a1 + 10) & 1) != 0 )
    {
      v3 = Gre::Base::Globals(a1);
      SEMOBJEX::SEMOBJEX(
        (SEMOBJEX *)v6,
        *((_QWORD *)v3 + 10),
        1,
        *((_QWORD *)v3 + 15),
        2u,
        *((HSEMAPHORE *)v3 + 11),
        3u,
        *((HSEMAPHORE *)v7 + 7),
        4u,
        *((HSEMAPHORE *)v3 + 14),
        5u,
        *((HSEMAPHORE *)v3 + 17),
        6u);
      GreAcquireSemaphore(*((_QWORD *)v7 + 6));
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"po.hsemDevLock()", *((_QWORD *)v7 + 6), 11LL);
      PDEVOBJ::vSync((__int64)&v7, (*((_QWORD *)v7 + 316) + 24LL) & -(__int64)(*((_QWORD *)v7 + 316) != 0LL), 0LL, 0LL);
      v4 = v7;
      v5 = (void (__fastcall *)(__int64))*((_QWORD *)v7 + 415);
      if ( v5 )
      {
        v5(a2);
        v4 = v7;
      }
      EtwTraceGreLockReleaseSemaphore((__int64)L"po.hsemDevLock()", *((_QWORD *)v4 + 6));
      GreReleaseSemaphoreInternal(*((_QWORD *)v7 + 6));
      SEMOBJEX::~SEMOBJEX((SEMOBJEX *)v6);
    }
  }
}

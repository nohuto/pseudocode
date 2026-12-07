/*
 * XREFs of bDrvDisplayIOCtl
 * Callers:
 *     CtxDisplayIOCtl
 * Callees:
 *     ??0SEMOBJEX@@QEAA@PEAUHSEMAPHORE__@@K0K0K0K0K0K0K0K@Z
 *     ??1SEMOBJEX@@QEAA@XZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall bDrvDisplayIOCtl(Gre::Base *a1, __int64 a2, unsigned int a3)
{
  unsigned int v5; // ebx
  struct Gre::Base::SESSION_GLOBALS *v6; // rax
  Gre::Base *v7; // rdx
  __int64 (__fastcall *v8)(__int64, _QWORD); // rax
  unsigned int v9; // eax
  _BYTE v11[96]; // [rsp+90h] [rbp-68h] BYREF
  Gre::Base *v12; // [rsp+100h] [rbp+8h] BYREF

  v12 = a1;
  if ( !a1 )
  {
    return 0LL;
  }
  v5 = 1;
  if ( (*((_DWORD *)a1 + 10) & 1) == 0 )
  {
    return 0LL;
  }
  v6 = Gre::Base::Globals(a1);
  SEMOBJEX::SEMOBJEX(
    (SEMOBJEX *)v11,
    *((_QWORD *)v6 + 10),
    1,
    *((_QWORD *)v6 + 15),
    2u,
    *((HSEMAPHORE *)v6 + 11),
    3u,
    *((HSEMAPHORE *)v12 + 7),
    4u,
    *((HSEMAPHORE *)v6 + 14),
    5u,
    *((HSEMAPHORE *)v6 + 17),
    6u);
  GreAcquireSemaphore(*((_QWORD *)v12 + 6));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"po.hsemDevLock()", *((_QWORD *)v12 + 6), 11LL);
  PDEVOBJ::vSync((__int64)&v12, (*((_QWORD *)v12 + 316) + 24LL) & -(__int64)(*((_QWORD *)v12 + 316) != 0LL), 0LL, 0LL);
  v7 = v12;
  v8 = (__int64 (__fastcall *)(__int64, _QWORD))*((_QWORD *)v12 + 417);
  if ( v8 )
  {
    v9 = v8(a2, a3);
    v7 = v12;
    v5 = v9;
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"po.hsemDevLock()", *((_QWORD *)v7 + 6));
  GreReleaseSemaphoreInternal(*((_QWORD *)v12 + 6));
  SEMOBJEX::~SEMOBJEX((SEMOBJEX *)v11);
  return v5;
}

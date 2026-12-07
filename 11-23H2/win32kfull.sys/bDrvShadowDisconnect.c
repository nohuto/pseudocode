/*
 * XREFs of bDrvShadowDisconnect
 * Callers:
 *     RemoteShadowCleanup
 * Callees:
 *     ??0SEMOBJEX@@QEAA@PEAUHSEMAPHORE__@@K0K0K0K0K0K0K0K@Z
 *     ??1SEMOBJEX@@QEAA@XZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall bDrvShadowDisconnect(Gre::Base *a1, __int64 a2, unsigned int a3)
{
  struct Gre::Base::SESSION_GLOBALS *v5; // rax
  __int64 *v6; // rcx
  __int64 (__fastcall *v7)(__int64, _QWORD); // rax
  unsigned int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  void (__fastcall *v11)(__int64, __int64 *, _QWORD, _QWORD, _DWORD); // rax
  _BYTE v13[96]; // [rsp+90h] [rbp-9h] BYREF
  Gre::Base *v14; // [rsp+100h] [rbp+67h] BYREF
  __int64 v15; // [rsp+118h] [rbp+7Fh] BYREF

  v14 = a1;
  if ( !a1 || (*((_DWORD *)a1 + 10) & 1) == 0 )
  {
    return 0LL;
  }
  v5 = Gre::Base::Globals(a1);
  SEMOBJEX::SEMOBJEX(
    (SEMOBJEX *)v13,
    *((_QWORD *)v5 + 10),
    1,
    *((_QWORD *)v5 + 15),
    2u,
    *((HSEMAPHORE *)v5 + 11),
    3u,
    *((HSEMAPHORE *)v14 + 7),
    4u,
    *((HSEMAPHORE *)v5 + 14),
    5u,
    *((HSEMAPHORE *)v5 + 17),
    6u);
  GreAcquireSemaphore(*((_QWORD *)v14 + 6));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"po.hsemDevLock()", *((_QWORD *)v14 + 6), 11LL);
  PDEVOBJ::vSync((__int64)&v14, (*((_QWORD *)v14 + 316) + 24LL) & -(__int64)(*((_QWORD *)v14 + 316) != 0LL), 0LL, 0LL);
  v6 = (__int64 *)v14;
  v7 = (__int64 (__fastcall *)(__int64, _QWORD))*((_QWORD *)v14 + 414);
  if ( v7 )
  {
    v8 = v7(a2, a3);
    v6 = (__int64 *)v14;
    v9 = v8;
  }
  else
  {
    v9 = 1;
  }
  v10 = v6[222];
  v15 = v10;
  if ( v9 == 1 && (*(_DWORD *)(v10 + 24) & 0x800) != 0 )
  {
    v11 = (void (__fastcall *)(__int64, __int64 *, _QWORD, _QWORD, _DWORD))v6[355];
    if ( v11 )
    {
      v11(v6[221], &v15, 0LL, 0LL, *(_DWORD *)(v10 + 28));
      v6 = (__int64 *)v14;
    }
    else
    {
      v9 = 0;
    }
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"po.hsemDevLock()", v6[6]);
  GreReleaseSemaphoreInternal(*((_QWORD *)v14 + 6));
  SEMOBJEX::~SEMOBJEX((SEMOBJEX *)v13);
  return v9;
}

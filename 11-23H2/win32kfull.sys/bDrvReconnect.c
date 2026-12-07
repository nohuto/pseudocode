/*
 * XREFs of bDrvReconnect
 * Callers:
 *     RemotePassthruDisable
 *     xxxRemoteConsoleShadowStart
 * Callees:
 *     ??0SEMOBJEX@@QEAA@PEAUHSEMAPHORE__@@K0K0K0K0K0K0K0K@Z
 *     ??1SEMOBJEX@@QEAA@XZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall bDrvReconnect(Gre::Base *a1, __int64 a2, __int64 a3, int a4)
{
  struct Gre::Base::SESSION_GLOBALS *v7; // rax
  __int64 *v8; // rcx
  __int64 (__fastcall *v9)(__int64, __int64); // rax
  unsigned int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  void (__fastcall *v13)(__int64, __int64 *, _QWORD, _QWORD, _DWORD); // rax
  __int64 v15; // [rsp+98h] [rbp-19h] BYREF
  _BYTE v16[96]; // [rsp+A8h] [rbp-9h] BYREF
  Gre::Base *v17; // [rsp+118h] [rbp+67h] BYREF

  v17 = a1;
  if ( !a1 || (*((_DWORD *)a1 + 10) & 1) == 0 )
  {
    return 0LL;
  }
  v7 = Gre::Base::Globals(a1);
  SEMOBJEX::SEMOBJEX(
    (SEMOBJEX *)v16,
    *((_QWORD *)v7 + 10),
    1,
    *((_QWORD *)v7 + 15),
    2u,
    *((HSEMAPHORE *)v7 + 11),
    3u,
    *((HSEMAPHORE *)v17 + 7),
    4u,
    *((HSEMAPHORE *)v7 + 14),
    5u,
    *((HSEMAPHORE *)v7 + 17),
    6u);
  GreAcquireSemaphore(*((_QWORD *)v17 + 6));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"po.hsemDevLock()", *((_QWORD *)v17 + 6), 11LL);
  PDEVOBJ::vSync((__int64)&v17, (*((_QWORD *)v17 + 316) + 24LL) & -(__int64)(*((_QWORD *)v17 + 316) != 0LL), 0LL, 0LL);
  v8 = (__int64 *)v17;
  v9 = (__int64 (__fastcall *)(__int64, __int64))*((_QWORD *)v17 + 412);
  if ( v9 )
  {
    v10 = v9(a2, a3);
    v8 = (__int64 *)v17;
    v11 = v10;
    if ( v10 )
    {
      *(_DWORD *)(*((_QWORD *)v17 + 220) + 60LL) = 2;
      v8 = (__int64 *)v17;
    }
  }
  else
  {
    v11 = 1;
  }
  if ( a4 == 1 )
  {
    v12 = v8[222];
    v15 = v12;
    if ( v11 == 1 && (*(_DWORD *)(v12 + 24) & 0x800) != 0 )
    {
      v13 = (void (__fastcall *)(__int64, __int64 *, _QWORD, _QWORD, _DWORD))v8[355];
      if ( v13 )
      {
        v13(v8[221], &v15, 0LL, 0LL, *(_DWORD *)(v12 + 28));
        v8 = (__int64 *)v17;
      }
      else
      {
        v11 = 0;
      }
    }
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"po.hsemDevLock()", v8[6]);
  GreReleaseSemaphoreInternal(*((_QWORD *)v17 + 6));
  SEMOBJEX::~SEMOBJEX((SEMOBJEX *)v16);
  return v11;
}

/*
 * XREFs of GreDrvDisconnect
 * Callers:
 *     ?InitiateWin32kCleanup@@YAHXZ
 *     xxxRemoteDisconnect
 *     xxxRemotePassthruEnable
 *     xxxRemoteReconnect
 * Callees:
 *     ??0SEMOBJEX@@QEAA@PEAUHSEMAPHORE__@@K0K0K0K0K0K0K0K@Z
 *     ??1SEMOBJEX@@QEAA@XZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall GreDrvDisconnect(Gre::Base *a1)
{
  int v2; // esi
  struct Gre::Base::SESSION_GLOBALS *v3; // rdi
  __int64 *v4; // rbx
  int v5; // r12d
  _QWORD *v7; // r14
  _QWORD *v8; // r15
  int v9; // eax
  _BYTE v10[96]; // [rsp+90h] [rbp-80h] BYREF
  _BYTE v11[144]; // [rsp+F0h] [rbp-20h] BYREF
  _QWORD *v12; // [rsp+198h] [rbp+88h] BYREF
  _QWORD *v13; // [rsp+1A0h] [rbp+90h] BYREF

  v2 = 0;
  v3 = Gre::Base::Globals(a1);
  SEMOBJEX::SEMOBJEX(
    (SEMOBJEX *)v11,
    *((_QWORD *)v3 + 10),
    1,
    *((_QWORD *)v3 + 15),
    2u,
    *((HSEMAPHORE *)v3 + 11),
    3u,
    0LL,
    0,
    0LL,
    0,
    0LL,
    0);
  v4 = (__int64 *)*((_QWORD *)v3 + 236);
  do
  {
    if ( !v4 )
    {
      break;
    }
    v5 = 0;
    if ( v4[2] && *((_DWORD *)v4 + 6) == 1 && *(_QWORD *)(v4[112] + 624) )
    {
      GreAcquireSemaphore(*((_QWORD *)v3 + 1));
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *((_QWORD *)v3 + 1), 16LL);
      v7 = 0LL;
      v8 = (_QWORD *)*((_QWORD *)v3 + 760);
      do
      {
        if ( !v8 || (__int64 *)v8[220] != v4 )
        {
          break;
        }
        v12 = v8;
        PDEVOBJ::vReferencePdev((__int64)&v12);
        EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *((_QWORD *)v3 + 1));
        GreReleaseSemaphoreInternal(*((_QWORD *)v3 + 1));
        if ( v7 )
        {
          v13 = v7;
          PDEVOBJ::vUnreferencePdev((__int64)&v13);
        }
        if ( v12 && (v12[5] & 1) != 0 )
        {
          SEMOBJEX::SEMOBJEX(
            (SEMOBJEX *)v10,
            v12[7],
            4,
            *((_QWORD *)v3 + 14),
            5u,
            *((HSEMAPHORE *)v3 + 17),
            6u,
            (HSEMAPHORE)v12[6],
            0xBu,
            0LL,
            0,
            0LL,
            0);
          PDEVOBJ::vSync((__int64)&v12, (v12[316] + 24LL) & -(__int64)(v12[316] != 0LL), 0LL, 0LL);
          if ( !v5 )
          {
            v5 = 1;
            if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(v4[112] + 624))(
                   *((_QWORD *)a1 + 3),
                   *((_QWORD *)a1 + 2)) )
            {
              *((_DWORD *)v4 + 15) = 3;
            }
            else
            {
              *((_DWORD *)v4 + 15) = 6;
              v2 = -2143354873;
            }
          }
          SEMOBJEX::~SEMOBJEX((SEMOBJEX *)v10);
        }
        GreAcquireSemaphore(*((_QWORD *)v3 + 1));
        EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *((_QWORD *)v3 + 1), 16LL);
        v7 = v8;
        v8 = (_QWORD *)*v8;
      }
      while ( v2 >= 0 );
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *((_QWORD *)v3 + 1));
      GreReleaseSemaphoreInternal(*((_QWORD *)v3 + 1));
      if ( v7 )
      {
        v13 = v7;
        PDEVOBJ::vUnreferencePdev((__int64)&v13);
      }
      if ( !v5 && v2 >= 0 )
      {
        SEMOBJEX::SEMOBJEX(
          (SEMOBJEX *)v10,
          *((_QWORD *)v3 + 14),
          5,
          *((_QWORD *)v3 + 17),
          6u,
          *((HSEMAPHORE *)v3 + 1),
          0x10u,
          0LL,
          0,
          0LL,
          0,
          0LL,
          0);
        if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(v4[112] + 624))(*((_QWORD *)a1 + 3), *((_QWORD *)a1 + 2)) )
        {
          v9 = 3;
        }
        else
        {
          v2 = -2143354873;
          v9 = 6;
        }
        *((_DWORD *)v4 + 15) = v9;
        SEMOBJEX::~SEMOBJEX((SEMOBJEX *)v10);
      }
    }
    v4 = (__int64 *)*v4;
  }
  while ( v2 >= 0 );
  SEMOBJEX::~SEMOBJEX((SEMOBJEX *)v11);
  return (unsigned int)v2;
}

/*
 * XREFs of HDXDrvEscape
 * Callers:
 *     DrvEscapeRemoteDrivers
 * Callees:
 *     ??0SEMOBJEX@@QEAA@PEAUHSEMAPHORE__@@K0K0K0K0K0K0K0K@Z
 *     ??1SEMOBJEX@@QEAA@XZ
 *     ?vSync@PDEVOBJ@@QEAAXPEAU_SURFOBJ@@PEAU_RECTL@@K@Z
 *     _guard_dispatch_icall_nop
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 */

__int64 __fastcall HDXDrvEscape(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  unsigned int v8; // edi
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 (__fastcall *v11)(__int64, _QWORD, _QWORD, __int64, _DWORD, _QWORD); // rax
  _ERESOURCE *v12; // rcx
  __int64 v13; // rcx
  unsigned int v15; // [rsp+20h] [rbp-E8h]
  unsigned int v16; // [rsp+30h] [rbp-D8h]
  _BYTE v17[96]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v18; // [rsp+110h] [rbp+8h] BYREF

  v18 = a1;
  if ( a1 && (v8 = 1, (*(_DWORD *)(a1 + 40) & 1) != 0) )
  {
    v9 = SGDGetSessionState(a1);
    SEMOBJEX::SEMOBJEX(
      (SEMOBJEX *)v17,
      *(HSEMAPHORE *)(*(_QWORD *)(v9 + 24) + 80LL),
      v10,
      *(HSEMAPHORE *)(*(_QWORD *)(v9 + 24) + 120LL),
      v15,
      *(HSEMAPHORE *)(*(_QWORD *)(v9 + 24) + 88LL),
      v16,
      *(HSEMAPHORE *)(a1 + 56),
      4u,
      *(HSEMAPHORE *)(*(_QWORD *)(v9 + 24) + 112LL),
      5u,
      *(HSEMAPHORE *)(*(_QWORD *)(v9 + 24) + 136LL),
      6u);
    EngAcquireSemaphore(*(HSEMAPHORE *)(a1 + 48));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"po.hsemDevLock()", *(_QWORD *)(a1 + 48), 11);
    PDEVOBJ::vSync(
      (PDEVOBJ *)&v18,
      (struct _SURFOBJ *)((*(_QWORD *)(a1 + 2528) + 24LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(a1 + 2528) >> 64)),
      0LL,
      0);
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _DWORD, _QWORD))(a1 + 2856);
    if ( v11 )
    {
      v8 = v11(*(_QWORD *)(a1 + 2528) + 24LL, a2, a4, a3, 0, 0LL);
    }
    EtwTraceGreLockReleaseSemaphore((__int64)L"po.hsemDevLock()", *(_QWORD *)(a1 + 48));
    v12 = *(_ERESOURCE **)(a1 + 48);
    if ( v12 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(v12);
      PsLeavePriorityRegion(v13);
    }
    SEMOBJEX::~SEMOBJEX((SEMOBJEX *)v17);
  }
  else
  {
    return 0;
  }
  return v8;
}

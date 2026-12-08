/*
 * XREFs of ldevLoadDriver
 * Callers:
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?ldevGetDriverModes@@YAKPEAUtagGRAPHICS_DEVICE@@PEBGPEAXPEAPEAU_devicemodeW@@@Z
 * Callees:
 *     ?IsCddCddRemoteSessionFilteringAllowed@@YAHXZ
 *     ?ldevBindDisplayStub@@YAPEAU_LDEV@@XZ
 *     ?ldevFillTable@@YAHPEAU_LDEV@@PEAUtagDRVENABLEDATA@@W4_LDEVTYPE@@@Z
 *     _guard_dispatch_icall_nop
 *     _wcsicmp
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 *     FreeSystemRelativePath
 *     ldevLoadImage
 *     ldevUnloadImage
 *     MakeSystemRelativePath
 */

struct _LDEV *__fastcall ldevLoadDriver(wchar_t *Source, unsigned int a2, int a3)
{
  int v3; // ebx
  int v4; // r14d
  int v8; // r15d
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rcx
  struct _LDEV *v12; // rbx
  int v13; // eax
  _ERESOURCE *v14; // rcx
  __int64 v15; // rcx
  wchar_t *v17; // rbx
  unsigned int (__fastcall *v18)(__int64, _QWORD, wchar_t **); // rax
  _ERESOURCE *v19; // rcx
  __int64 v20; // rcx
  unsigned int (__fastcall *v21)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  _ERESOURCE *v22; // rcx
  __int64 v23; // rcx
  wchar_t *v24; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v25; // [rsp+38h] [rbp-28h]
  PWCH Buffer; // [rsp+40h] [rbp-20h]
  BOOL v27; // [rsp+48h] [rbp-18h]
  int v28; // [rsp+4Ch] [rbp-14h]
  UNICODE_STRING Destination; // [rsp+50h] [rbp-10h] BYREF
  int v30; // [rsp+90h] [rbp+30h] BYREF

  v3 = 0;
  v4 = a3;
  v30 = 0;
  WdLogSingleEntry1(4LL, (__int64)Source);
  if ( !Source || !*Source )
  {
    return 0LL;
  }
  v8 = 0;
  Destination = 0LL;
  v9 = *(_QWORD *)(SGDGetSessionState() + 24);
  if ( a2 != 1 )
  {
    goto LABEL_7;
  }
  if ( !wcsicmp(Source, L"WORKERDD") || !wcsicmp(Source, L"TSDDD") )
  {
    v3 = 1;
    goto LABEL_7;
  }
  if ( IsCddCddRemoteSessionFilteringAllowed(v10) && (unsigned int)(v4 - 2) <= 1 )
  {
    v8 = 1;
    v4 = 3;
    if ( !*(_DWORD *)(v9 + 1224) )
    {
      v4 = a3;
    }
    if ( !(unsigned int)MakeSystemRelativePath(Source, &Destination, 1) )
    {
      WdLogSingleEntry0(2LL);
      return 0LL;
    }
  }
LABEL_7:
  EngAcquireSemaphore(*(HSEMAPHORE *)(v9 + 8));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v9 + 8), 16);
  if ( v3 )
  {
    v12 = ldevBindDisplayStub(v11);
    v13 = 1;
  }
  else
  {
    v17 = (wchar_t *)L"CDD";
    v24 = Source;
    v25 = __PAIR64__(v4, a2);
    wcsicmp(Source, L"CDD");
    if ( !v8 )
    {
      v17 = Source;
    }
    v12 = ldevLoadImage(v17, 0, &v30, 1, v8, (const wchar_t **)&v24);
    v13 = v30;
  }
  if ( !v12 )
  {
    goto LABEL_12;
  }
  if ( v13 )
  {
    WdLogSingleEntry0(5LL);
LABEL_12:
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v9 + 8));
    v14 = *(_ERESOURCE **)(v9 + 8);
    if ( v14 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(v14);
      PsLeavePriorityRegion(v15);
    }
    goto LABEL_14;
  }
  v24 = 0LL;
  Buffer = Destination.Buffer;
  v25 = 0LL;
  v27 = v4 == 3;
  v28 = 0;
  v18 = *(unsigned int (__fastcall **)(__int64, _QWORD, wchar_t **))(*((_QWORD *)v12 + 2) + 32LL);
  if ( !v18
    || !v18(196865LL, (unsigned int)(16 * (v8 + 1)), &v24)
    || (unsigned int)((_DWORD)v24 - 0x20000) > 0x10101
    || !(unsigned int)ldevFillTable((__int64)v12, (int *)&v24) )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v9 + 8));
    v22 = *(_ERESOURCE **)(v9 + 8);
    if ( v22 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(v22);
      PsLeavePriorityRegion(v23);
    }
    goto LABEL_37;
  }
  *((_DWORD *)v12 + 6) = a2;
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v9 + 8));
  v19 = *(_ERESOURCE **)(v9 + 8);
  if ( v19 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v19);
    PsLeavePriorityRegion(v20);
  }
  v21 = *(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*((_QWORD *)v12 + 112) + 616LL);
  if ( !v21 )
  {
    goto LABEL_30;
  }
  if ( !v21(*(_QWORD *)(v9 + 3040), *(_QWORD *)(v9 + 3032), *(_QWORD *)(v9 + 3024), *(_QWORD *)(v9 + 3048)) )
  {
LABEL_37:
    ldevUnloadImage((char *)v12);
    v12 = 0LL;
    WdLogSingleEntry0(5LL);
    goto LABEL_14;
  }
  *((_DWORD *)v12 + 15) = 1;
LABEL_30:
  WdLogSingleEntry0(5LL);
LABEL_14:
  if ( v8 )
  {
    FreeSystemRelativePath(&Destination);
  }
  WdLogSingleEntry1(5LL, (__int64)v12);
  return v12;
}

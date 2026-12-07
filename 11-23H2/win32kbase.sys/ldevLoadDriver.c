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
  __int64 v8; // rcx
  int v9; // r15d
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rcx
  struct _LDEV *v13; // rbx
  int v14; // eax
  _ERESOURCE *v15; // rcx
  wchar_t *v17; // rbx
  unsigned int (__fastcall *v18)(__int64, _QWORD, wchar_t **); // rax
  _ERESOURCE *v19; // rcx
  unsigned int (__fastcall *v20)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  _ERESOURCE *v21; // rcx
  wchar_t *v22; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v23; // [rsp+38h] [rbp-28h]
  PWCH Buffer; // [rsp+40h] [rbp-20h]
  BOOL v25; // [rsp+48h] [rbp-18h]
  int v26; // [rsp+4Ch] [rbp-14h]
  UNICODE_STRING Destination; // [rsp+50h] [rbp-10h] BYREF
  int v28; // [rsp+90h] [rbp+30h] BYREF

  v3 = 0;
  v4 = a3;
  v28 = 0;
  WdLogSingleEntry1(4LL, (__int64)Source);
  if ( !Source || !*Source )
  {
    return 0LL;
  }
  v9 = 0;
  Destination = 0LL;
  v10 = *(_QWORD *)(SGDGetSessionState(v8) + 24);
  if ( a2 != 1 )
  {
    goto LABEL_7;
  }
  if ( !wcsicmp(Source, L"WORKERDD") || !wcsicmp(Source, L"TSDDD") )
  {
    v3 = 1;
    goto LABEL_7;
  }
  if ( IsCddCddRemoteSessionFilteringAllowed(v11) && (unsigned int)(v4 - 2) <= 1 )
  {
    v9 = 1;
    v4 = 3;
    if ( !*(_DWORD *)(v10 + 1224) )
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
  EngAcquireSemaphore(*(HSEMAPHORE *)(v10 + 8));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v10 + 8), 16);
  if ( v3 )
  {
    v13 = ldevBindDisplayStub(v12);
    v14 = 1;
  }
  else
  {
    v17 = (wchar_t *)L"CDD";
    v22 = Source;
    v23 = __PAIR64__(v4, a2);
    wcsicmp(Source, L"CDD");
    if ( !v9 )
    {
      v17 = Source;
    }
    v13 = ldevLoadImage(v17, 0, &v28, 1, v9, (const wchar_t **)&v22);
    v14 = v28;
  }
  if ( !v13 )
  {
    goto LABEL_12;
  }
  if ( v14 )
  {
    WdLogSingleEntry0(5LL);
LABEL_12:
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v10 + 8));
    v15 = *(_ERESOURCE **)(v10 + 8);
    if ( v15 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(v15);
      PsLeavePriorityRegion();
    }
    goto LABEL_14;
  }
  v22 = 0LL;
  Buffer = Destination.Buffer;
  v23 = 0LL;
  v25 = v4 == 3;
  v26 = 0;
  v18 = *(unsigned int (__fastcall **)(__int64, _QWORD, wchar_t **))(*((_QWORD *)v13 + 2) + 32LL);
  if ( !v18
    || !v18(196865LL, (unsigned int)(16 * (v9 + 1)), &v22)
    || (unsigned int)((_DWORD)v22 - 0x20000) > 0x10101
    || !(unsigned int)ldevFillTable((__int64)v13, (int *)&v22) )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v10 + 8));
    v21 = *(_ERESOURCE **)(v10 + 8);
    if ( v21 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(v21);
      PsLeavePriorityRegion();
    }
    goto LABEL_37;
  }
  *((_DWORD *)v13 + 6) = a2;
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v10 + 8));
  v19 = *(_ERESOURCE **)(v10 + 8);
  if ( v19 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v19);
    PsLeavePriorityRegion();
  }
  v20 = *(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*((_QWORD *)v13 + 112) + 616LL);
  if ( !v20 )
  {
    goto LABEL_30;
  }
  if ( !v20(*(_QWORD *)(v10 + 3040), *(_QWORD *)(v10 + 3032), *(_QWORD *)(v10 + 3024), *(_QWORD *)(v10 + 3048)) )
  {
LABEL_37:
    ldevUnloadImage((char *)v13);
    v13 = 0LL;
    WdLogSingleEntry0(5LL);
    goto LABEL_14;
  }
  *((_DWORD *)v13 + 15) = 1;
LABEL_30:
  WdLogSingleEntry0(5LL);
LABEL_14:
  if ( v9 )
  {
    FreeSystemRelativePath((__int64)&Destination);
  }
  WdLogSingleEntry1(5LL, (__int64)v13);
  return v13;
}

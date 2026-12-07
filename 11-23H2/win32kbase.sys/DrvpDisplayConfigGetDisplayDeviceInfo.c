/*
 * XREFs of DrvpDisplayConfigGetDisplayDeviceInfo
 * Callers:
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 * Callees:
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 *     ?sizl@PDEVOBJ@@QEAA?AUtagSIZE@@XZ
 *     _guard_dispatch_icall_nop
 *     DCompositionIsShellProcess
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 *     UserIsCurrentProcessDwm
 *     UserIsWddmConnectedSession
 */

__int64 __fastcall DrvpDisplayConfigGetDisplayDeviceInfo(int *a1)
{
  int v1; // edi
  int v2; // r12d
  __int64 DxgkWin32kInterface; // rax
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // r15d
  __int64 v8; // r13
  __int64 v9; // rsi
  int v10; // ecx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  char v18; // r11
  __int64 *i; // r14
  int v20; // ecx
  int v21; // eax
  int v22; // ecx
  unsigned int v23; // eax
  int v24; // ecx
  unsigned int v25; // eax
  _ERESOURCE *v26; // rcx
  _WORD *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rsi
  __int16 v30; // ax
  _WORD *v31; // rax
  int IsWddmConnectedSession; // eax
  struct tagSIZE v34; // rax
  int v35; // r9d
  struct tagSIZE v36; // rax
  int v37; // r10d
  unsigned int v38; // ecx
  int v39; // eax
  unsigned int v40; // ecx
  int v41; // eax
  int v42; // ecx
  int v43; // eax
  int v44; // ecx
  int v45; // eax
  int v46; // ecx
  __int64 v47; // [rsp+70h] [rbp+40h] BYREF
  __int64 *v48; // [rsp+78h] [rbp+48h] BYREF
  __int64 v49; // [rsp+80h] [rbp+50h] BYREF

  v1 = 0;
  v2 = *a1;
  if ( (unsigned int)a1[1] < 0x808 )
  {
    v7 = -1073741789;
    if ( v2 == -21 )
    {
      v1 = 1144084225;
      WdLogSingleEntry3(2LL, (unsigned int)a1[1], 2056LL, 1144084225LL);
      goto LABEL_78;
    }
    return v7;
  }
  a1[513] = 0;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, int *))(DxgkWin32kInterface + 256))(
         *((_QWORD *)a1 + 1),
         (unsigned int)a1[4],
         0LL,
         a1);
  v7 = v5;
  if ( v5 < 0 && v2 == -21 )
  {
    WdLogSingleEntry4(2LL, a1[3], (unsigned int)a1[2], (unsigned int)a1[4], v5);
    v1 = a1[506];
    goto LABEL_78;
  }
  if ( a1[4] == -1 )
  {
    goto LABEL_44;
  }
  v8 = *(_QWORD *)(SGDGetSessionState(v6) + 24);
  v9 = *(_QWORD *)(v8 + 1264);
  if ( !v9 )
  {
    goto LABEL_85;
  }
  v10 = a1[2];
  while ( _bittest((const signed __int32 *)(v9 + 160), 0x17u) )
  {
    if ( v10 == *(_DWORD *)(v9 + 240) )
    {
      v11 = *(_DWORD *)(v9 + 244);
      goto LABEL_9;
    }
LABEL_25:
    v9 = *(_QWORD *)(v9 + 128);
    if ( !v9 )
    {
      goto LABEL_11;
    }
  }
  if ( v10 != *(_DWORD *)(v9 + 288) )
  {
    goto LABEL_25;
  }
  v11 = *(_DWORD *)(v9 + 292);
LABEL_9:
  if ( a1[3] != v11 || *(_DWORD *)(v9 + 248) != a1[4] )
  {
    goto LABEL_25;
  }
LABEL_11:
  if ( v9 && (*(_QWORD *)(v9 + 144) || *(_QWORD *)(v9 + 296)) )
  {
    if ( !_bittest((const signed __int32 *)(v9 + 160), 0x17u) && !*(_DWORD *)(v9 + 288) && !*(_DWORD *)(v9 + 292) )
    {
      WdLogSingleEntry0(1LL);
    }
    if ( (*(_DWORD *)(v9 + 164) & 1) != 0 )
    {
      v7 = -1073741130;
      if ( v2 == -21 )
      {
        v1 = 1144084228;
        WdLogSingleEntry5(
          2LL,
          a1[3],
          (unsigned int)a1[2],
          (unsigned int)a1[4],
          *(unsigned int *)(v9 + 160),
          1144084228LL);
      }
      else
      {
        WdLogSingleEntry1(4LL, -1073741130LL);
      }
      goto LABEL_77;
    }
    EngAcquireSemaphore(*(HSEMAPHORE *)(v8 + 8));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v8 + 8), 16);
    if ( !UserIsCurrentProcessDwm(v13, v12, v14) && !DCompositionIsShellProcess(v16, v15, v17)
      || (IsWddmConnectedSession = UserIsWddmConnectedSession(), v18 = 1, !IsWddmConnectedSession) )
    {
      v18 = 0;
    }
    for ( i = *(__int64 **)(v8 + 6080); i; i = (__int64 *)*i )
    {
      v20 = *((_DWORD *)i + 10);
      v48 = i;
      if ( (v20 & 0x401) == 1 )
      {
        if ( v18 )
        {
          if ( (v20 & 0x20000) == 0 )
          {
            if ( (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v48) )
            {
              if ( a1[411] == *((_DWORD *)i + 640) && a1[412] == *((_DWORD *)i + 641) )
              {
                v34 = PDEVOBJ::sizl((PDEVOBJ *)&v48, &v47);
                if ( a1[413] == v35 + *(_DWORD *)v34.cx )
                {
                  v36 = PDEVOBJ::sizl((PDEVOBJ *)&v48, &v49);
                  if ( a1[414] == v37 + *(_DWORD *)(*(_QWORD *)&v36 + 4LL) )
                  {
                    v38 = a1[513] & 0xFFFFFFFE;
                    a1[513] = v38;
                    if ( *((_DWORD *)i + 640) || (v39 = 2, *((_DWORD *)i + 641)) )
                    {
                      v39 = 0;
                    }
                    v40 = v39 | v38 & 0xFFFFFFFD;
                    v41 = 0;
                    a1[513] = v40;
                    if ( i[319] == v9 )
                    {
                      v41 = 4;
                    }
                    v25 = v40 & 0xFFFFFFFB | v41;
                    goto LABEL_31;
                  }
                }
              }
            }
          }
        }
        else if ( i[319] == v9 )
        {
          LODWORD(v47) = *((_DWORD *)i + 640);
          v21 = UserIsWddmConnectedSession();
          a1[411] = v47;
          a1[412] = *((_DWORD *)i + 641);
          if ( v21 )
          {
            a1[413] = *(_DWORD *)PDEVOBJ::sizl((PDEVOBJ *)&v48, &v47).cx + *((_DWORD *)i + 640);
            v22 = *((_DWORD *)i + 641) + *(_DWORD *)(*(_QWORD *)&PDEVOBJ::sizl((PDEVOBJ *)&v48, &v47) + 4LL);
            v23 = a1[513] & 0xFFFFFFFE;
            a1[414] = v22;
            a1[513] = v23;
            if ( *((_DWORD *)i + 640) || (v24 = 2, *((_DWORD *)i + 641)) )
            {
              v24 = 0;
            }
            v25 = v24 | v23 & 0xFFFFFFFD | 4;
          }
          else
          {
            a1[413] = *((_DWORD *)i + 640) + *(_DWORD *)PDEVOBJ::sizl((PDEVOBJ *)&v48, &v47).cx;
            v42 = *(_DWORD *)(*(_QWORD *)&PDEVOBJ::sizl((PDEVOBJ *)&v48, &v47) + 4LL);
            v43 = a1[4];
            a1[414] = *((_DWORD *)i + 641) + v42;
            a1[479] = v43;
            a1[480] = 0;
            a1[481] = *(_DWORD *)PDEVOBJ::sizl((PDEVOBJ *)&v48, &v47).cx;
            a1[482] = *(_DWORD *)(*(_QWORD *)&PDEVOBJ::sizl((PDEVOBJ *)&v48, &v47) + 4LL);
            *((_QWORD *)a1 + 244) = 0LL;
            a1[490] = *(_DWORD *)PDEVOBJ::sizl((PDEVOBJ *)&v48, &v47).cx;
            v44 = *(_DWORD *)(*(_QWORD *)&PDEVOBJ::sizl((PDEVOBJ *)&v48, &v47) + 4LL);
            v45 = a1[513] | 1;
            a1[491] = v44;
            a1[513] = v45;
            a1[483] = 4;
            a1[484] = 60000;
            a1[485] = 1000;
            *((_QWORD *)a1 + 243) = 1LL;
            if ( *((_DWORD *)i + 640) || (v46 = 2, *((_DWORD *)i + 641)) )
            {
              v46 = 0;
            }
            v25 = v46 | v45 & 0xFFFFFFFD | 4;
          }
LABEL_31:
          a1[513] = v25;
          break;
        }
      }
    }
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v8 + 8));
    v26 = *(_ERESOURCE **)(v8 + 8);
    if ( v26 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(v26);
      PsLeavePriorityRegion();
    }
    if ( !i && (!a1[507] || !(unsigned int)UserIsWddmConnectedSession()) )
    {
      *(_QWORD *)(a1 + 481) = 0LL;
      *(_QWORD *)(a1 + 483) = 5LL;
      a1[485] = 1;
      *((_QWORD *)a1 + 243) = 1LL;
      *(_OWORD *)(a1 + 411) = 0LL;
      *((_OWORD *)a1 + 122) = 0LL;
      a1[513] = (gProtocolType != 0) | a1[513] & 0xFFFFFFF8;
    }
    v27 = a1 + 415;
    v28 = 128LL;
    v29 = v9 - (_QWORD)(a1 + 415);
    do
    {
      if ( v28 == 96 )
      {
        break;
      }
      v30 = *(_WORD *)((char *)v27 + v29 + 64);
      if ( !v30 )
      {
        break;
      }
      *v27++ = v30;
      --v28;
    }
    while ( v28 );
    v31 = v27 - 1;
    if ( v28 )
    {
      v31 = v27;
    }
    *v31 = 0;
LABEL_44:
    if ( (v7 & 0x80000000) == 0 )
    {
      return 0LL;
    }
LABEL_77:
    if ( v2 == -21 )
    {
      goto LABEL_78;
    }
    return v7;
  }
LABEL_85:
  v7 = -1073741275;
  if ( v2 == -21 )
  {
    if ( v9 )
    {
      v1 = 1144084227;
      WdLogSingleEntry5(2LL, a1[3], (unsigned int)a1[2], (unsigned int)a1[4], *(unsigned int *)(v9 + 160), 1144084227LL);
    }
    else
    {
      v1 = 1144084226;
      WdLogSingleEntry4(2LL, a1[3], (unsigned int)a1[2], (unsigned int)a1[4], 1144084226LL);
    }
LABEL_78:
    a1[506] = v1;
  }
  else
  {
    WdLogSingleEntry0(3LL);
  }
  return v7;
}

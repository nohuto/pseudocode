/*
 * XREFs of ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXHHPEAU_MDEV@@PEAPEAU4@KHHHU_CDS_INTERNAL_FLAGS@@@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??0?$HmgShareLockResult@VBRUSH@@@@QEAA@PEAU_BASEOBJECT@@@Z
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEAG22PEAXPEAUtagREMOTETYPEONENODE@@PEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ??1?$HmgShareLockResult@VBRUSH@@@@QEAA@XZ
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?DevmodeEqualEx@@YAHPEBU_devicemodeW@@0@Z
 *     ?DrvDisableDisplay@@YAHPEAUHDEV__@@H@Z
 *     ?DrvDisableMDEVChildren@@YAHPEAU_MDEV@@HK@Z
 *     ?DrvEnableDisplay@@YAHPEAUHDEV__@@@Z
 *     ?DrvUpdateAttachFlag@@YAXPEAUtagGRAPHICS_DEVICE@@K@Z
 *     ?hdev@SURFACE@@QEAAXPEAUHDEV__@@@Z
 *     ?vInitBrush@EBRUSHOBJ@@QEAAXPEAVDC@@PEAVBRUSH@@VXEPALOBJ@@2PEAVSURFACE@@H@Z
 *     ?vReferencePdev@PDEVOBJ@@QEAAXXZ
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 *     GreReleaseSemaphoreInternal
 *     HmgShareLockCheck
 *     ldevLoadDriver
 *     ldevLoadInternal
 *     ldevUnloadImage
 *     memcmp
 *     memmove
 *     PALLOCMEM
 *     PALLOCNOZ
 *     Win32FreePool
 */

HDEV __fastcall hCreateHDEV(
        struct tagGRAPHICS_DEVICE *a1,
        struct _DRV_NAMES *a2,
        struct _devicemodeW *a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        int a8,
        unsigned int a9,
        HDEV *a10)
{
  struct tagGRAPHICS_DEVICE *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rdi
  BOOL v14; // r13d
  __int64 v15; // rbx
  struct PDEV *v16; // rsi
  __int64 v17; // r12
  struct tagGRAPHICS_DEVICE *v18; // rcx
  HDEV v19; // r14
  const struct _devicemodeW *v20; // rdx
  int v21; // ecx
  int v22; // eax
  struct _MDEV *v23; // rcx
  HSEMAPHORE v25; // rcx
  _QWORD *v26; // r14
  struct _DRV_NAMES *v27; // rdx
  unsigned int v28; // esi
  unsigned int v29; // r8d
  wchar_t **v30; // rdi
  unsigned int v31; // edx
  __int64 Driver; // rax
  char *v33; // r15
  struct _LDEV *v34; // rdx
  unsigned __int16 *v35; // rax
  unsigned __int16 *v36; // rdi
  struct tagGRAPHICS_DEVICE *v37; // r15
  HDEV v38; // rax
  struct _BASEOBJECT *v39; // rax
  bool v40; // zf
  __int64 v41; // rcx
  void *v42; // rcx
  wchar_t *v43; // [rsp+38h] [rbp-81h]
  HDEV v44; // [rsp+78h] [rbp-41h] BYREF
  struct PDEV *v45; // [rsp+80h] [rbp-39h] BYREF
  __int64 v46[14]; // [rsp+88h] [rbp-31h] BYREF
  struct tagGRAPHICS_DEVICE *v47; // [rsp+108h] [rbp+4Fh] BYREF
  struct _DRV_NAMES *v48; // [rsp+110h] [rbp+57h]
  void *Src; // [rsp+118h] [rbp+5Fh]
  __int64 v50; // [rsp+120h] [rbp+67h]

  v50 = a4;
  Src = a3;
  v48 = a2;
  v47 = a1;
  v11 = a1;
  WdLogSingleEntry5(4LL, (__int64)a1, a4, a5, a6, a9);
  v13 = 0LL;
  v14 = 0;
  v15 = *(_QWORD *)(SGDGetSessionState(v12) + 24);
  *a10 = 0LL;
  if ( v11 == (struct tagGRAPHICS_DEVICE *)-4LL )
  {
    goto LABEL_46;
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(5LL);
    return 0LL;
  }
  v16 = hdevEnumerate<1>(0LL);
  if ( !v16 )
  {
    goto LABEL_44;
  }
  v17 = v50;
  do
  {
    v18 = (struct tagGRAPHICS_DEVICE *)*((_QWORD *)v16 + 319);
    v44 = (HDEV)v16;
    if ( (((unsigned __int64)v18 + 4) & 0xFFFFFFFFFFFFFFFBuLL) == 0 || v11 != v18 )
    {
      goto LABEL_36;
    }
    EngAcquireSemaphore(*(HSEMAPHORE *)(v15 + 80));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v15 + 80), 1);
    EngAcquireSemaphore(*((HSEMAPHORE *)v16 + 6));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"po.hsemDevLock()", *((_QWORD *)v16 + 6), 11);
    v19 = 0LL;
    v45 = 0LL;
    if ( (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v44) )
    {
      v21 = DevmodeEqualEx(a3, v20);
    }
    else
    {
      v21 = memcmp(a3, v20, 0xDCuLL) == 0;
    }
    v22 = *((_DWORD *)v16 + 10);
    if ( (v22 & 0x80000) != 0
      || *((_QWORD *)v16 + 318) != v17
      || *((_DWORD *)v16 + 646) != a5
      || *((_DWORD *)v16 + 647) != a6
      || !v21
      || a8 )
    {
      if ( a7 == 1 )
      {
        v14 = 1;
      }
      else
      {
        v19 = (HDEV)v16;
      }
      goto LABEL_25;
    }
    if ( !v13 )
    {
      goto LABEL_20;
    }
    if ( (v22 & 0x400) == 0 )
    {
      v19 = (HDEV)v13;
LABEL_20:
      PDEVOBJ::vReferencePdev((PDEV **)&v44);
      v13 = (__int64)v16;
    }
    v45 = (struct PDEV *)v19;
LABEL_25:
    EtwTraceGreLockReleaseSemaphore((__int64)L"po.hsemDevLock()", *((_QWORD *)v16 + 6));
    GreReleaseSemaphoreInternal(*((_ERESOURCE **)v16 + 6));
    if ( v19 )
    {
      if ( *(_DWORD *)(v15 + 1236) )
      {
        v23 = *(struct _MDEV **)(v15 + 1240);
        *(_DWORD *)(v15 + 1236) = 0;
        v14 = DrvDisableMDEVChildren(v23, 0, 0) == 0;
      }
      EngAcquireSemaphore(*((HSEMAPHORE *)v19 + 6));
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"poDisable.hsemDevLock()", *((_QWORD *)v19 + 6), 11);
      if ( ((_DWORD)v19[10] & 0x400) == 0 )
      {
        if ( (unsigned int)DrvDisableDisplay((HSEMAPHORE *)v19, 0) )
        {
          *a10 = v19;
        }
        else
        {
          v14 = 1;
        }
      }
      EtwTraceGreLockReleaseSemaphore((__int64)L"poDisable.hsemDevLock()", *((_QWORD *)v19 + 6));
      GreReleaseSemaphoreInternal(*((_ERESOURCE **)v19 + 6));
    }
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v15 + 80));
    GreReleaseSemaphoreInternal(*(_ERESOURCE **)(v15 + 80));
    if ( v45 )
    {
      PDEVOBJ::vUnreferencePdev(&v45);
    }
    v11 = v47;
LABEL_36:
    v16 = hdevEnumerate<1>((struct PDEV **)v16);
  }
  while ( v16 );
  if ( v14 )
  {
    if ( v13 )
    {
      v47 = (struct tagGRAPHICS_DEVICE *)v13;
      PDEVOBJ::vUnreferencePdev(&v47);
    }
    goto LABEL_65;
  }
  if ( v13 )
  {
    EngAcquireSemaphore(*(HSEMAPHORE *)(v15 + 8));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v15 + 8), 16);
    *(_QWORD *)(v13 + 32) = 0LL;
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v15 + 8));
    GreReleaseSemaphoreInternal(*(_ERESOURCE **)(v15 + 8));
    EngAcquireSemaphore(*(HSEMAPHORE *)(v15 + 80));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v15 + 80), 1);
    EngAcquireSemaphore(*(HSEMAPHORE *)(v13 + 48));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"po.hsemDevLock()", *(_QWORD *)(v13 + 48), 11);
    EngAcquireSemaphore(*(HSEMAPHORE *)(v15 + 8));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v15 + 8), 16);
    ++*(_DWORD *)(v13 + 12);
    if ( (*(_DWORD *)(v13 + 40) & 0x400) != 0 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v15 + 8));
      GreReleaseSemaphoreInternal(*(_ERESOURCE **)(v15 + 8));
      DrvEnableDisplay((HSEMAPHORE *)v13);
      EngAcquireSemaphore(*(HSEMAPHORE *)(v15 + 8));
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v15 + 8), 16);
    }
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v15 + 8));
    GreReleaseSemaphoreInternal(*(_ERESOURCE **)(v15 + 8));
    EtwTraceGreLockReleaseSemaphore((__int64)L"po.hsemDevLock()", *(_QWORD *)(v13 + 48));
    GreReleaseSemaphoreInternal(*(_ERESOURCE **)(v13 + 48));
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v15 + 80));
    GreReleaseSemaphoreInternal(*(_ERESOURCE **)(v15 + 80));
    WdLogSingleEntry1(5LL, v13);
    return (HDEV)v13;
  }
LABEL_44:
  if ( *(_DWORD *)(v15 + 1236) )
  {
    v25 = *(HSEMAPHORE *)(v15 + 80);
    *(_DWORD *)(v15 + 1236) = 0;
    EngAcquireSemaphore(v25);
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v15 + 80), 1);
    v14 = DrvDisableMDEVChildren(*(struct _MDEV **)(v15 + 1240), 0, 0) == 0;
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v15 + 80));
    GreReleaseSemaphoreInternal(*(_ERESOURCE **)(v15 + 80));
    if ( v14 )
    {
      goto LABEL_63;
    }
  }
LABEL_46:
  v26 = PALLOCMEM(0x888uLL, 0x706D7447u);
  if ( !v26 )
  {
    goto LABEL_63;
  }
  v27 = v48;
  v28 = 0;
  if ( !*(_DWORD *)v48 )
  {
    goto LABEL_62;
  }
  while ( 2 )
  {
    switch ( a9 )
    {
      case 1u:
        v30 = (wchar_t **)((char *)v27 + 16 * v28);
        v31 = 1;
        v29 = (*((_DWORD *)v47 + 40) & 0x4000000 | 0x2000000u) >> 25;
LABEL_54:
        Driver = (__int64)ldevLoadDriver(v30[2], v31, v29);
        break;
      case 2u:
        v30 = (wchar_t **)((char *)v27 + 16 * v28);
        Driver = ldevLoadInternal((unsigned int (__fastcall *)(__int64, __int64, __int128 *))v30[2], 3);
        break;
      case 4u:
        v29 = 1;
        v30 = (wchar_t **)((char *)v27 + 16 * v28);
        v31 = 4;
        goto LABEL_54;
      default:
LABEL_56:
        WdLogSingleEntry0(5LL);
LABEL_61:
        v27 = v48;
        if ( ++v28 >= *(_DWORD *)v48 )
        {
          goto LABEL_62;
        }
        continue;
    }
    break;
  }
  v33 = (char *)Driver;
  if ( !Driver )
  {
    goto LABEL_56;
  }
  v34 = (struct _LDEV *)Driver;
  v43 = v30[1];
  v35 = v30[2];
  v36 = (unsigned __int16 *)Src;
  PDEVOBJ::PDEVOBJ((PDEVOBJ *)&v44, v34, (struct _devicemodeW *)Src, 0LL, 0LL, v35, v43, 0LL, 0LL, 0LL, 0, a5, a6);
  if ( !v44 )
  {
    WdLogSingleEntry0(5LL);
    ldevUnloadImage(v33);
    goto LABEL_61;
  }
  v37 = v47;
  *((_QWORD *)v44 + 319) = v47;
  if ( !(unsigned int)PDEVOBJ::bMakeSurface((PDEVOBJ *)&v44, 0LL) )
  {
    PDEVOBJ::vUnreferencePdev((struct PDEV **)&v44);
    goto LABEL_61;
  }
  v38 = v44;
  *((_QWORD *)v44 + 196) = 0LL;
  *((_QWORD *)v38 + 193) = 0LL;
  *((_DWORD *)v38 + 388) = 0;
  v39 = HmgShareLockCheck(*(struct HOBJ__ **)(v15 + 224), 16);
  HmgShareLockResult<BRUSH>::HmgShareLockResult<BRUSH>((__int64)v46, (__int64)v39);
  v26[122] = v26 + 68;
  *((_DWORD *)v26 + 182) = 0;
  *(_DWORD *)(v26[122] + 176LL) = 0xFFFFFF;
  *((_DWORD *)v26 + 30) = 0;
  *(_QWORD *)(v26[122] + 248LL) = 0LL;
  EBRUSHOBJ::vInitBrush(
    (int *)v44 + 384,
    (__int64)v26,
    v46[0],
    *(_QWORD *)(v15 + 6000),
    *(_QWORD *)(*((_QWORD *)v44 + 316) + 128LL),
    *((_QWORD *)v44 + 316),
    1u);
  HmgShareLockResult<BRUSH>::~HmgShareLockResult<BRUSH>((__int64)v46);
  if ( !*((_QWORD *)SURFACE::pdibDefault + 6) )
  {
    SURFACE::hdev(SURFACE::pdibDefault, v44);
  }
  v40 = a9 == 2;
  v41 = v50;
  *((_QWORD *)v44 + 319) = v37;
  *((_QWORD *)v44 + 318) = v41;
  if ( !v40 )
  {
    *((_QWORD *)v44 + 321) = PALLOCNOZ(v36[34] + (unsigned int)v36[35], 0x76656447u);
    v42 = (void *)*((_QWORD *)v44 + 321);
    if ( v42 )
    {
      memmove(v42, v36, v36[35] + (unsigned __int64)v36[34]);
      *(_DWORD *)(*((_QWORD *)v44 + 321) + 72LL) |= 0x20u;
      DrvUpdateAttachFlag(v37, 1);
    }
    else
    {
      v14 = 1;
    }
  }
  PDEVOBJ::bDisabled((PDEVOBJ *)&v44, 0);
  if ( ((_DWORD)v44[10] & 0x20000) == 0 )
  {
    if ( (*(_DWORD *)(*((_QWORD *)v44 + 319) + 160LL) & 0x800000) != 0 )
    {
      *((_DWORD *)v44 + 11) |= 4u;
    }
    else if ( qword_1C028C7B0 && (int)qword_1C028C7B0() >= 0 && qword_1C028C7B8 )
    {
      qword_1C028C7B8(&v44);
    }
  }
  if ( v14 )
  {
    PDEVOBJ::vUnreferencePdev((struct PDEV **)&v44);
LABEL_62:
    Win32FreePool((char *)v26);
LABEL_63:
    if ( *a10 )
    {
      DrvEnableDisplay((HSEMAPHORE *)*a10);
    }
LABEL_65:
    WdLogSingleEntry0(5LL);
    return 0LL;
  }
  else
  {
    Win32FreePool((char *)v26);
    WdLogSingleEntry1(5LL, (__int64)v44);
    return v44;
  }
}

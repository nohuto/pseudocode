/*
 * XREFs of ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXHHPEAU_MDEV@@PEAPEAU4@KHHHU_CDS_INTERNAL_FLAGS@@@Z
 * Callees:
 *     ??0?$HmgShareLockResult@VBRUSH@@@@QEAA@PEAU_BASEOBJECT@@@Z
 *     ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 *     ??0SPRITELOCK@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1?$HmgShareLockResult@VBRUSH@@@@QEAA@XZ
 *     ??1SPRITELOCK@@QEAA@XZ
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     ?vClearSurface@PDEVOBJ@@QEAAXXZ
 *     ?vInitBrush@EBRUSHOBJ@@QEAAXPEAVDC@@PEAVBRUSH@@VXEPALOBJ@@2PEAVSURFACE@@H@Z
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     bSpEnableSprites
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 *     GreReleaseSemaphoreInternal
 *     HmgShareLockCheck
 *     PALLOCMEM
 *     vEnableSynchronize
 *     Win32FreePool
 */

__int64 __fastcall DrvCreateCloneHDEV(struct PDEV *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rsi
  __int64 v5; // r15
  ULONG v6; // r8d
  struct PDEV *v7; // rbx
  _QWORD *v8; // rdi
  struct _BASEOBJECT *v9; // rax
  __int64 v11[6]; // [rsp+40h] [rbp-30h] BYREF
  struct PDEV *v12; // [rsp+A0h] [rbp+30h] BYREF
  struct PDEV *v13; // [rsp+B0h] [rbp+40h] BYREF
  char v14; // [rsp+B8h] [rbp+48h] BYREF

  WdLogSingleEntry2(4LL, (__int64)a1, 1LL);
  v3 = SGDGetSessionState(v2);
  v13 = a1;
  v4 = 0LL;
  v5 = *(_QWORD *)(v3 + 24);
  SPRITELOCK::SPRITELOCK((SPRITELOCK *)&v14, (struct PDEVOBJ *)&v13);
  PDEVOBJ::PDEVOBJ((PDEVOBJ *)&v12, (char *)a1, v6);
  v7 = v12;
  if ( v12 )
  {
    v8 = PALLOCMEM(0x888uLL, 0x706D7447u);
    if ( v8 && qword_1C028C7C0 && (int)qword_1C028C7C0() >= 0 && (unsigned int)bSpEnableSprites((__int64)v7) )
    {
      if ( qword_1C028C7D0 && (int)qword_1C028C7D0() >= 0 )
      {
        vEnableSynchronize((__int64)v7);
      }
      v8[122] = v8 + 68;
      *((_DWORD *)v8 + 182) = 0;
      *(_DWORD *)(v8[122] + 176LL) = 0xFFFFFF;
      *((_DWORD *)v8 + 30) = 0;
      *(_QWORD *)(v8[122] + 248LL) = 0LL;
      v9 = HmgShareLockCheck(*(struct HOBJ__ **)(v5 + 224), 16);
      HmgShareLockResult<BRUSH>::HmgShareLockResult<BRUSH>((__int64)v11, (__int64)v9);
      *((_QWORD *)v7 + 196) = 0LL;
      *((_QWORD *)v7 + 193) = 0LL;
      *((_DWORD *)v7 + 388) = 0;
      EBRUSHOBJ::vInitBrush(
        (int *)v7 + 384,
        (__int64)v8,
        v11[0],
        *(_QWORD *)(v5 + 6000),
        *(_QWORD *)(*((_QWORD *)v7 + 316) + 128LL),
        *((_QWORD *)v7 + 316),
        1u);
      HmgShareLockResult<BRUSH>::~HmgShareLockResult<BRUSH>((__int64)v11);
      EngAcquireSemaphore(*(HSEMAPHORE *)(v5 + 8));
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v5 + 8), 16);
      --*((_DWORD *)a1 + 3);
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v5 + 8));
      GreReleaseSemaphoreInternal(*(_ERESOURCE **)(v5 + 8));
      PDEVOBJ::vUnreferencePdev(&v13);
      PDEVOBJ::bDisabled((PDEVOBJ *)&v12, *((_DWORD *)a1 + 10) & 0x400);
      v4 = (__int64)v7;
      goto LABEL_11;
    }
    PDEVOBJ::vClearSurface((PDEVOBJ *)&v12);
    PDEVOBJ::vUnreferencePdev(&v12);
    if ( v8 )
    {
LABEL_11:
      Win32FreePool((char *)v8);
    }
  }
  WdLogSingleEntry1(5LL, v4);
  SPRITELOCK::~SPRITELOCK((SPRITELOCK *)&v14);
  return v4;
}

/*
 * XREFs of ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAVPDEVOBJ@@PEAVPFFOBJ@@H@Z
 * Callers:
 *     ?bMakeInactiveHelper@RFONTOBJ@@QEAAHPEAPEAVRFONT@@@Z
 *     ?RestartInactiveHelper@@YAXPEAVRFONT@@@Z
 *     ?vRestartKillEudcRFONTs@@YAXPEAVRFONT@@@Z
 *     ?vRestartRemoveAllInactiveRFONTs@@YAXPEAPEAVRFONT@@@Z
 *     bUnloadEudcFont
 *     RFONTOBJ_vDeleteRFONTWrap
 *     vKillRFONTList
 *     vRemoveAllInactiveRFONTs
 * Callees:
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0DJAAA@$0DJA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ??0NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@_N@Z
 *     ??1NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?bActive@RFONTOBJ@@QEBA_NAEBVSEMOBJSHARED@@@Z
 *     ?cInactive@PDEVOBJ@@QEAAIXZ
 *     ?DestroyFont@PDEVOBJ@@QEAAXPEAU_FONTOBJ@@@Z
 *     ?prfntInactive@PDEVOBJ@@QEAAPEAVRFONT@@PEAV2@@Z
 *     ?prfntInactive@PDEVOBJ@@QEAAPEAVRFONT@@XZ
 *     ?vDeleteCache@RFONTOBJ@@QEAAXXZ
 *     ?vDeleteRFONTRef@PFFOBJ@@QEAAXXZ
 *     ?vFreepfdg@PFEOBJ@@QEAAXXZ
 *     ?vRemove@RFONTOBJ@@QEAAXPEAPEAVRFONT@@W4_RFL_TYPE@@@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 */

void __fastcall RFONTOBJ::vDeleteRFONT(struct _FONTOBJ **this, struct PDEVOBJ *a2, struct PFFOBJ *a3, int a4)
{
  struct _FONTOBJ *v6; // rdx
  Gre::Base *v9; // rcx
  bool v10; // si
  __int64 v11; // rdx
  const struct SEMOBJSHARED *v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  PVOID pvConsumer; // rcx
  int v17; // [rsp+40h] [rbp-20h]
  __int64 *pvProducer; // [rsp+50h] [rbp-10h] BYREF
  struct RFONT *sizLogResPpi; // [rsp+90h] [rbp+30h] BYREF
  __int64 v20; // [rsp+98h] [rbp+38h] BYREF
  char v21; // [rsp+A0h] [rbp+40h] BYREF

  v6 = *this;
  pvProducer = (__int64 *)(*this)[1].pvProducer;
  sizLogResPpi = (struct RFONT *)v6[1].sizLogResPpi;
  if ( *((_QWORD *)sizLogResPpi + 376) && a4 )
  {
    PDEVOBJ::DestroyFont((PDEVOBJ *)&sizLogResPpi, v6);
  }
  v9 = *(Gre::Base **)&(*this)[1].ulStyleSize;
  if ( v9 )
  {
    v20 = *(_QWORD *)&(*this)[1].ulStyleSize;
    v10 = (*((_DWORD *)v9 + 10) & 1) != 0 && *((_DWORD *)v9 + 2);
    NEEDDYNAMICMODECHANGESHARELOCK::NEEDDYNAMICMODECHANGESHARELOCK(
      (NEEDDYNAMICMODECHANGESHARELOCK *)&sizLogResPpi,
      *((_BYTE *)v9 + 40) & 1);
    NEEDGRELOCK::vLock((__int64)&v21, (__int64)&v20);
    if ( v10 )
    {
      GreAcquireSemaphore(*(_QWORD *)(v20 + 48));
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"pdoCon.hsemDevLock()", *(_QWORD *)(v20 + 48), 11LL);
    }
    v11 = v20;
    if ( *(_QWORD *)(v20 + 3008) && a4 )
    {
      PDEVOBJ::DestroyFont((PDEVOBJ *)&v20, *this);
      v11 = v20;
    }
    if ( v10 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"pdoCon.hsemDevLock()", *(_QWORD *)(v11 + 48));
      GreReleaseSemaphoreInternal(*(_QWORD *)(v20 + 48));
    }
    NEEDGRELOCK::vUnlock((__int64)&v21);
    NEEDDYNAMICMODECHANGESHARELOCK::~NEEDDYNAMICMODECHANGESHARELOCK((NEEDDYNAMICMODECHANGESHARELOCK *)&sizLogResPpi);
  }
  v20 = *((_QWORD *)Gre::Base::Globals(v9) + 3);
  GreAcquireSemaphore(v20);
  if ( RFONTOBJ::bActive((RFONTOBJ *)this, v12) )
  {
    v17 = 0;
    DbgkWerCaptureLiveKernelDump(
      (__int64)L"win32kfull.sys",
      356LL,
      49LL,
      SHIDWORD((*this)[10].iTTUniq),
      0LL,
      0LL,
      0LL,
      0LL,
      v17);
  }
  if ( a2 )
  {
    sizLogResPpi = PDEVOBJ::prfntInactive(a2);
    RFONTOBJ::vRemove((__int64)this, &sizLogResPpi, 1);
    PDEVOBJ::prfntInactive(a2, sizLogResPpi);
    v13 = PDEVOBJ::cInactive(a2);
    v14 = *(_QWORD *)a2;
    v15 = v13 - 1;
    if ( (*(_DWORD *)(*(_QWORD *)a2 + 40LL) & 0x800000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v14 + 3496) + 1528LL) = v15;
    }
    else
    {
      *(_DWORD *)(v14 + 1528) = v15;
    }
  }
  if ( a3 )
  {
    sizLogResPpi = *(struct RFONT **)(*(_QWORD *)a3 + 72LL);
    RFONTOBJ::vRemove((__int64)this, &sizLogResPpi, 0);
    *(_QWORD *)(*(_QWORD *)a3 + 72LL) = sizLogResPpi;
  }
  SEMOBJ::vUnlock((SEMOBJ *)&v20);
  PFEOBJ::vFreepfdg(&pvProducer);
  if ( a3 )
  {
    PFFOBJ::vDeleteRFONTRef(a3);
  }
  RFONTOBJ::vDeleteCache((RFONTOBJ *)this);
  pvConsumer = (*this)[10].pvConsumer;
  if ( pvConsumer )
  {
    Win32FreePool(pvConsumer);
  }
  if ( (*this)[13].iTTUniq )
  {
    GreDeleteSemaphore();
  }
  GreDeleteSemaphore((*this)[7].pvProducer);
  FreeIsolatedType<NSInstrumentation::CTypeIsolation<233472,912>>((Gre::Base *)*this);
  *this = 0LL;
}

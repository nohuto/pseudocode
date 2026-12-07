/*
 * XREFs of ?dtorHelper@RFONTOBJ@@QEAAXXZ
 * Callers:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?GreExtTextOutWLocked@@YAHAEAVXDCOBJ@@HHIPEAUtagRECT@@PEAGHPEAHKPEAXKAEBUTag@RFONTOBJ@@@Z
 *     ?GreGetGlyphOutlineInternal@@YAKPEAUHDC__@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@HW4EntryPoint@RFONTOBJ@@@Z
 *     RFONTOBJ_dtorHelperWrap
 * Callees:
 *     ?vUnlockEUDCFontsGlyphCache@RFONTOBJ@@QEAAXXZ
 */

void __fastcall RFONTOBJ::dtorHelper(RFONTOBJ *this)
{
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rdx

  GreAcquireSemaphore(*(_QWORD *)(*(_QWORD *)this + 848LL));
  v2 = *(_DWORD *)(*(_QWORD *)this + 712LL);
  RFONTOBJ::vUnlockEUDCFontsGlyphCache(this);
  if ( (v2 & 1) != 0 )
  {
    v4 = *(_QWORD *)(SGDGetSessionState(v3) + 32);
    GreAcquireSemaphore(*(_QWORD *)(v4 + 13272));
    v5 = *(_QWORD *)(v4 + 13272);
    --*(_DWORD *)(v4 + 13300);
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreFullGlobals.hsemEUDC1", v5);
    GreReleaseSemaphoreInternal(*(_QWORD *)(v4 + 13272));
  }
  *(_DWORD *)(*(_QWORD *)this + 712LL) &= 0xFFFFFEFE;
  EtwTraceGreLockReleaseSemaphore((__int64)L"prfnt->hsemEUDC", *(_QWORD *)(*(_QWORD *)this + 848LL));
  GreReleaseSemaphoreInternal(*(_QWORD *)(*(_QWORD *)this + 848LL));
}

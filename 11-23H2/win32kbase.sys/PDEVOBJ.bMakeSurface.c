/*
 * XREFs of ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 * Callers:
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ??1ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?vFilterDriverHooks@PDEVOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     bSpEnableSprites
 *     Feature_1474291000__private_IsEnabledDeviceUsage
 *     HmgIncrementShareReferenceCount
 *     HmgShareLock
 *     vEnableSynchronize
 */

__int64 __fastcall PDEVOBJ::bMakeSurface(PDEVOBJ *this, struct HOBJ__ *a2)
{
  __int64 v2; // rbx
  unsigned int v3; // edi
  __int64 v7; // rcx
  struct Gre::Base::SESSION_GLOBALS *v8; // r8
  unsigned int v9; // ebp
  void (__fastcall *v10)(__int64, __int64); // rax
  _BYTE v11[32]; // [rsp+30h] [rbp-B8h] BYREF
  struct _BASEOBJECT *v12; // [rsp+50h] [rbp-98h]
  _BYTE v13[96]; // [rsp+60h] [rbp-88h] BYREF

  v2 = *(_QWORD *)this;
  v3 = 0;
  if ( *(_QWORD *)(*(_QWORD *)this + 2528LL) )
  {
    return 1LL;
  }
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v13);
  if ( a2
    || *(_QWORD *)(v2 + 2688)
    && (a2 = (struct HOBJ__ *)(*(__int64 (__fastcall **)(_QWORD))(v2 + 2688))(*(_QWORD *)(*(_QWORD *)this + 1768LL))) != 0LL )
  {
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      v8 = *(struct Gre::Base::SESSION_GLOBALS **)(SGDGetSessionState(v7) + 24);
    }
    else
    {
      v8 = (struct Gre::Base::SESSION_GLOBALS *)&Gre::Base::UnusedGlobals;
    }
    SURFREF::SURFREF((SURFREF *)v11, a2, v8);
    if ( v12 )
    {
      *((_DWORD *)v12 + 28) |= 0x80000000;
      if ( (unsigned int)Feature_1474291000__private_IsEnabledDeviceUsage() || (*(_DWORD *)(v2 + 40) & 0x8000) == 0 )
      {
        HmgIncrementShareReferenceCount(v12);
      }
      *(_QWORD *)(*(_QWORD *)this + 2528LL) = v12;
      if ( !*((_DWORD *)v12 + 24) )
      {
        *((_DWORD *)v12 + 24) = *(_DWORD *)(*(_QWORD *)this + 2076LL);
      }
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 2528LL) + 128LL) = *(_QWORD *)(*(_QWORD *)this + 1776LL);
      if ( (*(_DWORD *)(*(_QWORD *)this + 1792LL) & 0x8000000) != 0 )
      {
        *((_DWORD *)v12 + 28) |= 0x80000u;
      }
      HmgShareLock(**(struct HOBJ__ ***)(*(_QWORD *)this + 1776LL), 8);
      if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 1) != 0
        && qword_1C028CB38
        && (int)qword_1C028CB38() >= 0
        && qword_1C028CB40 )
      {
        qword_1C028CB40(v2, 0xFFFFFFFFLL, 0xFFFFFFFFLL, 1LL);
      }
      PDEVOBJ::vFilterDriverHooks(this);
      v9 = (unsigned int)bSpEnableSprites(v2);
      vEnableSynchronize(v2);
      v10 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)this + 1744LL);
      if ( v10 )
      {
        v10(
          (*(_QWORD *)(*(_QWORD *)this + 2528LL) + 24LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)this + 2528LL) != 0LL),
          4LL);
      }
      v3 = v9;
    }
    SURFREF::~SURFREF((SURFREF *)v11);
  }
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v13);
  return v3;
}

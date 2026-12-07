/*
 * XREFs of ?MmMapViewOfSection@UmfdHostLifeTimeManager@@SAJPEAXPEAPEAX_K2PEAT_LARGE_INTEGER@@PEA_KW4_SECTION_INHERIT@@KK4@Z
 * Callers:
 *     ?UmfdEscEngMapFontFileFD@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     cMapRemoteFonts
 *     EngMapFontFileFDInternal
 * Callees:
 *     ??0UmfdHostSharedReadyLock@UmfdHostLifeTimeManager@@QEAA@XZ
 *     ??1AutoSharedUmfdLookupLock@@QEAA@XZ
 */

__int64 __fastcall UmfdHostLifeTimeManager::MmMapViewOfSection(
        __int64 a1,
        void **a2,
        __int64 a3,
        __int64 a4,
        union _LARGE_INTEGER *a5,
        unsigned __int64 *a6,
        enum _SECTION_INHERIT a7,
        unsigned int a8,
        unsigned int a9,
        unsigned __int64 *a10)
{
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdi
  unsigned int v16; // ebx
  __int64 v18; // [rsp+38h] [rbp-20h]
  __int64 v19; // [rsp+40h] [rbp-18h]
  __int64 v20; // [rsp+48h] [rbp-10h]
  __int64 v21; // [rsp+70h] [rbp+18h] BYREF

  v21 = a3;
  UmfdHostLifeTimeManager::UmfdHostSharedReadyLock::UmfdHostSharedReadyLock((UmfdHostLifeTimeManager::UmfdHostSharedReadyLock *)&v21);
  if ( *(_BYTE *)(*(_QWORD *)(SGDGetSessionState(v13) + 32) + 23536LL) )
  {
    v15 = *(_QWORD *)(SGDGetSessionState(v14) + 32);
    LODWORD(v20) = 2;
    LODWORD(v19) = 0x400000;
    LODWORD(v18) = 2;
    v16 = MmMapViewOfSection(
            a1,
            *(_QWORD *)(v15 + 23496),
            (__int64)a2,
            0LL,
            a4,
            (__int64)a5,
            (__int64)a6,
            v18,
            v19,
            v20);
    *a10 = *(_QWORD *)(v15 + 23488);
    AutoSharedUmfdLookupLock::~AutoSharedUmfdLookupLock((AutoSharedUmfdLookupLock *)&v21);
    return v16;
  }
  else
  {
    if ( v21 )
    {
      GreReleasePushLockShared(v21);
      KeLeaveCriticalRegion();
    }
    return 3221225473LL;
  }
}

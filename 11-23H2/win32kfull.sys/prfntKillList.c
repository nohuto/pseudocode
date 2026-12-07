/*
 * XREFs of prfntKillList
 * Callers:
 *     ?bUnloadAllButPermanentFonts@PFTOBJ@@QEAAHH@Z
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@PEAPEAV2@K@Z
 * Callees:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bActive@RFONTOBJ@@QEBA_NAEBVSEMOBJSHARED@@@Z
 *     ?cInactive@PDEVOBJ@@QEAAIXZ
 *     ?prfntActive@PDEVOBJ@@QEAAPEAVRFONT@@XZ
 *     ?prfntInactive@PDEVOBJ@@QEAAPEAVRFONT@@XZ
 *     ?vInsert@RFONTOBJ@@QEAAXPEAPEAVRFONT@@W4_RFL_TYPE@@@Z
 *     ?vRemove@RFONTOBJ@@QEAAXPEAPEAVRFONT@@W4_RFL_TYPE@@@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 */

unsigned __int64 __fastcall prfntKillList(Gre::Base *a1)
{
  unsigned __int64 v1; // rdi
  struct Gre::Base::SESSION_GLOBALS *v3; // rbx
  Gre::Base *v4; // rcx
  struct Gre::Base::SESSION_GLOBALS *v5; // rsi
  __int64 *v6; // rbx
  struct RFONT *v7; // rdi
  const struct SEMOBJSHARED *v8; // rdx
  struct RFONT *v9; // rax
  __int64 v10; // rdx
  __int64 *v11; // rdx
  struct RFONT *v12; // rdi
  const struct SEMOBJSHARED *v13; // rcx
  struct RFONT *v14; // rax
  __int64 *v15; // rdx
  int v16; // ecx
  __int64 v18; // [rsp+20h] [rbp-20h] BYREF
  __int64 v19; // [rsp+28h] [rbp-18h] BYREF
  __int64 v20; // [rsp+30h] [rbp-10h] BYREF
  struct RFONT *v21; // [rsp+78h] [rbp+38h] BYREF
  __int64 *v22; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int64 v23; // [rsp+88h] [rbp+48h] BYREF

  v1 = 0LL;
  v23 = 0LL;
  v3 = Gre::Base::Globals(a1);
  v20 = *((_QWORD *)v3 + 3);
  GreAcquireSemaphore(v20);
  v19 = *((_QWORD *)v3 + 1);
  GreAcquireSemaphore(v19);
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v5 = Gre::Base::Globals(v4);
  }
  else
  {
    v5 = (struct Gre::Base::SESSION_GLOBALS *)Gre::Base::UnusedGlobals;
  }
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    GreAcquireHmgrSemaphore((__int64)v5);
  }
  else
  {
    GreAcquireHmgrSemaphore();
  }
  v6 = (__int64 *)*((_QWORD *)v3 + 760);
  if ( v6 )
  {
    do
    {
      if ( (v6[5] & 1) != 0 )
      {
        v22 = v6;
        v7 = PDEVOBJ::prfntActive((PDEVOBJ *)&v22);
        while ( v7 )
        {
          v8 = *(const struct SEMOBJSHARED **)a1;
          v9 = v7;
          v21 = v7;
          v7 = (struct RFONT *)*((_QWORD *)v7 + 84);
          if ( *((const struct SEMOBJSHARED **)v9 + 16) == v8 && !RFONTOBJ::bActive((RFONTOBJ *)&v21, v8) )
          {
            v18 = *(_QWORD *)(v10 + 72);
            RFONTOBJ::vRemove((__int64)&v21, &v18, 0);
            *(_QWORD *)(*(_QWORD *)a1 + 72LL) = v18;
            if ( (v6[5] & 0x800000) != 0 )
            {
              v11 = (__int64 *)v6[437];
            }
            else
            {
              v11 = v6;
            }
            RFONTOBJ::vRemove((__int64)&v21, v11 + 189, 1);
            RFONTOBJ::vInsert((unsigned __int64 *)&v21, &v23, 1);
          }
          v21 = 0LL;
          RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v21);
        }
        v12 = PDEVOBJ::prfntInactive((PDEVOBJ *)&v22);
        while ( v12 )
        {
          v13 = *(const struct SEMOBJSHARED **)a1;
          v14 = v12;
          v21 = v12;
          v12 = (struct RFONT *)*((_QWORD *)v12 + 84);
          if ( *((const struct SEMOBJSHARED **)v14 + 16) == v13 )
          {
            v18 = *((_QWORD *)v13 + 9);
            RFONTOBJ::vRemove((__int64)&v21, &v18, 0);
            *(_QWORD *)(*(_QWORD *)a1 + 72LL) = v18;
            if ( (v6[5] & 0x800000) != 0 )
            {
              v15 = (__int64 *)v6[437];
            }
            else
            {
              v15 = v6;
            }
            RFONTOBJ::vRemove((__int64)&v21, v15 + 190, 1);
            RFONTOBJ::vInsert((unsigned __int64 *)&v21, &v23, 1);
            v16 = PDEVOBJ::cInactive((PDEVOBJ *)&v22) - 1;
            if ( (v6[5] & 0x800000) != 0 )
            {
              *(_DWORD *)(v6[437] + 1528) = v16;
            }
            else
            {
              *((_DWORD *)v6 + 382) = v16;
            }
          }
          v21 = 0LL;
          RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v21);
        }
      }
      v6 = (__int64 *)*v6;
    }
    while ( v6 );
    v1 = v23;
  }
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    GreReleaseHmgrSemaphore((__int64)v5);
  }
  else
  {
    GreReleaseHmgrSemaphore();
  }
  SEMOBJ::vUnlock((SEMOBJ *)&v19);
  SEMOBJ::vUnlock((SEMOBJ *)&v20);
  return v1;
}

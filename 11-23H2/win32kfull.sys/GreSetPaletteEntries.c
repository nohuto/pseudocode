/*
 * XREFs of GreSetPaletteEntries
 * Callers:
 *     <none>
 * Callees:
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??0MDCOBJA@@QEAA@PEAUHDC__@@H@Z
 *     ?ulSetEntries@XEPALOBJ@@QEAAKKKPEBUtagPALETTEENTRY@@@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 */

__int64 __fastcall GreSetPaletteEntries(__int64 a1, unsigned int a2, unsigned int a3, struct tagPALETTEENTRY *a4)
{
  unsigned int v7; // r15d
  Gre::Base *v8; // rcx
  __int64 v9; // rbx
  Gre::Base *v10; // rcx
  struct Gre::Base::SESSION_GLOBALS *v11; // rsi
  __int64 v12; // rdi
  __int64 *v13; // rcx
  __int64 v14; // r14
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-30h] BYREF
  __int64 v18; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v19[4]; // [rsp+30h] [rbp-20h] BYREF

  v7 = 0;
  EPALOBJ::EPALOBJ((EPALOBJ *)&v17, a1);
  v9 = v17;
  if ( v17 )
  {
    v18 = *((_QWORD *)Gre::Base::Globals(v8) + 5);
    GreAcquireSemaphore(v18);
    v7 = XEPALOBJ::ulSetEntries((XEPALOBJ *)&v17, a2, a3, a4);
    v11 = IsGlobalsOptimizationFeatureEnabled()
        ? Gre::Base::Globals(v10)
        : (struct Gre::Base::SESSION_GLOBALS *)Gre::Base::UnusedGlobals;
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      GreAcquireHmgrSemaphore((__int64)v11);
    }
    else
    {
      GreAcquireHmgrSemaphore();
    }
    v12 = *(_QWORD *)(v9 + 40);
    while ( v12 )
    {
      MDCOBJA::MDCOBJA((MDCOBJA *)v19, v12);
      v13 = (__int64 *)v19[0];
      if ( !v19[0] )
      {
        break;
      }
      *(_DWORD *)(v19[0] + 316LL) |= 0xFu;
      LODWORD(v17) = 0;
      v12 = v13[123];
      v14 = *v13;
      HmgDecrementShareReferenceCountEx((__int64)v13, (__int64)&v17);
      if ( (_DWORD)v17 )
      {
        GrepDeleteDC(v14, 0x2000000LL);
      }
    }
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      GreReleaseHmgrSemaphore((__int64)v11);
    }
    else
    {
      GreReleaseHmgrSemaphore(v15);
    }
    SEMOBJ::vUnlock((SEMOBJ *)&v18);
    if ( v9 )
    {
      DEC_SHARE_REF_CNT(v9);
    }
  }
  return v7;
}

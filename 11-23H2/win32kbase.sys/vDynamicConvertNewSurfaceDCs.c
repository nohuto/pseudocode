/*
 * XREFs of vDynamicConvertNewSurfaceDCs
 * Callers:
 *     bDynamicProcessAllDriverRealizations
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     HmgDecrementShareReferenceCountEx
 *     HmgIncrementShareReferenceCount
 *     HmgQueryAltLock
 *     HmgSafeNextObjt
 */

void __fastcall vDynamicConvertNewSurfaceDCs(__int64 a1, __int64 a2)
{
  unsigned int v3; // esi
  DC *v4; // rdi
  __int64 v5; // rbx
  struct _BASEOBJECT *v6; // rbp
  int AltLock; // eax
  DC *v8; // [rsp+50h] [rbp+18h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v9; // [rsp+58h] [rbp+20h] BYREF

  MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v9);
  v3 = 0;
  v8 = 0LL;
  while ( 1 )
  {
    v3 = HmgSafeNextObjt(v3, 1, &v8);
    if ( !v3 )
    {
      break;
    }
    v4 = v8;
    v5 = *((_QWORD *)v8 + 62);
    if ( v5 )
    {
      v6 = *(struct _BASEOBJECT **)(v5 + 560);
      if ( v6 )
      {
        DC::pSurface(v8, *(struct SURFACE **)(v5 + 560));
        *((_DWORD *)v4 + 79) |= 0xFu;
        HmgIncrementShareReferenceCount(v6);
        AltLock = HmgQueryAltLock(*(_QWORD *)v5);
        if ( AltLock == 1 )
        {
          *(_QWORD *)(v5 + 560) = 0LL;
          SURFACE::bDeleteSurface(v5, 0, 0);
          if ( v5 == a2 )
          {
            break;
          }
        }
        else
        {
          HmgDecrementShareReferenceCountEx(v5, 0LL);
        }
      }
    }
  }
  MLOCKFAST::~MLOCKFAST(&v9);
}

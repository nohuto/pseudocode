/*
 * XREFs of ?vMarkSurfacesWithHDEV@@YAXPEAVPDEV@@@Z
 * Callers:
 *     ?vUnreferencePdevWorker@@YAXPEAUtagUNREFDATA@@@Z
 * Callees:
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?hdev@SURFACE@@QEAAXPEAUHDEV__@@@Z
 *     HmgSafeNextObjt
 */

void __fastcall vMarkSurfacesWithHDEV(struct PDEV *a1)
{
  __int64 v2; // rdx
  signed __int64 v3; // rcx
  unsigned int v4; // ebx
  SURFACE *v5; // [rsp+30h] [rbp+8h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  v3 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 6088), 1uLL) & 0xF;
  *(_QWORD *)(v2 + 16LL * (unsigned int)v3 + 6104) = a1;
  *(_QWORD *)(v2 + 16 * (v3 + 382)) = *((_QWORD *)a1 + 221);
  MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v6);
  v4 = 0;
  v5 = 0LL;
  while ( 1 )
  {
    v4 = HmgSafeNextObjt(v4, 5, &v5);
    if ( !v4 )
    {
      break;
    }
    if ( *((struct PDEV **)v5 + 6) == a1 )
    {
      SURFACE::hdev(v5, 0LL);
    }
  }
  MLOCKFAST::~MLOCKFAST(&v6);
}

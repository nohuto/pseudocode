/*
 * XREFs of EngDeleteRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0EngModeState@@QEAA@XZ
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 *     GreGetObjectOwner
 */

void __stdcall EngDeleteRgn(HANDLE hrgn)
{
  struct HOBJ__ *v2[9]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v3; // [rsp+70h] [rbp+8h] BYREF

  EngModeState::EngModeState((EngModeState *)&v3);
  if ( !(unsigned int)GreGetObjectOwner((unsigned int)hrgn, 4) )
  {
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v2, (struct HOBJ__ *)hrgn, 1, 0);
    if ( v2[0] )
    {
      RGNOBJAPI::bDeleteRGNOBJAPI(v2);
    }
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v2);
  }
  if ( v3 )
  {
    *(_DWORD *)(v3 + 328) &= ~0x10u;
  }
}

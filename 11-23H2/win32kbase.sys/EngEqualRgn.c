/*
 * XREFs of EngEqualRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0EngModeState@@QEAA@XZ
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?GreEqualRgn@@YAHAEAVRGNOBJAPI@@0@Z
 *     GreGetObjectOwner
 */

BOOL __stdcall EngEqualRgn(HANDLE hrgn1, HANDLE hrgn2)
{
  int v4; // ebx
  _BYTE v6[56]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v7[64]; // [rsp+58h] [rbp-40h] BYREF
  __int64 v8; // [rsp+B0h] [rbp+18h] BYREF

  EngModeState::EngModeState((EngModeState *)&v8);
  if ( (unsigned int)GreGetObjectOwner((unsigned int)hrgn1, 4)
    || (unsigned int)GreGetObjectOwner((unsigned int)hrgn2, 4) )
  {
    v4 = 0;
  }
  else
  {
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v7, (struct HOBJ__ *)hrgn1, 1, 0);
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v6, (struct HOBJ__ *)hrgn2, 1, 0);
    v4 = GreEqualRgn((struct RGNOBJAPI *)v7, (struct RGNOBJAPI *)v6);
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v6);
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v7);
  }
  if ( v8 )
  {
    *(_DWORD *)(v8 + 328) &= ~0x10u;
  }
  return v4;
}

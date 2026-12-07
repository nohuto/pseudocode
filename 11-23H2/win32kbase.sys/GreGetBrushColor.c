/*
 * XREFs of GreGetBrushColor
 * Callers:
 *     <none>
 * Callees:
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 */

__int64 __fastcall GreGetBrushColor(struct HOBJ__ *a1)
{
  unsigned int v2; // edi
  _QWORD v4[7]; // [rsp+20h] [rbp-38h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v5; // [rsp+68h] [rbp+10h] BYREF

  v2 = -1;
  MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v5);
  BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v4, a1);
  if ( v4[0] && (unsigned int)(*(_DWORD *)(v4[0] + 80LL) - 6) <= 1 )
  {
    v2 = *(_DWORD *)(v4[0] + 76LL);
  }
  BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v4);
  MLOCKFAST::~MLOCKFAST(&v5);
  return v2;
}

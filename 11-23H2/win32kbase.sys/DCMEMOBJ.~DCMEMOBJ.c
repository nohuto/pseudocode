/*
 * XREFs of ??1DCMEMOBJ@@QEAA@XZ
 * Callers:
 *     GreCreateDisplayDC
 * Callees:
 *     ??0DCOBJ@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?GrepDeleteDCOBJ@@YAHAEAVXDCOBJ@@KPEAH@Z
 */

void __fastcall DCMEMOBJ::~DCMEMOBJ(DCMEMOBJ *this)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rax
  __int64 v3; // rax
  bool v4; // zf
  _QWORD v5[9]; // [rsp+20h] [rbp-48h] BYREF
  int v6; // [rsp+70h] [rbp+8h] BYREF

  if ( *(_QWORD *)this )
  {
    v2 = (struct Gre::Base::SESSION_GLOBALS *)XDCOBJ::GreBaseGlobalsCached(this);
    DCOBJ::DCOBJ((DCOBJ *)v5, v2);
    v3 = *(_QWORD *)this;
    *(_QWORD *)this = 0LL;
    v4 = *((_DWORD *)this + 8) == 0;
    v5[0] = v3;
    if ( v4 )
    {
      v6 = 0;
      GrepDeleteDCOBJ((struct XDCOBJ *)v5, 0x400000u, &v6);
    }
    DCOBJ::~DCOBJ((DCOBJ *)v5);
  }
}

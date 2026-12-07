/*
 * XREFs of GreMarkDCUnreadable
 * Callers:
 *     InitUserScreen
 * Callees:
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?vAltUnlockFast@XDCOBJ@@QEAAXXZ
 *     HmgShareLockEx
 */

void __fastcall GreMarkDCUnreadable(struct HOBJ__ *a1)
{
  HDC *v2; // rbx
  HDC v3; // rax
  HDC *v4[5]; // [rsp+20h] [rbp-28h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v5; // [rsp+58h] [rbp+10h] BYREF

  XDCOBJ::XDCOBJ((XDCOBJ *)v4);
  v4[0] = (HDC *)HmgShareLockEx(a1, 1, 0);
  v2 = v4[0];
  MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v5);
  if ( v2 )
  {
    *((_DWORD *)v2[62] + 28) |= 0x10000000u;
    v3 = v2[6];
    *((_DWORD *)v3 + 43) |= 0x10000000u;
    *((_DWORD *)v3 + 45) |= 0x10000000u;
    XDCOBJ::vAltUnlockFast(v4);
  }
  MLOCKFAST::~MLOCKFAST(&v5);
}

/*
 * XREFs of GreIncQuotaCount
 * Callers:
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@KHH@Z
 * Callees:
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?HmgpIncProcessHandleCountEx@@YAXPEAU_W32PROCESS@@@Z
 */

void __fastcall GreIncQuotaCount(struct _W32PROCESS *a1)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // [rsp+38h] [rbp+10h] BYREF

  MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v2);
  HmgpIncProcessHandleCountEx(a1);
  MLOCKFAST::~MLOCKFAST(&v2);
}

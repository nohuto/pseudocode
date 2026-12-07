/*
 * XREFs of GreDecQuotaCount
 * Callers:
 *     <none>
 * Callees:
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 */

void __fastcall GreDecQuotaCount(__int64 a1)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // [rsp+30h] [rbp+8h] BYREF

  MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v2);
  --*(_DWORD *)(a1 + 60);
  MLOCKFAST::~MLOCKFAST(&v2);
}

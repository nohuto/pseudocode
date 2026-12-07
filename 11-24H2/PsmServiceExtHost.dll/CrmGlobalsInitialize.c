/*
 * XREFs of CrmGlobalsInitialize
 * Callers:
 *     PsmCrmCleanup
 *     PsmCrmStart
 * Callees:
 *     CempLockInitialize
 *     memset_0
 */

__int64 CrmGlobalsInitialize()
{
  __int64 result; // rax

  memset_0(&CrmGlobals, 0, 0x3B8uLL);
  CempLockInitialize((__int64)&stru_1800EBB88);
  Parent = 0LL;
  CempLockInitialize((__int64)&CrmGlobals);
  CempLockInitialize((__int64)&SRWLock);
  Tree = 0LL;
  CempLockInitialize((__int64)&stru_1800EBC58);
  CempLockInitialize((__int64)&stru_1800EBBC8);
  *(_OWORD *)&Context.Ptr = 0LL;
  qword_1800EBC20 = 0LL;
  *(_OWORD *)&Timer = 0LL;
  xmmword_1800EBC10 = 0LL;
  CempLockInitialize((__int64)&Context);
  result = 0LL;
  xmmword_1800EBC10 = 0LL;
  qword_1800EBC20 = 0LL;
  return result;
}

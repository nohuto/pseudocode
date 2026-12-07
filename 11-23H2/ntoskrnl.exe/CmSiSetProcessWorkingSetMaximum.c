/*
 * XREFs of CmSiSetProcessWorkingSetMaximum
 * Callers:
 *     CmpInitializeRegistryProcess
 * Callees:
 *     __security_check_cookie
 *     CmSiRWLockAcquireExclusive
 *     CmSiRWLockReleaseExclusive
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmAdjustWorkingSetSizeEx
 */

__int64 CmSiSetProcessWorkingSetMaximum()
{
  int v0; // ebx
  _BYTE v2[8]; // [rsp+30h] [rbp-48h] BYREF
  _OWORD v3[3]; // [rsp+38h] [rbp-40h] BYREF

  memset(v3, 0, sizeof(v3));
  KiStackAttachProcess(*((_KPROCESS **)&CmpRegistryProcess + 1), 0, (__int64)v3);
  CmSiRWLockAcquireExclusive((volatile signed __int32 *)&xmmword_140C13F30);
  v2[0] = 0;
  v0 = MmAdjustWorkingSetSizeEx(xmmword_140C13F40, 0x4000000uLL, 0, 1, 0, v2);
  if ( v0 >= 0 )
  {
    *((_QWORD *)&xmmword_140C13F40 + 1) = 0x4000000LL;
    v0 = 0;
  }
  CmSiRWLockReleaseExclusive((volatile signed __int64 *)&xmmword_140C13F30);
  KiUnstackDetachProcess((__int64 *)v3, 0);
  return (unsigned int)v0;
}

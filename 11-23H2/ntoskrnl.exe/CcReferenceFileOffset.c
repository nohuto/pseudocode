/*
 * XREFs of CcReferenceFileOffset
 * Callers:
 *     CcPinFileData
 * Callees:
 *     CcAcquireBcbLockAndVacbLock
 *     CcAllocateVacbLevels
 *     CcFreeUnusedVacbLevels
 *     CcReleaseBcbLockAndVacbLock
 *     RtlRaiseStatus
 *     SetVacb
 */

void __fastcall CcReferenceFileOffset(__int64 a1, __int64 a2)
{
  int v4; // edx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+38h] [rbp-10h]
  int v8; // [rsp+3Ch] [rbp-Ch]

  if ( *(__int64 *)(a1 + 32) > 0x2000000 )
  {
    v8 = 0;
    v4 = *(_DWORD *)(a1 + 152);
    v6 = 0LL;
    *((_QWORD *)&v5 + 1) = &v5;
    *(_QWORD *)&v5 = &v5;
    v7 = 0;
    if ( !CcAllocateVacbLevels(CcMaxVacbLevelsSeen - 1, (v4 & 0x200) != 0, (__int64)&v5) )
    {
      RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    CcAcquireBcbLockAndVacbLock(1, a1);
    SetVacb(a1, a2, 0xFFFFFFFFFFFFFFFFuLL, &v5);
    CcReleaseBcbLockAndVacbLock(1, a1);
    CcFreeUnusedVacbLevels((__int64)&v5);
  }
}

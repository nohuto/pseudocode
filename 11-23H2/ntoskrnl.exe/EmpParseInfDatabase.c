/*
 * XREFs of EmpParseInfDatabase
 * Callers:
 *     EmInitSystem
 * Callees:
 *     CmpFreeSectionList
 *     CmpParseInfBuffer
 *     EmpParseCallbacks
 *     EmpParseEntryTypes
 *     EmpParseRules
 *     EmpParseStrings
 *     EmpParseTargetRules
 *     ExAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

__int64 __fastcall EmpParseInfDatabase(_BYTE *a1, unsigned int a2)
{
  __int64 ***v4; // rax
  __int64 ***v5; // rdi
  int v6; // ebx
  char v7; // al
  int v9; // [rsp+40h] [rbp+18h] BYREF

  ExAcquirePushLockExclusiveEx(&EmpParseLock, 0);
  v9 = 0;
  v4 = (__int64 ***)CmpParseInfBuffer(a1, a2, &v9);
  v5 = v4;
  if ( v4 )
  {
    v6 = EmpParseEntryTypes(v4);
    if ( v6 >= 0 )
    {
      v6 = EmpParseCallbacks(v5);
      if ( v6 >= 0 )
      {
        v6 = EmpParseRules(v5);
        if ( v6 >= 0 )
        {
          v6 = EmpParseStrings(v5);
          if ( v6 >= 0 )
          {
            v6 = EmpParseTargetRules(v5);
          }
        }
      }
    }
    CmpFreeSectionList(*v5);
    ExFreePoolWithTag(v5, 0);
  }
  else
  {
    v6 = -1073741816;
  }
  v7 = _InterlockedExchangeAdd64((volatile signed __int64 *)&EmpParseLock, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (v7 & 2) != 0 && (v7 & 4) == 0 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&EmpParseLock);
  }
  KeAbPostRelease((ULONG_PTR)&EmpParseLock);
  return (unsigned int)v6;
}

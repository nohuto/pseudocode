/*
 * XREFs of CmpWaitForLateUnloadWorker
 * Callers:
 *     CmpDeleteKeyObject
 * Callees:
 *     CmLockHive
 *     CmUnlockHive
 *     ExBlockOnAddressPushLock
 */

signed __int32 __fastcall CmpWaitForLateUnloadWorker(__int64 a1)
{
  int v2; // ebx
  signed __int32 result; // eax
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  CmLockHive(a1);
  while ( 1 )
  {
    LODWORD(v4) = *(_DWORD *)(a1 + 4800);
    v2 = v4;
    result = CmUnlockHive(a1);
    if ( !v2 )
    {
      break;
    }
    ExBlockOnAddressPushLock((signed __int64 *)(a1 + 4808), (_QWORD *)(a1 + 4800), &v4, 4uLL, 0LL);
    CmLockHive(a1);
  }
  return result;
}

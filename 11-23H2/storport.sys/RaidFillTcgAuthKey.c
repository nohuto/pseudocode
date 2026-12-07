/*
 * XREFs of RaidFillTcgAuthKey
 * Callers:
 *     RaidActivateTcgLocking
 *     RaidAssignTcgNamespaceLockingObject
 *     RaidAssignTcgRangeLockingObject
 *     RaidDeassignTcgLockingObject
 *     RaidEraseTcgLockingObject
 *     RaidGetTcgLockingObjectMetadata
 *     RaidRevertTcgConfiguration
 *     RaidSetTcgLockingObject
 *     RaidSetTcgLockingObjectAuthKey
 *     RaidSetTcgLockingObjectMetadata
 *     RaidSetTcgSpAuthorityKey
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     RtlStringCbCopyA
 *     TcglibCloseSession
 *     TcglibGetMsid
 *     TcglibOpenSession
 */

__int64 __fastcall RaidFillTcgAuthKey(
        int **a1,
        char a2,
        unsigned int a3,
        const void *a4,
        unsigned int *a5,
        char *pszDest)
{
  int Msid; // ebx
  _OWORD v9[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v10; // [rsp+50h] [rbp-28h]

  Msid = 0;
  v10 = 0LL;
  memset(v9, 0, sizeof(v9));
  if ( a3 && a4 )
  {
    *a5 = a3;
    memmove(a5 + 1, a4, a3);
  }
  else if ( a2 )
  {
    Msid = TcglibOpenSession((__int64)a1, 1, (__int64)v9);
    if ( Msid >= 0 )
    {
      Msid = TcglibGetMsid(a1, (volatile __int32 *)v9, (__int64)a5);
      if ( Msid < 0 )
      {
        RtlStringCbCopyA(pszDest, 0x20uLL, "TcglibGetMsid");
      }
      TcglibCloseSession((volatile __int32 *)a1, (__int64)v9);
    }
    else
    {
      RtlStringCbCopyA(pszDest, 0x20uLL, "TcglibOpenSession");
    }
  }
  return (unsigned int)Msid;
}

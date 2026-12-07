/*
 * XREFs of RaidGetTcgLockingObject
 * Callers:
 *     RaidAssignTcgNamespaceLockingObject
 *     RaidAssignTcgRangeLockingObject
 *     RaidDeassignTcgLockingObject
 *     RaidGetTcgLockingObjectMetadata
 *     RaidSetTcgLockingObject
 *     RaidSetTcgLockingObjectAuthKey
 *     RaidSetTcgLockingObjectMetadata
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbCopyA
 *     TcglibCloseSession
 *     TcglibGetLockingObject
 *     TcglibOpenSession
 */

__int64 __fastcall RaidGetTcgLockingObject(int *a1, unsigned int a2, __int64 a3, char *a4)
{
  int v5; // eax
  volatile __int32 *v8; // rdi
  __int64 v9; // rsi
  int LockingObject; // ebx
  _OWORD v12[3]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v13; // [rsp+50h] [rbp-48h]

  v13 = 0LL;
  v5 = *a1;
  memset(v12, 0, sizeof(v12));
  if ( v5 == 1431193940 )
  {
    if ( (*((_BYTE *)a1 + 451) & 0x40) != 0 )
    {
      return (unsigned int)-1073741637;
    }
    v8 = (volatile __int32 *)*((_QWORD *)a1 + 437);
    if ( !v8 )
    {
      return (unsigned int)-1073741637;
    }
    v9 = *((_QWORD *)a1 + 438);
  }
  else
  {
    if ( v5 != 1094997074 )
    {
      return (unsigned int)-1073741637;
    }
    if ( (*((_BYTE *)a1 + 111) & 0x10) != 0 )
    {
      return (unsigned int)-1073741637;
    }
    v8 = (volatile __int32 *)*((_QWORD *)a1 + 751);
    if ( !v8 )
    {
      return (unsigned int)-1073741637;
    }
    v9 = *((_QWORD *)a1 + 752);
  }
  if ( !v9 )
  {
    return (unsigned int)-1073741637;
  }
  LockingObject = TcglibOpenSession((__int64)v8, 2, (__int64)v12);
  if ( LockingObject >= 0 )
  {
    LockingObject = TcglibGetLockingObject((_DWORD **)v8, (volatile __int32 *)v12, a2, a3);
    if ( LockingObject >= 0 )
    {
      *(_QWORD *)(a3 + 48) *= *(unsigned int *)(v9 + 100);
      *(_QWORD *)(a3 + 56) *= *(unsigned int *)(v9 + 100);
    }
    else
    {
      RtlStringCbCopyA(a4, 0x20uLL, "TcglibGetLockingObject");
    }
    TcglibCloseSession(v8, (__int64)v12);
  }
  else
  {
    RtlStringCbCopyA(a4, 0x20uLL, "TcglibOpenSession");
  }
  return (unsigned int)LockingObject;
}

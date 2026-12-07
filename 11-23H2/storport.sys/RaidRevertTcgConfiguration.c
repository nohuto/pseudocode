/*
 * XREFs of RaidRevertTcgConfiguration
 * Callers:
 *     RaidAdapterStorageTcgRevertConfig
 *     RaidUnitStorageTcgRevertConfig
 * Callees:
 *     __security_check_cookie
 *     RaidFillTcgAuthKey
 *     RtlStringCbCopyA
 *     TcglibCloseSession
 *     TcglibOpenSession
 *     TcglibRevertLockingSpEx
 */

__int64 __fastcall RaidRevertTcgConfiguration(
        int *a1,
        char a2,
        unsigned int a3,
        const void *a4,
        NTSTRSAFE_PSTR pszDest)
{
  int v5; // eax
  int **v7; // rdi
  int v8; // ebx
  __int64 v10; // r8
  _OWORD v11[2]; // [rsp+30h] [rbp-41h] BYREF
  int v12; // [rsp+50h] [rbp-21h]
  _OWORD v13[3]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v14; // [rsp+88h] [rbp+17h]

  v12 = 0;
  v14 = 0LL;
  v5 = *a1;
  memset(v11, 0, sizeof(v11));
  memset(v13, 0, sizeof(v13));
  if ( v5 == 1431193940 )
  {
    if ( (*((_BYTE *)a1 + 451) & 0x40) != 0 || (v7 = (int **)*((_QWORD *)a1 + 437)) == 0LL || !*((_QWORD *)a1 + 438) )
    {
      return (unsigned int)-1073741637;
    }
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
    v7 = (int **)*((_QWORD *)a1 + 751);
    if ( !v7 || !*((_QWORD *)a1 + 752) )
    {
      return (unsigned int)-1073741637;
    }
  }
  v8 = RaidFillTcgAuthKey(v7, 1, a3, a4, (unsigned int *)v11, pszDest);
  if ( v8 >= 0 )
  {
    v8 = TcglibOpenSession((__int64)v7, 1, (__int64)v13);
    if ( v8 >= 0 )
    {
      LOBYTE(v10) = a2;
      v8 = TcglibRevertLockingSpEx((__int64)v7, (volatile __int32 *)v13, v10, (__int64)v11);
      if ( v8 < 0 )
      {
        RtlStringCbCopyA(pszDest, 0x20uLL, "TcglibRevertLockingSpEx");
      }
      TcglibCloseSession((volatile __int32 *)v7, (__int64)v13);
    }
    else
    {
      RtlStringCbCopyA(pszDest, 0x20uLL, "TcglibOpenSession");
    }
  }
  return (unsigned int)v8;
}

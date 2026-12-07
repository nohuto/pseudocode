/*
 * XREFs of GetHmodTableIndex
 * Callers:
 *     _RegisterDManipHook
 *     _RegisterUserApiHook
 *     _SetWinEventHook
 *     zzzSetWindowsHookEx
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_CLIENTLIB@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_CLIENTLIB@@@?$DomainShared@$$V@@QEAA@XZ
 *     __security_check_cookie
 *     UserSetLastError
 */

__int64 __fastcall GetHmodTableIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int16 v5; // dx
  int v6; // ebx
  unsigned __int16 near **v7; // rcx
  unsigned __int16 near **v9; // rcx
  _BYTE v10[48]; // [rsp+30h] [rbp-48h] BYREF

  DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::ObjectLock<>((__int64)v10, a2, a3, a4);
  v5 = UserAddAtomToAtomTableEx(UserLibmgmtAtomTableHandle, a1, 0LL, 2LL);
  if ( v5 )
  {
    v6 = 0;
    if ( catomSysTableEntries > 0 )
    {
      v7 = &aatomSysLoaded;
      do
      {
        if ( *(_WORD *)v7 == v5 )
        {
          break;
        }
        ++v6;
        v7 = (unsigned __int16 near **)((char *)v7 + 2);
      }
      while ( v6 < catomSysTableEntries );
    }
    if ( v6 != catomSysTableEntries )
    {
      UserDeleteAtomFromAtomTable(UserLibmgmtAtomTableHandle);
LABEL_8:
      DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::~ObjectLock<>((__int64)v10);
      return (unsigned int)v6;
    }
    v6 = 0;
    if ( catomSysTableEntries > 0 )
    {
      v9 = &aatomSysLoaded;
      do
      {
        if ( !*(_WORD *)v9 )
        {
          break;
        }
        ++v6;
        v9 = (unsigned __int16 near **)((char *)v9 + 2);
      }
      while ( v6 < catomSysTableEntries );
    }
    if ( v6 != catomSysTableEntries )
    {
LABEL_14:
      *((_WORD *)&aatomSysLoaded + v6) = v5;
      *((_DWORD *)&acatomSysUse + v6) = 0;
      *((_DWORD *)&acatomSysDepends + v6) = 0;
      goto LABEL_8;
    }
    if ( v6 != 32 )
    {
      ++catomSysTableEntries;
      goto LABEL_14;
    }
    UserDeleteAtomFromAtomTable(UserLibmgmtAtomTableHandle);
    UserSetLastError(8);
  }
  DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::~ObjectLock<>((__int64)v10);
  return 0xFFFFFFFFLL;
}

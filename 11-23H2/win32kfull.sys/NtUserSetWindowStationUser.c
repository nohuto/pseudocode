/*
 * XREFs of NtUserSetWindowStationUser
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _SetWindowStationUser
 */

BOOL NtUserSetWindowStationUser(HWINSTA WindowStationHandle, PLUID UserLogonId, PSID UserSid, ULONG UserSidLength)
{
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  _BYTE v15[4]; // [rsp+20h] [rbp-28h] BYREF
  int v16; // [rsp+24h] [rbp-24h]
  PVOID Object; // [rsp+28h] [rbp-20h] BYREF
  _LUID v18; // [rsp+30h] [rbp-18h] BYREF

  v8 = 0;
  Object = 0LL;
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v15);
  LOBYTE(v9) = 1;
  if ( (int)ValidateHwinsta((__int64)WindowStationHandle, v9, 0LL, (__int64)&Object) >= 0 )
  {
    if ( ((unsigned __int8)UserLogonId & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v18 = *UserLogonId;
    if ( UserSid )
    {
      if ( !UserSidLength )
      {
        v16 = 0;
LABEL_9:
        ObfDereferenceObject(Object);
        goto LABEL_10;
      }
      ProbeForRead(UserSid, UserSidLength, 4u);
    }
    v8 = SetWindowStationUser(Object, (__int64 *)&v18, UserSid, UserSidLength);
    goto LABEL_9;
  }
LABEL_10:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v15);
  UserSessionSwitchLeaveCrit(v11, v10, v12, v13);
  return v8;
}

/*
 * XREFs of NtUserCallMsgFilter
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritByVelocity@@QEAA@W4CritOptType@@W4HandleToObjILCheck@@@Z
 *     UserSetLastError
 *     xxxCallMsgFilter
 */

__int64 __fastcall NtUserCallMsgFilter(_OWORD *a1, unsigned int a2)
{
  _BYTE *v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15[2]; // [rsp+38h] [rbp-50h] BYREF
  __int128 v16; // [rsp+48h] [rbp-40h]
  __int128 v17; // [rsp+58h] [rbp-30h]
  __int64 v18; // [rsp+A0h] [rbp+18h] BYREF

  *(_OWORD *)v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  EnterLeaveCritByVelocity::EnterLeaveCritByVelocity((__int64)&v18, 7u, 0);
  v4 = a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v4 = (_BYTE *)MmUserProbeAddress;
  }
  *v4 = *v4;
  v4[47] = v4[47];
  *(_OWORD *)v15 = *a1;
  v16 = a1[1];
  v17 = a1[2];
  if ( (v15[1] & 0xFFFE0000) != 0 )
  {
    UserSetLastError(87);
    UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
    return 0LL;
  }
  else
  {
    v10 = (int)xxxCallMsgFilter((unsigned int *)v15, a2);
    *a1 = *(_OWORD *)v15;
    a1[1] = v16;
    a1[2] = v17;
    UserSessionSwitchLeaveCrit(v12, v11, v13, v14);
    return v10;
  }
}

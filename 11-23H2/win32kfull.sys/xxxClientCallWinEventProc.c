/*
 * XREFs of xxxClientCallWinEventProc
 * Callers:
 *     xxxProcessNotifyWinEvent
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 */

__int64 __fastcall xxxClientCallWinEventProc(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rax
  bool v4; // bl
  int v5; // edi
  __int64 *v6; // rcx
  __int64 result; // rax
  _QWORD v8[2]; // [rsp+38h] [rbp-40h] BYREF
  int v9; // [rsp+48h] [rbp-30h]
  int v10; // [rsp+4Ch] [rbp-2Ch]
  __int64 v11; // [rsp+50h] [rbp-28h]
  int v12; // [rsp+58h] [rbp-20h]
  int v13; // [rsp+5Ch] [rbp-1Ch]
  int v14; // [rsp+60h] [rbp-18h]
  int v15; // [rsp+64h] [rbp-14h]
  int v16; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 v17; // [rsp+88h] [rbp+10h] BYREF
  __int64 v18; // [rsp+90h] [rbp+18h]

  v17 = 0LL;
  v16 = 0;
  v10 = 0;
  v8[0] = a1;
  if ( a2 )
  {
    v3 = *a2;
  }
  else
  {
    v3 = 0LL;
  }
  v8[1] = v3;
  v11 = *(_QWORD *)(a3 + 32);
  v9 = *(_DWORD *)(a3 + 28);
  v12 = *(_DWORD *)(a3 + 40);
  v13 = *(_DWORD *)(a3 + 44);
  v14 = *(_DWORD *)(a3 + 48);
  v15 = *(_DWORD *)(a3 + 52);
  v4 = !IS_USERCRIT_OWNED_EXCLUSIVE() && IS_USERCRIT_OWNED_AT_ALL();
  UserSessionSwitchLeaveCrit();
  EtwTraceBeginCallback(88LL);
  v5 = KeUserModeCallback(88LL, (__int64)v8, 48LL, (__int64)&v17, (__int64)&v16);
  EtwTraceEndCallback(88LL);
  if ( v4 )
  {
    EnterSharedCrit();
  }
  else
  {
    EnterCrit(0LL, 0LL);
  }
  if ( v5 < 0 || v16 != 24 )
  {
    return 0LL;
  }
  v6 = (__int64 *)v17;
  if ( v17 + 8 < v17 || v17 + 8 > MmUserProbeAddress )
  {
    v6 = (__int64 *)MmUserProbeAddress;
  }
  result = *v6;
  v18 = *v6;
  return result;
}

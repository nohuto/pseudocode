/*
 * XREFs of NtUserDispatchMessage
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 *     xxxDispatchMessage
 */

__int64 __fastcall NtUserDispatchMessage(__int128 *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rbx
  int v4; // ecx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rax
  __int128 v12; // [rsp+38h] [rbp-40h] BYREF
  __int128 v13; // [rsp+48h] [rbp-30h]
  __int128 v14; // [rsp+58h] [rbp-20h]

  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  EnterCrit(0LL, 0LL);
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    a1 = (__int128 *)MmUserProbeAddress;
  }
  v12 = *a1;
  v13 = a1[1];
  v14 = a1[2];
  v3 = 0LL;
  if ( (DWORD2(v12) & 0xFFFE0000) != 0 )
  {
    v4 = 87;
  }
  else
  {
    if ( !(_QWORD)v12
      || (v9 = ValidateHwnd(v12), (v2 = v9) == 0)
      || (*(_BYTE *)(*(_QWORD *)(v9 + 40) + 18LL) & 4) == 0
      || (v2 = *(_QWORD *)(v9 + 16), *(_QWORD *)(v2 + 432) == *(_QWORD *)(gptiCurrent + 432LL)) )
    {
      if ( DWORD2(v12) >= 0x400 || !(((unsigned __int16)MessageTable[DWORD2(v12)] >> 13) & 1) )
      {
        v3 = xxxDispatchMessage((__int64)&v12, v2);
        goto LABEL_16;
      }
    }
    v4 = 5;
  }
  UserSetLastError(v4);
LABEL_16:
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v3;
}

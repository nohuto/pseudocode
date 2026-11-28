/*
 * XREFs of ?SetGlobalItemState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180589B70
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeAsync__lambda_af908c1681e7d7cae4033a3e7add4183___ @ 0x180138568 (CSafeElementProxy--InvokeAsync__lambda_af908c1681e7d7cae4033a3e7add4183___.c)
 *     WPP_SF_DD @ 0x18026E248 (WPP_SF_DD.c)
 */

__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::SetGlobalItemState(__int64 a1, int a2, int a3)
{
  _UNKNOWN **v6; // r10
  __int64 v7; // rcx
  int v8; // ebx
  _DWORD v10[10]; // [rsp+30h] [rbp-28h] BYREF

  v6 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x48u, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, a2);
    v6 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( ((unsigned __int8)a2 & (unsigned __int8)(a2 - 1) & 3) == 0 && (a2 & 3) != 0 && (unsigned int)(a3 - 1) <= 2 )
  {
    v7 = *(_QWORD *)(a1 + 24);
    v10[0] = *(_DWORD *)(a1 + 32);
    v10[1] = a2;
    v10[2] = a3;
    v8 = CSafeElementProxy::InvokeAsync__lambda_af908c1681e7d7cae4033a3e7add4183___(v7, (__int64)v10);
    if ( v8 >= 0 )
      return (unsigned int)v8;
    v6 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  else
  {
    v8 = -2147024809;
  }
  if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 2) != 0 )
    WPP_SF_DD((__int64)v6[2], 0x4Au, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, a2);
  return (unsigned int)v8;
}

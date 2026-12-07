/*
 * XREFs of UserRedrawDesktop
 * Callers:
 *     ?DxLddmSharedPrimaryUnLockNotification@@YAJU_LUID@@I@Z
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     xxxInternalInvalidate
 */

__int64 __fastcall UserRedrawDesktop(__int64 a1, __int64 a2)
{
  struct tagWND *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]
  char v13; // [rsp+50h] [rbp+8h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v13, a2);
  v2 = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(gptiCurrent + 464LL) + 8LL) + 24LL);
  ThreadLockAlways((__int64)v2, (__int64)&v11);
  xxxInternalInvalidate(v2, (HRGN)1, 0x485u);
  result = ThreadUnlock1(v4, v3, v5);
  if ( !v13 )
  {
    return UserSessionSwitchLeaveCrit(v8, v7, v9, v10);
  }
  return result;
}

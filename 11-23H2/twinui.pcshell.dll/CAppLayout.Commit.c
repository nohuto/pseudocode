/*
 * XREFs of ?Commit@CAppLayout@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_CommitGutters@CAppLayout@@AEAAJXZ
 *     ?_CommitLayoutItems@CAppLayout@@AEAAJXZ
 *     ?_RemoveItemsByType@CAppLayout@@AEAAXW4APP_LAYOUT_ITEM_TYPE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppLayout::Commit(RTL_SRWLOCK *this)
{
  CAppLayout *v1; // rsi
  RTL_SRWLOCK *v2; // rdi
  int v3; // eax
  const struct LAYOUT_ENVIRONMENT_DETAILS *v4; // rdx
  enum DEVICE_SCALE_FACTOR v5; // r8d
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (CAppLayout *)&this[-5];
  v2 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  CAppLayout::_RemoveItemsByType((__int64)v1, 2);
  v3 = CAppLayout::_CommitLayoutItems(v1);
  v6 = v3;
  if ( v3 < 0 )
  {
    v7 = 1206LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\applayout\\lib\\applayout.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_7;
  }
  v3 = CAppLayout::_CommitGutters(v1, v4, v5);
  v6 = v3;
  if ( v3 < 0 )
  {
    v7 = 1209LL;
    goto LABEL_3;
  }
  v6 = 0;
LABEL_7:
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
  return v6;
}

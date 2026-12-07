/*
 * XREFs of ?_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 * Callees:
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a79a1f45c30c14fa7b293f8724b2270e___
 */

__int64 __fastcall InputDialMenuStateModel::_ProcessFocusChangedEventAsync(InputDialMenuStateModel *this, HWND a2)
{
  unsigned int v2; // r8d
  int v4; // eax
  unsigned int v5; // edi
  int v7; // eax
  unsigned int v8; // ebx
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *((_DWORD *)this + 318);
  *((_QWORD *)&v9 + 1) = a2;
  *(_QWORD *)&v9 = this;
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_a79a1f45c30c14fa7b293f8724b2270e___(
         (__int64)this,
         0x102u,
         v2,
         &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( *((_BYTE *)this + 337) && (v7 = InputDialMenuStateModel::_DismissMenu(this), v8 = v7, v7 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1091LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1086LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}

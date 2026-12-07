/*
 * XREFs of ??1CLocalMmcssWorkQueue@@UEAA@XZ
 * Callers:
 *     ??_GCLocalMmcssWorkQueue@@UEAAPEAXI@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnRegisterWorkQueueWithMmcss@CLocalMmcssWorkQueue@@AEAAJXZ
 */

void __fastcall CLocalMmcssWorkQueue::~CLocalMmcssWorkQueue(CLocalMmcssWorkQueue *this)
{
  bool v1; // zf
  int v3; // eax
  DWORD v4; // ecx
  HRESULT v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_BYTE *)this + 24) == 0;
  *(_QWORD *)this = &CLocalMmcssWorkQueue::`vftable';
  if ( !v1 )
  {
    v3 = CLocalMmcssWorkQueue::UnRegisterWorkQueueWithMmcss(this);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        260LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
        (const char *)(unsigned int)v3);
    }
  }
  v4 = *((_DWORD *)this + 4);
  if ( v4 )
  {
    v5 = RtwqUnlockWorkQueue(v4);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        265LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
        (const char *)(unsigned int)v5);
    }
  }
  *((_DWORD *)this + 3) = -1073741823;
}

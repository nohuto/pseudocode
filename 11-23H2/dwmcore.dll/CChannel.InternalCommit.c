/*
 * XREFs of ?InternalCommit@CChannel@@AEAAJPEAX@Z
 * Callers:
 *     ?Commit@CChannel@@UEAAJXZ
 *     ?SyncFlushInternal@CChannel@@AEAAJXZ
 * Callees:
 *     ?FlushCommands@CChannel@@AEAAJPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CChannel::InternalCommit(CChannel *this, void *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  int v5; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((_QWORD *)this + 8);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, void *))(*(_QWORD *)v4 + 72LL))(*((_QWORD *)this + 8), a2);
    if ( v5 >= 0 )
    {
      return 0LL;
    }
    v7 = 570LL;
  }
  else
  {
    v5 = CChannel::FlushCommands(this, a2, 0LL, a4);
    if ( v5 >= 0 )
    {
      return 0LL;
    }
    v7 = 574LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}

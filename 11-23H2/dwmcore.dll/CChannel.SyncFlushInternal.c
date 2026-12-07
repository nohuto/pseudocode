/*
 * XREFs of ?SyncFlushInternal@CChannel@@AEAAJXZ
 * Callers:
 *     ?SendSyncCommand@CChannel@@AEAAJPEBXIPEAUMIL_MESSAGE@@@Z
 *     ?SyncDesktopCaptureBits@CChannel@@UEAAJU_LUID@@HHIIW4DXGI_FORMAT@@_KPEAX@Z
 *     ?SyncFlush@CChannel@@UEAAJXZ
 * Callees:
 *     ?InternalCommit@CChannel@@AEAAJPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     ?WaitForSyncFlush@CInternalMilCmdConnection@@QEAAJI@Z
 */

__int64 __fastcall CChannel::SyncFlushInternal(CChannel *this)
{
  int v2; // edi
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = 53;
  v2 = CChannel::SendCommand(this, &v10, 4u);
  if ( v2 < 0 )
  {
    v8 = 630LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = CChannel::InternalCommit(this, 0LL, v3, v4);
  if ( v2 < 0 )
  {
    v8 = 632LL;
    goto LABEL_7;
  }
  v5 = CInternalMilCmdConnection::WaitForSyncFlush(*((RTL_SRWLOCK **)this + 7), *((_DWORD *)this + 18));
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    633LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}

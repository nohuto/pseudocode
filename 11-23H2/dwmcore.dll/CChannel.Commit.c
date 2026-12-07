/*
 * XREFs of ?Commit@CChannel@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CChannelLock@CChannel@@QEAA@XZ
 *     ?InternalCommit@CChannel@@AEAAJPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CChannel::Commit(CChannel *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned int v5; // ebx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 8);
  v7[1] = v2;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL))(v2);
  }
  else
  {
    v7[0] = (char *)this + 184;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
  }
  v5 = CChannel::InternalCommit(this, 0LL, v3, v4);
  CChannel::CChannelLock::~CChannelLock((CChannel::CChannelLock *)v7);
  return v5;
}

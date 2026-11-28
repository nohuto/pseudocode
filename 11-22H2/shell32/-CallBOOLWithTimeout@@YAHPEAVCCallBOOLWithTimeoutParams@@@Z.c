/*
 * XREFs of ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x1801D601E
 * Callers:
 *     _GetVolumeInformationWithTimeout @ 0x180445D70 (_GetVolumeInformationWithTimeout.c)
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x180445EDC (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CReferenceCounted@@QEAAXXZ @ 0x180443CFC (-Release@CReferenceCounted@@QEAAXXZ.c)
 *     ?DuplicateCompletionEvent@CCallWithTimeoutParams@@QEAAJPEAX@Z @ 0x1805A40B8 (-DuplicateCompletionEvent@CCallWithTimeoutParams@@QEAAJPEAX@Z.c)
 */

__int64 __fastcall CallBOOLWithTimeout(struct CCallBOOLWithTimeoutParams *this)
{
  unsigned int v2; // edi
  HANDLE EventW; // rax
  void *v4; // rsi
  DWORD v5; // eax
  DWORD v6; // eax
  DWORD v7; // ecx

  v2 = 0;
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  v4 = EventW;
  if ( EventW )
  {
    if ( CCallWithTimeoutParams::DuplicateCompletionEvent(this, EventW) >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)this + 2);
      if ( !QueueUserWorkItem(CallWithTimeoutThreadProc, this, 0) )
      {
        CReferenceCounted::Release(this);
        goto LABEL_11;
      }
      v5 = (*(__int64 (__fastcall **)(struct CCallBOOLWithTimeoutParams *))(*(_QWORD *)this + 8LL))(this);
      v6 = WaitForSingleObject(v4, v5);
      if ( v6 )
      {
        if ( v6 == 258 )
        {
          v7 = 995;
          goto LABEL_9;
        }
      }
      else
      {
        v2 = *((_DWORD *)this + 6);
        if ( !v2 )
        {
          v7 = *((_DWORD *)this + 7);
LABEL_9:
          SetLastError(v7);
        }
      }
    }
LABEL_11:
    CloseHandle(v4);
  }
  return v2;
}

/*
 * XREFs of ?SetWindowId@CAudioStream@@QEAAXI@Z
 * Callers:
 *     ?AddStream@CAudioSession@@UEAAJPEAVCAudioStream@@@Z
 *     ?SetWindowId@CAudioSession@@UEAAJI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAudioStream::SetWindowId(CAudioStream *this, int a2)
{
  __int64 v2; // rcx

  *((_DWORD *)this + 20) = a2;
  v2 = *((_QWORD *)this + 27);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  }
}

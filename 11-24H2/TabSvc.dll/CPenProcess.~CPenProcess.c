/*
 * XREFs of ??1CPenProcess@@UEAA@XZ
 * Callers:
 *     ??_GCPenProcess@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCPenSession@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z
 *     ?ShutdownWatchDogThread@CPenProcess@@MEAAXXZ
 *     memset_0
 */

void __fastcall CPenProcess::~CPenProcess(CPenProcess *this)
{
  *(_QWORD *)this = &CPenProcess::`vftable';
  CPenProcess::ShutdownWatchDogThread(this);
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 274) = 487424;
  SH<void *,SH_HANDLE>::Reset((void **)this + 142);
  SH<void *,SH_HANDLE>::Reset((void **)this + 138);
  SafeReleaseAndCloseMutex((void **)this + 141);
  *((_DWORD *)this + 275) = 0;
  SH<void *,SH_HANDLE>::Reset((void **)this + 143);
  SH<void *,SH_HANDLE>::Reset((void **)this + 144);
  memset_0((char *)this + 52, 0, 0x208uLL);
  memset_0((char *)this + 574, 0, 0x208uLL);
  wil::com_ptr_t<CPenSession,wil::err_returncode_policy>::~com_ptr_t<CPenSession,wil::err_returncode_policy>((CPenSession **)this + 1);
}

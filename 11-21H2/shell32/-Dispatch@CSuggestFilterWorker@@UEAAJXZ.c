/*
 * XREFs of ?Dispatch@CSuggestFilterWorker@@UEAAJXZ @ 0x1803A7FC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSuggestFilterWorker::Dispatch(CSuggestFilterWorker *this)
{
  int v2; // edx
  bool v3; // cf
  __int64 v4; // rcx
  __int64 v5; // r8

  v2 = *((_DWORD *)this + 20);
  v3 = *((_DWORD *)this + 19) != 0;
  *((_DWORD *)this + 20) = 1;
  v4 = *((_QWORD *)this + 13);
  v5 = (v3 ? 2 : 0) | 1u;
  if ( !v2 )
    v5 = v3 ? 2 : 0;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v4 + 24LL))(
           v4,
           *((unsigned int *)this + 21),
           v5,
           *((_QWORD *)this + 20));
}

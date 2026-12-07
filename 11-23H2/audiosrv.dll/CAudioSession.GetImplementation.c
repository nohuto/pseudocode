/*
 * XREFs of ?GetImplementation@CAudioSession@@UEAAJPEAPEAV1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAudioSession::GetImplementation(CAudioSession *this, struct CAudioSession **a2)
{
  struct CAudioSession *v2; // rcx

  v2 = (CAudioSession *)((char *)this - 24);
  *a2 = v2;
  (*(void (__fastcall **)(struct CAudioSession *))(*(_QWORD *)v2 + 8LL))(v2);
  return 0LL;
}

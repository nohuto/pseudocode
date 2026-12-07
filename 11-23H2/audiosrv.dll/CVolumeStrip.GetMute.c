/*
 * XREFs of ?GetMute@CVolumeStrip@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CVolumeStrip::GetMute(CVolumeStrip *this, int *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 21) + 80LL))(*((_QWORD *)this + 21), a2);
}

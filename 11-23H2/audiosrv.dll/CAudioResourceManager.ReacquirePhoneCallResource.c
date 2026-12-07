/*
 * XREFs of ?ReacquirePhoneCallResource@CAudioResourceManager@@UEAAJ_NPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAudioResourceManager::ReacquirePhoneCallResource(
        CAudioResourceManager *this,
        unsigned __int8 a2,
        unsigned __int64 *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64 *))(**((_QWORD **)this + 5) + 48LL))(
           *((_QWORD *)this + 5),
           a2,
           a3);
}

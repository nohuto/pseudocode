/*
 * XREFs of ?ReacquireSaDeviceResource@CAudioResourceManager@@UEAAJKPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAudioResourceManager::ReacquireSaDeviceResource(
        CAudioResourceManager *this,
        __int64 a2,
        unsigned __int64 *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64 *))(**((_QWORD **)this + 5) + 72LL))(
           *((_QWORD *)this + 5),
           a2,
           a3);
}

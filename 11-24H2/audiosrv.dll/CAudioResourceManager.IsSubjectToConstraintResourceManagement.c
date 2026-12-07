/*
 * XREFs of ?IsSubjectToConstraintResourceManagement@CAudioResourceManager@@UEAA_NPEAUIMMDevice@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAudioResourceManager::IsSubjectToConstraintResourceManagement(
        CAudioResourceManager *this,
        struct IMMDevice *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IMMDevice *))(**((_QWORD **)this + 6) + 88LL))(
           *((_QWORD *)this + 6),
           a2);
}

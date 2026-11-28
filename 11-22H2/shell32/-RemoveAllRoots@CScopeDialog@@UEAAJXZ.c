/*
 * XREFs of ?RemoveAllRoots@CScopeDialog@@UEAAJXZ @ 0x18028D6C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CScopeDialog::RemoveAllRoots(CScopeDialog *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 8);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 72LL))(v1);
  else
    return 2147549183LL;
}

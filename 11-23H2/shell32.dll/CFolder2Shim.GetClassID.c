/*
 * XREFs of ?GetClassID@CFolder2Shim@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFolder2Shim::GetClassID(CFolder2Shim *this, struct _GUID *a2)
{
  __int64 v2; // rcx

  *a2 = GUID_NULL;
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
  }
  else
  {
    return 2147500033LL;
  }
}

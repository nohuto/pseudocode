/*
 * XREFs of ?GetClassID@CFolder2Shim@@UEAAJPEAU_GUID@@@Z @ 0x1804A8360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder2Shim::GetClassID(CFolder2Shim *this, struct _GUID *a2)
{
  __int64 v2; // rcx

  *a2 = GUID_NULL;
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
  else
    return 2147500033LL;
}

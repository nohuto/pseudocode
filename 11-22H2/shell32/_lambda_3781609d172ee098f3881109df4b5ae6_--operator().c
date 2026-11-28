/*
 * XREFs of _lambda_3781609d172ee098f3881109df4b5ae6_::operator() @ 0x180293398
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_3781609d172ee098f3881109df4b5ae6___ @ 0x180292428 (CSRWLockResourceGuardBase--ExecuteReader__lambda_3781609d172ee098f3881109df4b5ae6___.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

int __fastcall lambda_3781609d172ee098f3881109df4b5ae6_::operator()(const GUID **a1)
{
  int v1; // eax
  const struct _GUID *v2; // r8
  struct _GUID *v3; // r10
  void ***v4; // r9
  void **v5; // r9

  v1 = IsEqualGUID(*a1 + 5, &GUID_NULL);
  v5 = *v4;
  if ( v1 )
    return CFolderTypeDescription::_GetTopViewAt((CFolderTypeDescription *)v3, 0, v2, v5);
  else
    return CFolderTypeDescription::_GetTopViewByID((CFolderTypeDescription *)v3, v3 + 5, v2, v5);
}

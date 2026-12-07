/*
 * XREFs of _lambda_3781609d172ee098f3881109df4b5ae6_::operator()
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_3781609d172ee098f3881109df4b5ae6___
 * Callees:
 *     ?_GetTopViewAt@CFolderTypeDescription@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?_GetTopViewByID@CFolderTypeDescription@@AEAAJAEBU_GUID@@0PEAPEAX@Z
 *     IsEqualGUID
 */

__int64 __fastcall lambda_3781609d172ee098f3881109df4b5ae6_::operator()(__int64 a1)
{
  BOOL v1; // eax
  const struct _GUID *v2; // r8
  __int64 v3; // r10
  void ***v4; // r9
  void **v5; // r9

  v1 = IsEqualGUID((_QWORD *)(*(_QWORD *)a1 + 80LL), &GUID_NULL);
  v5 = *v4;
  if ( v1 )
  {
    return CFolderTypeDescription::_GetTopViewAt((HDSA *)v3, 0, v2, v5);
  }
  else
  {
    return CFolderTypeDescription::_GetTopViewByID((CFolderTypeDescription *)v3, (struct _GUID *)(v3 + 80), v2, v5);
  }
}

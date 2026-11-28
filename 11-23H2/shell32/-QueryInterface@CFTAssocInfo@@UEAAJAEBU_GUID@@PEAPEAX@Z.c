/*
 * XREFs of ?QueryInterface@CFTAssocInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805C0320
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

__int64 __fastcall CFTAssocInfo::QueryInterface(CFTAssocInfo *this, const struct _GUID *a2, void **a3)
{
  _QWORD *v3; // r8
  __int64 v4; // r9
  const GUID *v5; // r10

  if ( IsEqualGUID(a2, &IID_IUnknown) || IsEqualGUID(v5, &GUID_8585d44c_0a6b_418e_8849_769d75f430a4) )
  {
    *v3 = v4;
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 1624));
    return 0LL;
  }
  else
  {
    *v3 = 0LL;
    return 2147500034LL;
  }
}

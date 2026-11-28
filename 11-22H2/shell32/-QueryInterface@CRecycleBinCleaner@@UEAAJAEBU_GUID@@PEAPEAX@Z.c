/*
 * XREFs of ?QueryInterface@CRecycleBinCleaner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18044E980
 * Callers:
 *     CRecycleBinCleaner_CreateInstance @ 0x18044EAF0 (CRecycleBinCleaner_CreateInstance.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

__int64 __fastcall CRecycleBinCleaner::QueryInterface(CRecycleBinCleaner *this, const struct _GUID *a2, void **a3)
{
  _QWORD *v3; // r8
  __int64 v4; // r9
  const GUID *v5; // r10
  const GUID *v6; // r10

  if ( IsEqualGUID(a2, &IID_IUnknown)
    || IsEqualGUID(v5, &IID_IEmptyVolumeCache2)
    || IsEqualGUID(v6, &IID_IEmptyVolumeCache) )
  {
    *v3 = v4;
    ++*(_DWORD *)(v4 + 8);
    return 0LL;
  }
  else
  {
    *v3 = 0LL;
    return 2147500034LL;
  }
}

/*
 * XREFs of ?_ShouldStack@CEnumTask@@AEAAHXZ @ 0x180581538
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x18057C8A0 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

__int64 __fastcall CEnumTask::_ShouldStack(CEnumTask *this)
{
  int v1; // r9d
  const GUID *v2; // r10
  unsigned int v3; // r8d

  v1 = *((_DWORD *)this + 54);
  v2 = (const GUID *)((char *)this + 200);
  if ( (v1 || !IsEqualGUID(&PKEY_Null.fmtid, (const GUID *)((char *)this + 200)))
    && (v1 != 100 || !IsEqualGUID(&PKEY_ItemSearchLocation, v2)) )
  {
    return 1;
  }
  return v3;
}

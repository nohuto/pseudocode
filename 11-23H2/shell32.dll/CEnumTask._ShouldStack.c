/*
 * XREFs of ?_ShouldStack@CEnumTask@@AEAAHXZ
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall CEnumTask::_ShouldStack(CEnumTask *this)
{
  int v1; // r9d
  _QWORD *v2; // r10
  unsigned int v3; // r8d

  v1 = *((_DWORD *)this + 54);
  v2 = (_QWORD *)((char *)this + 200);
  if ( (v1 || !IsEqualGUID(&PKEY_Null, (_QWORD *)this + 25)) && (v1 != 100 || !IsEqualGUID(PKEY_ItemSearchLocation, v2)) )
  {
    return 1;
  }
  return v3;
}

/*
 * XREFs of ?GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z
 * Callers:
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z
 *     _lambda_7ce5adc85e5a19fc59ac7a9da48d7a58_::operator()
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 */

__int64 __fastcall CallerIdentity::GetStateHandle(CallerIdentity *this, unsigned __int16 *a2, void **a3)
{
  __int64 v4; // rax
  unsigned int v5; // ecx

  v4 = OpenStateExplicit(-6LL, (__int64)this);
  v5 = 0;
  *(_QWORD *)a2 = v4;
  if ( !v4 )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v5;
}

/*
 * XREFs of ?GetFeatureEnabledStateHelper@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     wil_HasFeatureTestState
 */

enum FEATURE_ENABLED_STATE __fastcall wil::details::GetFeatureEnabledStateHelper(
        wil::details *this,
        __int64 a2,
        enum FEATURE_CHANGE_TIME a3,
        int *a4)
{
  UINT32 v4; // ecx
  _DWORD *v5; // r8
  FEATURE_CHANGE_TIME v6; // r9d
  int v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0;
  if ( (unsigned int)wil_HasFeatureTestState((__int64)this, &v8) )
  {
    *v5 = 0;
    return v8;
  }
  else
  {
    *v5 = 1;
    return GetFeatureEnabledState(v4, v6);
  }
}

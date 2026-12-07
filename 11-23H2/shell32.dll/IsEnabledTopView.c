/*
 * XREFs of ?IsEnabledTopView@@YAHAEBU_GUID@@H@Z
 * Callers:
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall IsEnabledTopView(struct _GUID *a1, int a2)
{
  _QWORD *v2; // r9
  unsigned int v3; // r8d

  if ( !a2 || IsEqualGUID(a1, &TOPVIEWID_ByFolder) || IsEqualGUID(v2, TOPVIEWID_SearchByDateModified) )
  {
    return 1;
  }
  return v3;
}

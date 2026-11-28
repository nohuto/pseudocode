/*
 * XREFs of ?IsEnabledTopView@@YAHAEBU_GUID@@H@Z @ 0x18032E9D4
 * Callers:
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x18032F68C (-LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z.c)
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ @ 0x18039F2AC (-_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

__int64 __fastcall IsEnabledTopView(const struct _GUID *a1, int a2)
{
  const GUID *v2; // r9
  unsigned int v3; // r8d

  if ( !a2 || IsEqualGUID(a1, &TOPVIEWID_ByFolder) || IsEqualGUID(v2, &TOPVIEWID_SearchByDateModified) )
    return 1;
  return v3;
}

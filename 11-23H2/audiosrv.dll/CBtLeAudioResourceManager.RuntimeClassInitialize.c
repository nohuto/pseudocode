/*
 * XREFs of ?RuntimeClassInitialize@CBtLeAudioResourceManager@@QEAAJU_GUID@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCBtLeAudioResourceManager@@UIBtAudioResourceManager@@AEAU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUIBtAudioResourceManager@@AEAU_GUID@@@Z
 * Callees:
 *     memset_0
 */

__int64 __fastcall CBtLeAudioResourceManager::RuntimeClassInitialize(struct _GUID *this, struct _GUID *a2)
{
  __int64 result; // rax

  memset_0(&this[18], 0, 0x60uLL);
  memset_0(&this[24], 0, 0x60uLL);
  result = 0LL;
  this[2] = *a2;
  return result;
}

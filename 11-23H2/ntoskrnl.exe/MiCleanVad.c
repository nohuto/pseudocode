/*
 * XREFs of MiCleanVad
 * Callers:
 *     MmCleanProcessAddressSpace
 * Callees:
 *     MiDeleteVad
 *     MiUnlockAndDereferenceVad
 *     MiUnmapVad
 *     MiVadDeleted
 *     MiWaitForVadDeletion
 */

__int64 __fastcall MiCleanVad(PVOID P)
{
  unsigned int v2; // edi
  _DWORD *v3; // rcx

  v2 = 0;
  if ( (unsigned int)MiVadDeleted((__int64)P) )
  {
    MiWaitForVadDeletion((__int64)v3);
    MiUnlockAndDereferenceVad(P);
    return 1;
  }
  else if ( (v3[12] & 0x200000) != 0 )
  {
    MiDeleteVad(v3);
  }
  else
  {
    MiUnmapVad((_QWORD **)v3);
  }
  return v2;
}

/*
 * XREFs of SepInitializeCodeIntegrity
 * Callers:
 *     SepInitializationPhase1
 * Callees:
 *     memset
 *     SepIsOptionPresent
 */

__int64 SepInitializeCodeIntegrity()
{
  unsigned int v0; // edi
  __int64 v1; // rbx
  __int64 v2; // rcx
  unsigned int *v3; // rdx
  const char *v4; // rcx

  v0 = 6;
  memset(&unk_140C37A04, 0, 0xECuLL);
  v1 = 0LL;
  SeCiCallbacks = 248;
  qword_140C37AF0 = 167772172LL;
  if ( KeLoaderBlock_0 )
  {
    v2 = *(_QWORD *)(KeLoaderBlock_0 + 240);
    if ( v2 )
    {
      v3 = *(unsigned int **)(v2 + 2904);
      if ( v3 )
      {
        v0 = *v3;
      }
    }
    v4 = *(const char **)(KeLoaderBlock_0 + 216);
    if ( v4 && (unsigned int)SepIsOptionPresent(v4) )
    {
      SeCiDebugOptions |= 1u;
    }
    if ( KeLoaderBlock_0 )
    {
      v1 = KeLoaderBlock_0 + 48;
    }
  }
  return CiInitialize(v0, v1, (__int64)&SeCiCallbacks, (__int64)SeCiPrivateApis);
}

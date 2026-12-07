/*
 * XREFs of RtlLocateExtendedFeature2
 * Callers:
 *     KeVerifyContextXStateCetU
 *     KiInitializeContextThread
 *     KiUnwindUserSspForApcContextCopyBypass
 *     RtlLocateExtendedFeature
 *     RtlpUnwindPrologue
 *     RtlpVirtualPopShadowStack
 *     RtlpWalkFrameChain
 * Callees:
 *     <none>
 */

PVOID RtlLocateExtendedFeature2(PCONTEXT_EX ContextEx, ULONG FeatureId, XSTATE_CONFIGURATION *XState, PULONG Length)
{
  __int64 v4; // r10
  __int64 v6; // rbx
  unsigned int ControlFlags; // esi
  __int64 Offset; // r9
  char *v9; // rdx
  unsigned int v10; // ecx
  ULONG Size; // eax
  __int64 v12; // rdi
  unsigned __int64 AlignedFeatures; // r11
  __int64 v14; // rax
  unsigned int *v15; // r8

  v4 = FeatureId;
  if ( FeatureId - 2 <= 0x3D )
  {
    v6 = 1LL << FeatureId;
    if ( ((XState->EnabledFeatures | XState->EnabledUserVisibleSupervisorFeatures) & (1LL << FeatureId)) != 0 )
    {
      ControlFlags = XState->ControlFlags;
      if ( (ControlFlags & 0xFFFFFFF8) == 0 )
      {
        Offset = ContextEx->XState.Offset;
        if ( ContextEx->All.Offset <= (int)Offset
          && (signed int)(ContextEx->All.Length + ContextEx->All.Offset) >= (signed int)(Offset
                                                                                       + ContextEx->XState.Length) )
        {
          v9 = (char *)ContextEx + Offset;
          if ( (PCONTEXT_EX)((char *)ContextEx + Offset) )
          {
            v10 = 2;
            if ( Length )
            {
              if ( (ControlFlags & 2) != 0 )
              {
                Size = XState->AllFeatures[v4];
              }
              else
              {
                Size = XState->Features[v4].Size;
              }
              *Length = Size;
            }
            if ( (XState->ControlFlags & 2) == 0 )
            {
              v14 = XState->Features[v4].Offset;
              return &v9[v14 - 512];
            }
            v12 = *((_QWORD *)v9 + 1);
            if ( (v6 & v12) != 0 )
            {
              AlignedFeatures = XState->AlignedFeatures;
              v14 = 576LL;
              if ( (unsigned int)v4 > 2 )
              {
                v15 = &XState->AllFeatures[2];
                do
                {
                  if ( ((1LL << v10) & v12) != 0 )
                  {
                    if ( ((1LL << v10) & AlignedFeatures) != 0 )
                    {
                      LODWORD(v14) = (v14 + 63) & 0xFFFFFFC0;
                    }
                    v14 = *v15 + (unsigned int)v14;
                  }
                  ++v10;
                  ++v15;
                }
                while ( v10 < (unsigned int)v4 );
              }
              if ( (v6 & AlignedFeatures) != 0 )
              {
                v14 = ((_DWORD)v14 + 63) & 0xFFFFFFC0;
              }
              return &v9[v14 - 512];
            }
          }
        }
      }
    }
  }
  return 0LL;
}

/*
 * XREFs of ?VerifierRandomFailure@@YAHK@Z
 * Callers:
 *     VerifierBRUSHOBJ_pvAllocRbrush
 *     VerifierCLIPOBJ_ppoGetPath
 *     VerifierEngAllocMem
 *     VerifierEngAllocUserMem
 *     VerifierEngCreateBitmap
 *     VerifierEngCreateClip
 *     VerifierEngCreateDeviceBitmap
 *     VerifierEngCreateDeviceSurface
 *     VerifierEngCreateDriverObj
 *     VerifierEngCreatePalette
 *     VerifierEngCreatePath
 *     VerifierEngCreateRedirectionDeviceBitmap
 *     VerifierEngCreateWnd
 * Callees:
 *     <none>
 */

__int64 __fastcall VerifierRandomFailure(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v2; // rbx

  v1 = 0;
  v2 = *(_QWORD *)(SGDGetSessionState(a1) + 32);
  if ( (*(_DWORD *)(v2 + 23592) & 4) != 0 )
  {
    if ( *(_DWORD *)(v2 + 23596) )
    {
      goto LABEL_6;
    }
    if ( *(__int64 *)&SharedUserData.SystemTime.LowPart > *(_QWORD *)(v2 + 23584) + 0x117D78400LL )
    {
      *(_DWORD *)(v2 + 23596) = 1;
      *(_DWORD *)(v2 + 23600) = SharedUserData.SystemTime.LowPart;
    }
    if ( *(_DWORD *)(v2 + 23596) )
    {
LABEL_6:
      if ( (RtlRandom((PULONG)(v2 + 23600)) & *(_DWORD *)(v2 + 23604)) == 0 )
      {
        return 1;
      }
    }
  }
  return v1;
}

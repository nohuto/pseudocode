/*
 * XREFs of ?CheckForOcclusionChange@CLegacyRenderTarget@@AEAAJJ@Z
 * Callers:
 *     ?CheckOcclusionState@CLegacyRenderTarget@@UEAAJXZ
 *     ?Present@CLegacyRenderTarget@@UEAAJ_N@Z
 * Callees:
 *     ?ScheduleCompositionPass@@YAXKW4CompositionReason@@@Z
 *     ?UpdateMPOCaps@CLegacyRenderTarget@@UEAAJXZ
 */

__int64 __fastcall CLegacyRenderTarget::CheckForOcclusionChange(CLegacyRenderTarget *this, int a2)
{
  if ( a2 == 142213121 )
  {
    *((_BYTE *)this + 18702) = 1;
    return (unsigned int)a2;
  }
  if ( a2 == 142213167 )
  {
    *((_BYTE *)this + 18700) = 1;
    ScheduleCompositionPass(0, 0x2000u);
    return 0;
  }
  if ( a2 >= 0 && (*((_BYTE *)this + 18702) || a2 == 142213129) )
  {
    *(_WORD *)((char *)this + 18701) = 1;
    *((_BYTE *)this + 141) = 1;
    CLegacyRenderTarget::UpdateMPOCaps((CDirectFlipInfo **)this + 18);
    return 0;
  }
  return (unsigned int)a2;
}

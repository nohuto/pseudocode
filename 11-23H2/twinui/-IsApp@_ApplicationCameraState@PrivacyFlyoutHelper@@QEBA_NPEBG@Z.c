/*
 * XREFs of ?IsApp@_ApplicationCameraState@PrivacyFlyoutHelper@@QEBA_NPEBG@Z @ 0x1803DAEEC
 * Callers:
 *     _lambda_e8dedaa76206b68c5c54fef088374459_::operator() @ 0x1803DAB0C (_lambda_e8dedaa76206b68c5c54fef088374459_--operator().c)
 *     ?_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x1803DB6D4 (-_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEB.c)
 *     _lambda_a9005cedfc79e9258bf70649fd3120c6_::operator() @ 0x1803F0858 (_lambda_a9005cedfc79e9258bf70649fd3120c6_--operator().c)
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x1803F2150 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 * Callees:
 *     <none>
 */

bool __fastcall PrivacyFlyoutHelper::_ApplicationCameraState::IsApp(
        PrivacyFlyoutHelper::_ApplicationCameraState *this,
        const WCHAR *a2)
{
  const WCHAR *v2; // r10
  __int64 v4; // rax
  int v5; // r9d
  __int64 v6; // rcx

  v2 = &pszDefault;
  v4 = *((_QWORD *)this + 5);
  v5 = -(a2 != 0LL);
  if ( !a2 )
    a2 = &pszDefault;
  if ( v4 == -1 )
  {
    v6 = *((_QWORD *)this + 4);
    if ( v6 )
    {
      do
        ++v4;
      while ( *(_WORD *)(v6 + 2 * v4) );
    }
    else
    {
      LODWORD(v4) = 0;
    }
  }
  if ( *((_QWORD *)this + 4) )
    v2 = (const WCHAR *)*((_QWORD *)this + 4);
  return CompareStringOrdinal(v2, v4, a2, v5, 0) == 2;
}

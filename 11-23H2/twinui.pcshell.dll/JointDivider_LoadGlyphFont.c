/*
 * XREFs of ?JointDivider_LoadGlyphFont@@YAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z
 * Callers:
 *     ?AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z
 *     ?EnsureWindow@JointDivider@@AEAAJXZ
 *     ?JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ
 *     __security_check_cookie
 *     _Init_thread_footer
 *     _Init_thread_header
 *     memset_0
 */

HFONT __fastcall JointDivider_LoadGlyphFont(enum DEVICE_SCALE_FACTOR a1)
{
  __int64 v2; // rdx
  WCHAR *lfFaceName; // rcx
  WCHAR v4; // ax
  WCHAR *v5; // rax
  __int32 v6; // ecx
  LOGFONTW lf; // [rsp+20h] [rbp-78h] BYREF

  if ( dword_180992A50 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_180992A50);
    if ( dword_180992A50 == -1 )
    {
      dword_180992A54 = IsPPIEdition() ? 22 : 16;
      Init_thread_footer(&dword_180992A50);
    }
  }
  memset_0(&lf, 0, sizeof(lf));
  v2 = 32LL;
  lfFaceName = lf.lfFaceName;
  do
  {
    if ( v2 == -2147483614 )
    {
      break;
    }
    v4 = *(WCHAR *)((char *)lfFaceName + (char *)L"Segoe MDL2 Assets" - (char *)lf.lfFaceName);
    if ( !v4 )
    {
      break;
    }
    *lfFaceName++ = v4;
    --v2;
  }
  while ( v2 );
  v5 = lfFaceName - 1;
  if ( v2 )
  {
    v5 = lfFaceName;
  }
  v6 = a1 * dword_180992A54;
  *v5 = 0;
  lf.lfWeight = 350;
  lf.lfHeight = v6 / -100;
  return CreateFontIndirectW(&lf);
}

/*
 * XREFs of ?DUI_GetContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?DUI_GetNonClippedContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z
 * Callees:
 *     ??0CAutoFont@@QEAA@PEAVElement@DirectUI@@PEAUHDC__@@@Z
 *     ??1CValuePtr@@QEAA@XZ
 *     ?DUI_GetContentRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 *     ?DUI_GetDTFormatFlags@@YAIPEAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYSTEM@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

struct tagSIZE __fastcall DUI_GetContentStringSize(HDC a1, struct DirectUI::Element *a2)
{
  __int64 v4; // rbx
  WCHAR *ContentString; // r14
  __int64 v6; // rdx
  int DTFormatFlags; // eax
  __int64 v9; // [rsp+30h] [rbp-19h]
  __int64 v10; // [rsp+38h] [rbp-11h] BYREF
  __int64 v11; // [rsp+40h] [rbp-9h] BYREF
  __int64 v12; // [rsp+48h] [rbp-1h]
  HGDIOBJ h; // [rsp+50h] [rbp+7h]
  HDC hdc; // [rsp+58h] [rbp+Fh]
  tagRECT rc; // [rsp+60h] [rbp+17h] BYREF
  tagRECT v16; // [rsp+70h] [rbp+27h] BYREF

  v4 = 0LL;
  v10 = 0LL;
  ContentString = (WCHAR *)DirectUI::Element::GetContentString((__int64)a2, (__int64)&v10);
  if ( ContentString )
  {
    CAutoFont::CAutoFont((CAutoFont *)&v11, a2, a1);
    if ( v11 )
    {
      DUI_GetContentRect(a2, v6, &v16);
      rc = 0LL;
      rc.right = v16.right - v16.left;
      DTFormatFlags = DUI_GetDTFormatFlags(a2);
      DrawTextExW(a1, ContentString, -1, &rc, DTFormatFlags | 0x400, 0LL);
      LODWORD(v9) = rc.right - rc.left;
      HIDWORD(v9) = rc.bottom - rc.top;
      v4 = v9;
    }
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    }
    if ( hdc )
    {
      SelectObject(hdc, h);
    }
  }
  CValuePtr::~CValuePtr((CValuePtr *)&v10);
  return (struct tagSIZE)v4;
}

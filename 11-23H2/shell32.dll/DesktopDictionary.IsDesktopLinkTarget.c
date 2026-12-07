/*
 * XREFs of ?IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z
 * Callees:
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall DesktopDictionary::IsDesktopLinkTarget(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        bool *a3)
{
  unsigned __int64 v3; // rbx
  int Desktop; // eax
  unsigned int v8; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct DesktopData *v11; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  *a3 = 0;
  if ( !*((_QWORD *)this + 7) )
  {
    return 0LL;
  }
  while ( 1 )
  {
    Desktop = DesktopDictionary::GetDesktop(this, v3, &v11);
    v8 = Desktop;
    if ( Desktop < 0 )
    {
      break;
    }
    if ( v11 != a2 && *((_QWORD *)v11 + 11) && *((const struct DesktopData **)v11 + 11) == a2 )
    {
      *a3 = 1;
      return 0LL;
    }
    if ( ++v3 >= *((_QWORD *)this + 7) )
    {
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    301LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)Desktop);
  return v8;
}

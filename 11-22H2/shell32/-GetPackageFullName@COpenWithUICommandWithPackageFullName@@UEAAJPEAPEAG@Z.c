/*
 * XREFs of ?GetPackageFullName@COpenWithUICommandWithPackageFullName@@UEAAJPEAPEAG@Z @ 0x18010FE30
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800B677C (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall COpenWithUICommandWithPackageFullName::GetPackageFullName(
        COpenWithUICommandWithPackageFullName *this,
        unsigned __int16 **a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = _AllocString<CTCoAllocPolicy>((int)this, (int)a2, *((_QWORD *)this + 1));
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xDDB,
    (int)"shell\\shell32\\uitasks.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}

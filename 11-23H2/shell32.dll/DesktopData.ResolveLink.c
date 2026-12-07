/*
 * XREFs of ?ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z
 * Callers:
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 * Callees:
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z
 *     ?UnLink@DesktopData@@AEAAJXZ
 */

__int64 __fastcall DesktopData::ResolveLink(DesktopData *this, const struct DesktopDictionary *a2, bool *a3)
{
  const unsigned __int16 *v4; // rdx
  int DesktopIndex; // edi
  DesktopData *v9; // rsi
  __int64 v10; // rdx
  int v11; // ebx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  bool v14; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0;
  v4 = (const unsigned __int16 *)*((_QWORD *)this + 2);
  if ( !v4 )
  {
    return 0LL;
  }
  v14 = 0;
  DesktopIndex = DesktopDictionary::FindDesktopIndex(a2, v4, this, &v15, &v14);
  if ( DesktopIndex < 0 )
  {
    v10 = 595LL;
    goto LABEL_11;
  }
  if ( !v14 )
  {
LABEL_15:
    OutputDebugStringW(L"DesktopData::ResolveLink removed an orphaned link");
    v11 = DesktopData::UnLink(this);
    if ( v11 >= 0 )
    {
      *a3 = 1;
      return 0LL;
    }
    v12 = 625LL;
    goto LABEL_14;
  }
  if ( v15 < *((_QWORD *)a2 + 7) )
  {
    v9 = *(DesktopData **)(*((_QWORD *)a2 + 6) + 8 * v15);
    DesktopIndex = DesktopData::ShouldSerialize(v9, &v14);
    if ( DesktopIndex >= 0 )
    {
      if ( v14 )
      {
        *((_QWORD *)this + 11) = v9;
        return 0LL;
      }
      goto LABEL_15;
    }
    v10 = 601LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)DesktopIndex);
    return (unsigned int)DesktopIndex;
  }
  v11 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    82LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x80070057LL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    23LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x80070057LL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    243LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)0x80070057LL);
  v12 = 599LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v11);
  return (unsigned int)v11;
}

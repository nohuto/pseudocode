/*
 * XREFs of ?ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z @ 0x180089CA0
 * Callers:
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180089AC4 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 * Callees:
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x18008A2B0 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x1800A2C50 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x1806B9EC0 (-UnLink@DesktopData@@AEAAJXZ.c)
 */

__int64 __fastcall DesktopData::ResolveLink(DesktopData *this, const struct DesktopDictionary *a2, bool *a3)
{
  const unsigned __int16 *v4; // rdx
  int DesktopIndex; // edi
  DesktopData *v9; // rsi
  __int64 v10; // rdx
  int v11; // ebx
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-28h]
  int v14; // [rsp+20h] [rbp-28h]
  int v15; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  bool v17; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v18; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0;
  v4 = (const unsigned __int16 *)*((_QWORD *)this + 2);
  if ( !v4 )
    return 0LL;
  v17 = 0;
  DesktopIndex = DesktopDictionary::FindDesktopIndex(a2, v4, this, &v18, &v17);
  if ( DesktopIndex < 0 )
  {
    v10 = 595LL;
    goto LABEL_11;
  }
  if ( !v17 )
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
  if ( v18 < *((_QWORD *)a2 + 7) )
  {
    v9 = *(DesktopData **)(*((_QWORD *)a2 + 6) + 8 * v18);
    DesktopIndex = DesktopData::ShouldSerialize(v9, &v17);
    if ( DesktopIndex >= 0 )
    {
      if ( v17 )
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
      (void *)v10,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)DesktopIndex,
      v13);
    return (unsigned int)DesktopIndex;
  }
  v11 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x52,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x80070057LL,
    v13);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x80070057LL,
    v14);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF3,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)0x80070057LL,
    v15);
  v12 = 599LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v11,
    v13);
  return (unsigned int)v11;
}

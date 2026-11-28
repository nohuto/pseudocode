/*
 * XREFs of ?ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z @ 0x18009469C
 * Callers:
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180096034 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18005D24C (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x1800944E4 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x180095520 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x1806073F4 (-UnLink@DesktopData@@AEAAJXZ.c)
 */

__int64 __fastcall DesktopData::ResolveLink(DesktopData *this, const struct DesktopDictionary *a2, bool *a3)
{
  const unsigned __int16 *v4; // rdx
  int DesktopIndex; // edi
  struct DesktopData *v9; // rsi
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  bool v14; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v15; // [rsp+60h] [rbp+18h] BYREF
  struct DesktopData *v16; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0;
  v4 = (const unsigned __int16 *)*((_QWORD *)this + 2);
  if ( !v4 )
    return 0LL;
  v14 = 0;
  DesktopIndex = DesktopDictionary::FindDesktopIndex(a2, v4, this, &v15, &v14);
  if ( DesktopIndex < 0 )
  {
    v10 = 680LL;
    goto LABEL_11;
  }
  if ( v14 )
  {
    DesktopIndex = DesktopDictionary::GetDesktop(a2, v15, &v16);
    if ( DesktopIndex < 0 )
    {
      v10 = 684LL;
    }
    else
    {
      v9 = v16;
      DesktopIndex = DesktopData::ShouldSerialize(v16, &v14);
      if ( DesktopIndex >= 0 )
      {
        if ( v14 )
        {
          *((_QWORD *)this + 11) = v9;
          return 0LL;
        }
        goto LABEL_13;
      }
      v10 = 686LL;
    }
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)DesktopIndex);
    return (unsigned int)DesktopIndex;
  }
LABEL_13:
  OutputDebugStringW(L"DesktopData::ResolveLink removed an orphaned link");
  v11 = DesktopData::UnLink(this);
  v12 = v11;
  if ( v11 >= 0 )
  {
    *a3 = 1;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2C6,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}

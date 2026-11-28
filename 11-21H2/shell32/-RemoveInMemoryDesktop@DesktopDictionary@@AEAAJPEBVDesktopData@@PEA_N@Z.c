/*
 * XREFs of ?RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z @ 0x180094028
 * Callers:
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180096034 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x1800944E4 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?Delete@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z @ 0x180605D6C (-Delete@-$SimpleList@VDesktopData@@@@QEAAJ_K@Z.c)
 */

__int64 __fastcall DesktopDictionary::RemoveInMemoryDesktop(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        bool *a3)
{
  __int64 v6; // rbx
  DesktopData *v7; // rcx
  int ShouldSerialize; // eax
  unsigned int v10; // edi
  int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v13; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0;
  while ( 2 )
  {
    v6 = 0LL;
    if ( !*((_QWORD *)this + 7) )
      return 0LL;
    while ( 1 )
    {
      v7 = *(DesktopData **)(*((_QWORD *)this + 6) + 8 * v6);
      if ( v7 != a2 )
      {
        ShouldSerialize = DesktopData::ShouldSerialize(v7, &v13);
        v10 = ShouldSerialize;
        if ( ShouldSerialize < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1FA,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)(unsigned int)ShouldSerialize);
          return v10;
        }
        if ( !v13 )
          break;
      }
      if ( (unsigned __int64)++v6 >= *((_QWORD *)this + 7) )
        return 0LL;
    }
    *a3 = 1;
    v11 = SimpleList<DesktopData>::Delete((char *)this + 48, v6);
    if ( v11 >= 0 )
      continue;
    break;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1FF,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v11);
  return (unsigned int)v11;
}

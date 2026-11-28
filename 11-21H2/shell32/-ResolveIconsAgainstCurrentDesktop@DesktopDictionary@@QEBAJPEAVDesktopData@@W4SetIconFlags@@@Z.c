/*
 * XREFs of ?ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEAVDesktopData@@W4SetIconFlags@@@Z @ 0x180093FB4
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18005CB68 (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x1800939E8 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 */

__int64 __fastcall DesktopDictionary::ResolveIconsAgainstCurrentDesktop(__int64 a1, DesktopData *a2)
{
  __int64 v2; // rbx
  DesktopData **v5; // rcx
  int v7; // eax
  unsigned int v8; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0LL;
  if ( !*(_QWORD *)(a1 + 56) )
    return 0LL;
  while ( 1 )
  {
    v5 = *(DesktopData ***)(*(_QWORD *)(a1 + 48) + 8 * v2);
    if ( v5 != (DesktopData **)a2 )
    {
      v7 = DesktopData::ResolveIconsAgainstCurrentDesktop(v5, (__int64)a2, a2);
      v8 = v7;
      if ( v7 < 0 )
        break;
    }
    if ( (unsigned __int64)++v2 >= *(_QWORD *)(a1 + 56) )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFF,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}

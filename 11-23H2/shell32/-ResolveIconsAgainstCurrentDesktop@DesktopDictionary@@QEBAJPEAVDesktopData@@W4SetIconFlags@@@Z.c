/*
 * XREFs of ?ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEAVDesktopData@@W4SetIconFlags@@@Z @ 0x18009BB7C
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18009C39C (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 * Callees:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x1800910D0 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DesktopDictionary::ResolveIconsAgainstCurrentDesktop(__int64 a1, DesktopData *a2)
{
  __int64 v2; // rbx
  DesktopData *v5; // rcx
  int v6; // eax
  unsigned int v7; // esi
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0LL;
  if ( !*(_QWORD *)(a1 + 56) )
    return 0LL;
  while ( 1 )
  {
    v5 = *(DesktopData **)(*(_QWORD *)(a1 + 48) + 8 * v2);
    if ( v5 != a2 )
    {
      v6 = DesktopData::ResolveIconsAgainstCurrentDesktop(v5, (__int64)a2, a2);
      v7 = v6;
      if ( v6 < 0 )
        break;
    }
    if ( (unsigned __int64)++v2 >= *(_QWORD *)(a1 + 56) )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFF,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v6,
    v9);
  return v7;
}

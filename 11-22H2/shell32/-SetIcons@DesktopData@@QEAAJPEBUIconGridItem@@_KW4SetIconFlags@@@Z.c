/*
 * XREFs of ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18008A6CC
 * Callers:
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x180089710 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18008A180 (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1806B9A3C (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x1800A33B4 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z @ 0x1800A62D0 (-CloneFields@IconGridItem@@QEAAJAEBU1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF1B4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopData::SetIcons(__int64 a1, __int64 a2, unsigned __int64 a3, int a4)
{
  __int64 *unique; // rax
  __int64 v9; // r10
  char *v10; // rcx
  char *v11; // rcx
  __int64 v12; // rdi
  __int64 i; // rbx
  int v14; // eax
  unsigned int v15; // ebp
  char *v17; // rbx
  char *v18; // rbx
  int v19; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v21; // [rsp+40h] [rbp+8h] BYREF

  unique = (__int64 *)wil::make_unique_nothrow<IconGridItem [0]>(&v21, a3);
  v9 = *unique;
  *unique = 0LL;
  v10 = *(char **)(a1 + 56);
  *(_QWORD *)(a1 + 56) = v9;
  if ( v10 )
  {
    v17 = v10 - 8;
    `eh vector destructor iterator'(v10, 0x20uLL, *((_QWORD *)v10 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete(v17, 32LL * *(_QWORD *)v17 + 8);
  }
  v11 = (char *)v21;
  v21 = 0LL;
  if ( v11 )
  {
    v18 = v11 - 8;
    `eh vector destructor iterator'(v11, 0x20uLL, *((_QWORD *)v11 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete(v18, 32LL * *(_QWORD *)v18 + 8);
  }
  if ( *(_QWORD *)(a1 + 56) )
  {
    *(_QWORD *)(a1 + 72) = a3;
    *(_DWORD *)(a1 + 80) = a4;
    v12 = 0LL;
    if ( a3 )
    {
      for ( i = 0LL; ; i += 32LL )
      {
        v14 = IconGridItem::CloneFields(
                (IconGridItem *)(i + *(_QWORD *)(a1 + 56)),
                (const struct IconGridItem *)(i + a2));
        v15 = v14;
        if ( v14 < 0 )
          break;
        if ( ++v12 >= a3 )
          return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x190,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v14,
        v19);
      return v15;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18B,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL,
      v19);
    return 2147942414LL;
  }
}

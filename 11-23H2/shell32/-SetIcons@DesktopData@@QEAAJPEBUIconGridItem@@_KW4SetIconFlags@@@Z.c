/*
 * XREFs of ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18009C7C8
 * Callers:
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18009BFAC (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18009C470 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1806B8FFC (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 * Callees:
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z @ 0x180090ED0 (-CloneFields@IconGridItem@@QEAAJAEBU1@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x180093C28 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF79C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopData::SetIcons(__int64 a1, __int64 a2, unsigned __int64 a3, int a4)
{
  __int64 *unique; // rax
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // r10
  char *v12; // rcx
  char *v13; // rcx
  __int64 v14; // rdi
  __int64 i; // rbx
  int v16; // eax
  unsigned int v17; // ebp
  char *v19; // rbx
  char *v20; // rbx
  int v21; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v23; // [rsp+40h] [rbp+8h] BYREF

  unique = wil::make_unique_nothrow<IconGridItem [0]>(&v23, a3);
  v11 = *unique;
  *unique = 0LL;
  v12 = *(char **)(a1 + 56);
  *(_QWORD *)(a1 + 56) = v11;
  if ( v12 )
  {
    v19 = v12 - 8;
    `eh vector destructor iterator'(v12, 0x20uLL, *((_QWORD *)v12 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete(v19, 32LL * *(_QWORD *)v19 + 8);
  }
  v13 = (char *)v23;
  v23 = 0LL;
  if ( v13 )
  {
    v20 = v13 - 8;
    `eh vector destructor iterator'(v13, 0x20uLL, *((_QWORD *)v13 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete(v20, 32LL * *(_QWORD *)v20 + 8);
  }
  if ( *(_QWORD *)(a1 + 56) )
  {
    *(_QWORD *)(a1 + 72) = a3;
    *(_DWORD *)(a1 + 80) = a4;
    v14 = 0LL;
    if ( a3 )
    {
      for ( i = 0LL; ; i += 32LL )
      {
        v16 = IconGridItem::CloneFields(
                (IconGridItem *)(i + *(_QWORD *)(a1 + 56)),
                (const struct IconGridItem *)(i + a2),
                v9,
                v10);
        v17 = v16;
        if ( v16 < 0 )
          break;
        if ( ++v14 >= a3 )
          return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x190,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v16,
        v21);
      return v17;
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
      v21);
    return 2147942414LL;
  }
}

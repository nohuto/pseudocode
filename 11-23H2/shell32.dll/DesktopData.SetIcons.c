/*
 * XREFs of ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 * Callers:
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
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
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v22; // [rsp+40h] [rbp+8h] BYREF

  unique = wil::make_unique_nothrow<IconGridItem [0]>(&v22, a3);
  v11 = *unique;
  *unique = 0LL;
  v12 = *(char **)(a1 + 56);
  *(_QWORD *)(a1 + 56) = v11;
  if ( v12 )
  {
    v19 = v12 - 8;
    `eh vector destructor iterator'(v12, 32LL, *((_QWORD *)v12 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete(v19);
  }
  v13 = (char *)v22;
  v22 = 0LL;
  if ( v13 )
  {
    v20 = v13 - 8;
    `eh vector destructor iterator'(v13, 32LL, *((_QWORD *)v13 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete(v20);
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
        {
          break;
        }
        if ( ++v14 >= a3 )
        {
          return 0LL;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        400LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v16);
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
      395LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}

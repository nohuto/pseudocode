/*
 * XREFs of ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x180606E48
 * Callers:
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x180093EE0 (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x18005CC34 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18005D274 (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x18008E1B0 (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x180093D98 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180093E44 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180109A24 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x1806073F4 (-UnLink@DesktopData@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopData::CopyFromLinkTargetAndUnlink(DesktopData *this)
{
  int IconCount; // eax
  unsigned int v3; // ebx
  const char *v5; // r9
  char *v6; // rbx
  unsigned int v7; // esi
  __int64 v8; // r9
  __int64 v9; // rdx
  int Icons; // eax
  unsigned __int64 v11; // r8
  bool v12; // r9
  unsigned __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  struct IconGridItem *v14; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v13 = 0LL;
  IconCount = DesktopData::GetIconCount(this, &v13);
  v3 = IconCount;
  if ( IconCount < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x296,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)IconCount);
    return v3;
  }
  wil::make_unique_nothrow<IconGridItem [0]>(&v14, v13);
  v6 = (char *)v14;
  if ( v14 )
  {
    Icons = DesktopData::GetIcons(this, v14, v13, v5);
    v7 = Icons;
    if ( Icons >= 0 )
    {
      Icons = DesktopData::UnLink(this);
      v7 = Icons;
      if ( Icons >= 0 )
      {
        Icons = DesktopData::SetIcons((__int64)this, (__int64)v6, v13, 0);
        v7 = Icons;
        if ( Icons >= 0 )
        {
          Icons = DesktopData::CommitEscrowedIcons(this, 0LL, v11, v12);
          v7 = Icons;
          if ( Icons >= 0 )
          {
            v7 = 0;
            goto LABEL_16;
          }
          v9 = 668LL;
        }
        else
        {
          v9 = 667LL;
        }
      }
      else
      {
        v9 = 666LL;
      }
    }
    else
    {
      v9 = 665LL;
    }
    v8 = (unsigned int)Icons;
  }
  else
  {
    v7 = -2147024882;
    v8 = 2147942414LL;
    v9 = 664LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v8);
LABEL_16:
  if ( v6 )
  {
    `eh vector destructor iterator'(v6, 32LL, *((_QWORD *)v6 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete(v6 - 8);
  }
  return v7;
}

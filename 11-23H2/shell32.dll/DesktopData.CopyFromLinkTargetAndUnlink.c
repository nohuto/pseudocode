/*
 * XREFs of ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ
 * Callers:
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z
 *     ??1?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 *     ?UnLink@DesktopData@@AEAAJXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopData::CopyFromLinkTargetAndUnlink(DesktopData *this)
{
  int IconCount; // eax
  unsigned int v3; // ebx
  const char *v5; // r9
  char *v6; // rbx
  unsigned int v7; // edi
  __int64 v8; // r9
  __int64 v9; // rdx
  int Icons; // eax
  unsigned __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  struct IconGridItem *v12; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v11 = 0LL;
  IconCount = DesktopData::GetIconCount(this, &v11);
  v3 = IconCount;
  if ( IconCount < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      577LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)IconCount);
    return v3;
  }
  wil::make_unique_nothrow<IconGridItem [0]>(&v12, v11);
  v6 = (char *)v12;
  if ( !v12 )
  {
    v7 = -2147024882;
    v8 = 2147942414LL;
    v9 = 579LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v8);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>((char **)&v12);
    return v7;
  }
  Icons = DesktopData::GetIcons(this, v12, v11, v5);
  v7 = Icons;
  if ( Icons < 0 )
  {
    v9 = 580LL;
LABEL_13:
    v8 = (unsigned int)Icons;
    goto LABEL_14;
  }
  Icons = DesktopData::UnLink(this);
  v7 = Icons;
  if ( Icons < 0 )
  {
    v9 = 581LL;
    goto LABEL_13;
  }
  Icons = DesktopData::SetIcons((__int64)this, (__int64)v6, v11, 0);
  v7 = Icons;
  if ( Icons < 0 )
  {
    v9 = 582LL;
    goto LABEL_13;
  }
  Icons = DesktopData::CommitEscrowedIcons(this, 0LL);
  v7 = Icons;
  if ( Icons < 0 )
  {
    v9 = 583LL;
    goto LABEL_13;
  }
  `eh vector destructor iterator'(v6, 32LL, *((_QWORD *)v6 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
  operator delete(v6 - 8);
  return 0LL;
}

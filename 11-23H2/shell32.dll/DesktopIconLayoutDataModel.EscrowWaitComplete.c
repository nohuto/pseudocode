/*
 * XREFs of ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ
 * Callers:
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 * Callees:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEAVDesktopData@@W4SetIconFlags@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall DesktopIconLayoutDataModel::EscrowWaitComplete(DesktopIconLayoutDataModel *this)
{
  unsigned __int64 *v2; // r14
  unsigned __int64 v3; // rdi
  DesktopData *v4; // rdi
  int v5; // eax
  unsigned int v6; // esi
  DesktopDictionary *v7; // rsi
  int v8; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v12; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 96) )
  {
    return 0LL;
  }
  v2 = (unsigned __int64 *)((char *)this + 88);
  v3 = *((_QWORD *)this + 11);
  if ( v3 >= *((_QWORD *)this + 8) )
  {
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      82LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      23LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      243LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x80070057LL);
    v10 = 183LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v4 = *(DesktopData **)(*((_QWORD *)this + 7) + 8 * v3);
  if ( !v4 )
  {
    return 0LL;
  }
  v12 = 0;
  v5 = DesktopData::CommitEscrowedIcons(v4, (enum SetIconFlags *)&v12);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = (DesktopIconLayoutDataModel *)((char *)this + 8);
    v8 = DesktopDictionary::ResolveIconsAgainstCurrentDesktop((__int64)this + 8, v4);
    if ( v8 < 0 )
    {
      v10 = 192LL;
    }
    else
    {
      v8 = DesktopDictionary::RemoveUneccessaryLinks(v7, v4, v2);
      if ( v8 < 0 )
      {
        v10 = 194LL;
      }
      else
      {
        v8 = DesktopDictionary::Purge(v7, v4, v2);
        if ( v8 >= 0 )
        {
          return 0LL;
        }
        v10 = 196LL;
      }
    }
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    190LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}

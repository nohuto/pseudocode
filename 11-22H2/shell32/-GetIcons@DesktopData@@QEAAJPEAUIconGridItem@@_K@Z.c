/*
 * XREFs of ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x1800A614C
 * Callers:
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18008A180 (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x1800A52C0 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x1800D9CF4 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1800DEC00 (-GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1806B9A3C (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800A1460 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z @ 0x1800A62D0 (-CloneFields@IconGridItem@@QEAAJAEBU1@@Z.c)
 *     ?GetPtrAt@?$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800D0DF4 (-GetPtrAt@-$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::GetIcons(DesktopData *this, struct IconGridItem *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  struct IconGridItem *v5; // rbp
  unsigned __int64 v7; // r13
  DesktopData *v8; // rcx
  unsigned __int64 v9; // rdx
  int PtrAt; // eax
  int v11; // edi
  char *v12; // rcx
  unsigned __int64 v13; // rbp
  size_t v14; // r15
  IconGridItem *v15; // r14
  int v16; // eax
  __int64 i; // rdi
  int v19; // eax
  unsigned int v20; // ebp
  __int64 v21; // rdx
  unsigned int v22; // ebx
  __int64 v23; // rdx
  struct IconGridItem *v24; // [rsp+20h] [rbp-58h]
  int v25; // [rsp+20h] [rbp-58h]
  int v26; // [rsp+20h] [rbp-58h]
  int v27; // [rsp+20h] [rbp-58h]
  char *Base; // [rsp+28h] [rbp-50h]
  struct WorkspaceData *v29; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v3 = 0LL;
  v24 = a2;
  v5 = a2;
  if ( !*((_QWORD *)this + 7) )
  {
    v7 = 0LL;
    if ( *((_QWORD *)this + 5) )
    {
      while ( 1 )
      {
        v29 = 0LL;
        v8 = (DesktopData *)*((_QWORD *)this + 11);
        if ( !v8 || v8 == this )
        {
          if ( v3 >= *((_QWORD *)this + 5) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x52,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
              (const char *)0x80070057LL,
              (int)v24);
            v11 = -2147024809;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x17,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
              (const char *)0x80070057LL,
              v25);
          }
          else
          {
            v11 = 0;
            v29 = *(struct WorkspaceData **)(*((_QWORD *)this + 4) + 8 * v3);
          }
        }
        else
        {
          v9 = *(int *)(*((_QWORD *)this + 8) + 4 * v3);
          if ( (_DWORD)v9 == -1 )
            PtrAt = SimpleList<WorkspaceData>::GetPtrAt((char *)this + 32, v3, &v29);
          else
            PtrAt = DesktopData::GetWorkspace(v8, v9, &v29);
          v11 = PtrAt;
        }
        if ( v11 < 0 )
        {
          v21 = 347LL;
LABEL_34:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v21,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)v11,
            (int)v24);
          return (unsigned int)v11;
        }
        v12 = (char *)v5 + 32 * v7;
        v13 = 0LL;
        Base = v12;
        v14 = *((_QWORD *)v29 + 9);
        if ( v14 )
          break;
LABEL_16:
        qsort(v12, v14, 0x20uLL, lambda_1da252210f9776495ca49d1b341ebf3a_::_lambda_invoker_cdecl_);
        if ( ++v3 >= *((_QWORD *)this + 5) )
          return 0LL;
        v5 = v24;
      }
      v15 = (IconGridItem *)v12;
      while ( v13 < *((_QWORD *)v29 + 9) )
      {
        if ( v7 >= a3 )
        {
          v22 = -2147483637;
          v23 = 366LL;
          goto LABEL_32;
        }
        v16 = IconGridItem::CloneFields(
                v15,
                (const struct IconGridItem *)(*(_QWORD *)(*((_QWORD *)v29 + 8) + 8 * v13) + 8LL));
        v11 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4F,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
            (const char *)(unsigned int)v16,
            (int)v24);
          v21 = 360LL;
          goto LABEL_34;
        }
        *((_DWORD *)v15 + 2) = v3;
        ++v7;
        v15 = (IconGridItem *)((char *)v15 + 32);
        if ( ++v13 >= v14 )
        {
          v12 = Base;
          goto LABEL_16;
        }
      }
      v22 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL,
        (int)v24);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL,
        v26);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC1,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)0x80070057LL,
        v27);
      v23 = 355LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)v22,
        (int)v24);
      return v22;
    }
    return 0LL;
  }
  if ( !a3 )
    return 0LL;
  for ( i = 0LL; ; i += 32LL )
  {
    v19 = IconGridItem::CloneFields(
            (struct IconGridItem *)((char *)v5 + i),
            (const struct IconGridItem *)(i + *((_QWORD *)this + 7)));
    v20 = v19;
    if ( v19 < 0 )
      break;
    v5 = v24;
    if ( ++v3 >= a3 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x152,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v19,
    (int)v24);
  return v20;
}

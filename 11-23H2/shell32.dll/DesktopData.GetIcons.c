/*
 * XREFs of ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z
 * Callers:
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z
 * Callees:
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z
 *     ?GetPtrAt@?$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall DesktopData::GetIcons(
        DesktopData *this,
        struct IconGridItem *a2,
        unsigned __int64 a3,
        const char *a4)
{
  unsigned __int64 v4; // rsi
  struct IconGridItem *v6; // rbp
  unsigned __int64 v8; // r13
  DesktopData *v9; // rcx
  unsigned __int64 v10; // rdx
  int PtrAt; // eax
  int v12; // edi
  char *v13; // rcx
  unsigned __int64 v14; // rbp
  size_t v15; // r15
  IconGridItem *v16; // r14
  int v17; // eax
  __int64 i; // rdi
  int v20; // eax
  unsigned int v21; // ebp
  __int64 v22; // rdx
  unsigned int v23; // ebx
  __int64 v24; // rdx
  char *Base; // [rsp+28h] [rbp-50h]
  struct WorkspaceData *v27; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = 0LL;
  v6 = a2;
  if ( !*((_QWORD *)this + 7) )
  {
    v8 = 0LL;
    if ( *((_QWORD *)this + 5) )
    {
      while ( 1 )
      {
        v27 = 0LL;
        v9 = (DesktopData *)*((_QWORD *)this + 11);
        if ( !v9 || v9 == this )
        {
          if ( v4 >= *((_QWORD *)this + 5) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              82LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
              (const char *)0x80070057LL);
            v12 = -2147024809;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              23LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
              (const char *)0x80070057LL);
          }
          else
          {
            v12 = 0;
            v27 = *(struct WorkspaceData **)(*((_QWORD *)this + 4) + 8 * v4);
          }
        }
        else
        {
          v10 = *(int *)(*((_QWORD *)this + 8) + 4 * v4);
          if ( (_DWORD)v10 == -1 )
          {
            PtrAt = SimpleList<WorkspaceData>::GetPtrAt((_QWORD *)this + 4, v4, &v27);
          }
          else
          {
            PtrAt = DesktopData::GetWorkspace(v9, v10, &v27);
          }
          v12 = PtrAt;
        }
        if ( v12 < 0 )
        {
          v22 = 347LL;
LABEL_34:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v22,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)v12);
          return (unsigned int)v12;
        }
        v13 = (char *)v6 + 32 * v8;
        v14 = 0LL;
        Base = v13;
        v15 = *((_QWORD *)v27 + 9);
        if ( v15 )
        {
          break;
        }
LABEL_16:
        qsort(v13, v15, 0x20uLL, lambda_1da252210f9776495ca49d1b341ebf3a_::_lambda_invoker_cdecl_);
        if ( ++v4 >= *((_QWORD *)this + 5) )
        {
          return 0LL;
        }
        v6 = a2;
      }
      v16 = (IconGridItem *)v13;
      while ( v14 < *((_QWORD *)v27 + 9) )
      {
        if ( v8 >= a3 )
        {
          v23 = -2147483637;
          v24 = 366LL;
          goto LABEL_32;
        }
        v17 = IconGridItem::CloneFields(
                v16,
                (const struct IconGridItem *)(*(_QWORD *)(*((_QWORD *)v27 + 8) + 8 * v14) + 8LL),
                a3,
                a4);
        v12 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            79LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
            (const char *)(unsigned int)v17);
          v22 = 360LL;
          goto LABEL_34;
        }
        *((_DWORD *)v16 + 2) = v4;
        ++v8;
        v16 = (IconGridItem *)((char *)v16 + 32);
        if ( ++v14 >= v15 )
        {
          v13 = Base;
          goto LABEL_16;
        }
      }
      v23 = -2147024809;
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
        193LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)0x80070057LL);
      v24 = 355LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v24,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)v23);
      return v23;
    }
    return 0LL;
  }
  if ( !a3 )
  {
    return 0LL;
  }
  for ( i = 0LL; ; i += 32LL )
  {
    v20 = IconGridItem::CloneFields(
            (struct IconGridItem *)((char *)v6 + i),
            (const struct IconGridItem *)(i + *((_QWORD *)this + 7)),
            a3,
            a4);
    v21 = v20;
    if ( v20 < 0 )
    {
      break;
    }
    v6 = a2;
    if ( ++v4 >= a3 )
    {
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    338LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v20);
  return v21;
}

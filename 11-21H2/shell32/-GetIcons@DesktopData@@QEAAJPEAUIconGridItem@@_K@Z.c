/*
 * XREFs of ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x18008E1B0
 * Callers:
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18008A970 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x1800939E8 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800940B8 (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x1800DCAC8 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1800E9020 (-GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x180606E48 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPtrAt@?$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18005AE44 (-GetPtrAt@-$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z @ 0x18008E4A8 (-ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z.c)
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z @ 0x18009359C (-CloneFields@IconGridItem@@QEAAJAEBU1@@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800954C4 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x18010A97A (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801EE590 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopData::GetIcons(
        DesktopData *this,
        struct IconGridItem *a2,
        unsigned __int64 a3,
        const char *a4)
{
  unsigned __int64 v4; // rsi
  struct IconGridItem *v5; // r8
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // r13
  DesktopData *v9; // rcx
  int v10; // ebx
  char *v11; // r8
  size_t v12; // r10
  size_t v13; // rcx
  char *v14; // r14
  __int64 v15; // rcx
  char *v16; // r12
  __int64 v17; // rcx
  char *v18; // rax
  size_t v19; // rbx
  size_t v20; // rsi
  char *v21; // rax
  char *v22; // rdi
  void *v23; // rsi
  int v24; // eax
  unsigned int v25; // ebx
  unsigned __int64 v27; // rdx
  __int64 v28; // rbx
  int v29; // eax
  unsigned int v30; // edi
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  DWORD LastError; // ebx
  struct IconGridItem *v35; // [rsp+20h] [rbp-88h]
  struct IconGridItem *v36; // [rsp+28h] [rbp-80h]
  size_t v37; // [rsp+30h] [rbp-78h]
  size_t v38; // [rsp+38h] [rbp-70h]
  void *Base; // [rsp+48h] [rbp-60h]
  char v41; // [rsp+50h] [rbp-58h] BYREF
  struct WorkspaceData *v42; // [rsp+58h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v4 = a3;
  v5 = a2;
  v36 = a2;
  v7 = 0LL;
  if ( *((_QWORD *)this + 7) )
  {
    if ( v4 )
    {
      v28 = 0LL;
      do
      {
        v29 = IconGridItem::CloneFields(
                (struct IconGridItem *)((char *)v5 + v28),
                (const struct IconGridItem *)(v28 + *((_QWORD *)this + 7)));
        v30 = v29;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x152,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)v29);
          return v30;
        }
        ++v7;
        v28 += 32LL;
        v5 = v36;
      }
      while ( v7 < v4 );
    }
    goto LABEL_27;
  }
  a2 = 0LL;
  v35 = 0LL;
  v8 = 0LL;
  if ( !*((_QWORD *)this + 5) )
  {
LABEL_27:
    v24 = DesktopData::ShiftIcons(this, a2, (unsigned __int64)v5, (bool)a4);
    v25 = v24;
    if ( v24 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x186,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v24);
    return v25;
  }
  while ( 1 )
  {
    v42 = 0LL;
    v9 = (DesktopData *)*((_QWORD *)this + 11);
    if ( !v9 || v9 == this )
    {
      if ( v8 < *((_QWORD *)this + 5) )
      {
        v42 = *(struct WorkspaceData **)(*((_QWORD *)this + 4) + 8 * v8);
        v10 = 0;
        goto LABEL_6;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL);
      v10 = -2147024809;
    }
    else
    {
      v27 = *(int *)(*((_QWORD *)this + 8) + 4 * v8);
      v10 = (_DWORD)v27 == -1
          ? SimpleList<WorkspaceData>::GetPtrAt((_QWORD *)this + 4, v8, &v42)
          : DesktopData::GetWorkspace(v9, v27, &v42);
    }
    a2 = v35;
    v5 = v36;
LABEL_6:
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15B,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v10);
      return (unsigned int)v10;
    }
    v11 = (char *)v5 + 32 * (_QWORD)a2;
    Base = v11;
    v12 = *((_QWORD *)v42 + 9);
    v38 = v12;
    v13 = 0LL;
    v37 = 0LL;
    if ( v12 )
      break;
LABEL_26:
    qsort(
      Base,
      v12,
      0x20uLL,
      (_CoreCrtNonSecureSearchSortCompareFunction)lambda_1da252210f9776495ca49d1b341ebf3a_::_lambda_invoker_cdecl_);
    if ( ++v8 >= *((_QWORD *)this + 5) )
      goto LABEL_27;
    a2 = v35;
    v5 = v36;
  }
  v14 = v11 + 16;
  while ( v13 < *((_QWORD *)v42 + 9) )
  {
    v15 = *(_QWORD *)(*((_QWORD *)v42 + 8) + 8 * v13);
    if ( (unsigned __int64)a2 >= v4 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16E,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x8000000BLL);
      return 2147483659LL;
    }
    *((_QWORD *)v14 - 2) = *(_QWORD *)(v15 + 8);
    *((_DWORD *)v14 - 2) = *(_DWORD *)(v15 + 16);
    *((_DWORD *)v14 + 2) = *(_DWORD *)(v15 + 32);
    v16 = *(char **)(v15 + 24);
    if ( !v16 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xCAF,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        a4);
    v17 = 0x7FFFFFFFLL;
    v18 = v16;
    do
    {
      if ( !*(_WORD *)v18 )
        break;
      v18 += 2;
      --v17;
    }
    while ( v17 );
    v19 = 2 * ((v18 - v16) >> 1);
    v20 = v19 + 2;
    v21 = (char *)CoTaskMemAlloc(v19 + 2);
    v22 = v21;
    if ( v21 )
    {
      if ( v19 )
      {
        if ( v20 < v19 )
        {
          memset_0(v21, 0, v20);
          *(_DWORD *)_o__errno(v32, v31, v33) = 34;
          invalid_parameter_noinfo();
        }
        else
        {
          memcpy_0(v21, v16, v19);
        }
      }
      *(_WORD *)&v22[v19] = 0;
    }
    if ( v14 == &v41 )
    {
      if ( v22 )
        CoTaskMemFree(v22);
    }
    else
    {
      v23 = *(void **)v14;
      if ( *(_QWORD *)v14 )
      {
        LastError = GetLastError();
        CoTaskMemFree(v23);
        SetLastError(LastError);
      }
      *(_QWORD *)v14 = v22;
    }
    if ( !*(_QWORD *)v14 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x21,
        (int)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
        (const char *)0x8007000ELL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4F,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
        (const char *)0x8007000ELL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x168,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x8007000ELL);
      return 2147942414LL;
    }
    *((_DWORD *)v14 - 2) = v8;
    a2 = (struct IconGridItem *)((char *)v35 + 1);
    v35 = (struct IconGridItem *)((char *)v35 + 1);
    v14 += 32;
    v13 = v37 + 1;
    v37 = v13;
    v12 = v38;
    v4 = a3;
    if ( v13 >= v38 )
      goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x52,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x80070057LL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x80070057LL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC1,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)0x80070057LL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x163,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}

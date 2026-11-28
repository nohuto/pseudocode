/*
 * XREFs of ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x1800944E4
 * Callers:
 *     ?WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x18006939C (-WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z @ 0x180094028 (-RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z.c)
 *     ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800941FC (-WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z @ 0x18009469C (-ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPtrAt@?$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18005AE44 (-GetPtrAt@-$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800954C4 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::ShouldSerialize(DesktopData *this, bool *a2)
{
  char v3; // si
  char v4; // r12
  char v5; // r13
  bool v6; // al
  unsigned __int64 v7; // r14
  __int64 v8; // rdx
  struct WorkspaceData *v9; // rax
  DesktopData *v10; // rcx
  struct WorkspaceData *v11; // rax
  unsigned __int64 v12; // rdx
  int PtrAt; // eax
  unsigned int v14; // edi
  __int64 v15; // rdx
  char v16; // cl
  __int64 v17; // r12
  unsigned __int64 v18; // r15
  DesktopData *v19; // rcx
  unsigned int v20; // r14d
  __int64 v22; // rdx
  unsigned __int64 v23; // rdx
  unsigned int v24; // eax
  bool v25; // [rsp+20h] [rbp-20h]
  struct WorkspaceData *v27; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]

  *a2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = *((_BYTE *)this + 84) == 0;
  v7 = 0LL;
  v25 = v6;
  if ( !*((_QWORD *)this + 5) )
  {
LABEL_18:
    if ( *((_BYTE *)this + 84) )
    {
      if ( v3 )
        v6 = 1;
    }
    else
    {
      v17 = 0LL;
      if ( *((_QWORD *)this + 7) )
      {
        v17 = *((_QWORD *)this + 9);
      }
      else
      {
        v18 = 0LL;
        if ( *((_QWORD *)this + 5) )
        {
          while ( 1 )
          {
            v19 = (DesktopData *)*((_QWORD *)this + 11);
            v27 = 0LL;
            if ( !v19 || v19 == this )
            {
              if ( v18 >= *((_QWORD *)this + 5) )
              {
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
                v20 = -2147024809;
              }
              else
              {
                v20 = 0;
                v27 = *(struct WorkspaceData **)(*((_QWORD *)this + 4) + 8 * v18);
              }
            }
            else
            {
              v23 = *(int *)(*((_QWORD *)this + 8) + 4 * v18);
              v24 = (_DWORD)v23 == -1
                  ? SimpleList<WorkspaceData>::GetPtrAt((_QWORD *)this + 4, v18, &v27)
                  : DesktopData::GetWorkspace(v19, v23, &v27);
              v20 = v24;
            }
            if ( (v20 & 0x80000000) != 0 )
              break;
            ++v18;
            v17 += *((_QWORD *)v27 + 9);
            if ( v18 >= *((_QWORD *)this + 5) )
              goto LABEL_26;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x144,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)v20);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4CE,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)v20);
          return v20;
        }
      }
LABEL_26:
      v6 = v17 != 0;
      if ( *((_QWORD *)this + 11) && *((DesktopData **)this + 11) != this && !v3 && !v5 )
        v6 = 0;
    }
    *a2 = v6;
    return 0LL;
  }
  while ( 1 )
  {
    v27 = 0LL;
    if ( v7 >= *((_QWORD *)this + 5) )
      break;
    v8 = *((_QWORD *)this + 4);
    v9 = *(struct WorkspaceData **)(v8 + 8 * v7);
    v27 = v9;
    if ( *((_DWORD *)v9 + 14) || *((_DWORD *)v9 + 15) )
      v5 = 1;
    v10 = (DesktopData *)*((_QWORD *)this + 11);
    if ( !v10 || v10 == this )
    {
      v11 = *(struct WorkspaceData **)(v8 + 8 * v7);
      v27 = v11;
    }
    else
    {
      v12 = *(int *)(*((_QWORD *)this + 8) + 4 * v7);
      if ( (_DWORD)v12 == -1 )
        PtrAt = SimpleList<WorkspaceData>::GetPtrAt((_QWORD *)this + 4, v7, &v27);
      else
        PtrAt = DesktopData::GetWorkspace(v10, v12, &v27);
      v14 = PtrAt;
      if ( PtrAt < 0 )
      {
        v22 = 273LL;
        goto LABEL_39;
      }
      v11 = v27;
    }
    v15 = *((_QWORD *)v11 + 9);
    if ( !v15 && (*((_BYTE *)v11 + 40) & 1) != 0 )
    {
      v16 = 1;
LABEL_14:
      v3 = v16;
      if ( v4 )
        v3 = 1;
      goto LABEL_16;
    }
    v16 = v3;
    if ( v15 || (*((_BYTE *)v11 + 40) & 1) != 0 )
      goto LABEL_14;
    v4 = 1;
LABEL_16:
    if ( ++v7 >= *((_QWORD *)this + 5) )
    {
      v6 = v25;
      goto LABEL_18;
    }
  }
  v14 = -2147024809;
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
  v22 = 266LL;
LABEL_39:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v14);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4C9,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v14);
  return v14;
}

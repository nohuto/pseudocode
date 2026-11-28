/*
 * XREFs of ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x180094AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPtrAt@?$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18005AE44 (-GetPtrAt@-$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18008A970 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800954C4 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x180605E08 (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 */

__int64 __fastcall DesktopDictionary::Validate(
        DesktopDictionary *this,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        bool *a4)
{
  unsigned __int64 v5; // rax
  unsigned __int16 *v7; // rbp
  unsigned __int64 v9; // rdi
  _QWORD *v10; // rcx
  int v11; // eax
  int v12; // ebx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // r12
  __int64 v17; // r13
  DesktopData *v18; // r14
  unsigned __int64 v19; // rbp
  DesktopData *v20; // rcx
  unsigned int v21; // edi
  int v22; // eax
  unsigned __int64 v24; // rdx
  unsigned int v25; // eax
  int v26; // eax
  __int64 v27; // r9
  __int64 v28; // rdx
  unsigned __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v33; // [rsp+40h] [rbp-68h]
  struct WorkspaceData *v34; // [rsp+48h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  *a4 = 1;
  v5 = *((_QWORD *)this + 7);
  v7 = a2;
  if ( !v5 )
  {
LABEL_35:
    v12 = 0;
    goto LABEL_46;
  }
  if ( v5 > 0x100 )
  {
    v26 = FailValidation(L"DesktopDictionary has too many entries in m_desktops", a2, a3, a4);
    v12 = v26;
    if ( v26 < 0 )
    {
      v27 = (unsigned int)v26;
      v28 = 53LL;
LABEL_45:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v28,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)v27);
    }
LABEL_46:
    v21 = v12;
    goto LABEL_24;
  }
  v9 = 0LL;
  *((_BYTE *)this + 17) = 0;
  if ( !*((_QWORD *)this + 7) )
  {
    v12 = -2147024809;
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
      (void *)0xF3,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x80070057LL);
    v28 = 62LL;
    v27 = 2147942487LL;
    goto LABEL_45;
  }
  do
  {
    v10 = *(_QWORD **)(*((_QWORD *)this + 6) + 8 * v9);
    v10[1] = this;
    v11 = (*(__int64 (__fastcall **)(_QWORD *, unsigned __int16 *, unsigned __int64, bool *))(*v10 + 16LL))(
            v10,
            v7,
            a3,
            a4);
    v12 = v11;
    if ( v11 < 0 )
    {
      v27 = (unsigned int)v11;
      v28 = 66LL;
      goto LABEL_45;
    }
    if ( !*a4 )
      goto LABEL_35;
    ++v9;
  }
  while ( v9 < *((_QWORD *)this + 7) );
  v13 = DesktopDictionary::WriteIconNameTable(this, 0LL, 0LL);
  v12 = v13;
  if ( v13 < 0 )
  {
    v27 = (unsigned int)v13;
    v28 = 76LL;
    goto LABEL_45;
  }
  v14 = (*(__int64 (__fastcall **)(char *, unsigned __int16 *, unsigned __int64, bool *))(*((_QWORD *)this + 1) + 16LL))(
          (char *)this + 8,
          v7,
          a3,
          a4);
  v12 = v14;
  if ( v14 < 0 )
  {
    v27 = (unsigned int)v14;
    v28 = 77LL;
    goto LABEL_45;
  }
  if ( !*a4 )
    goto LABEL_35;
  v15 = *((_QWORD *)this + 3);
  v16 = 0LL;
  *((_BYTE *)this + 17) = 1;
  v33 = v15;
  if ( *((_QWORD *)this + 7) )
  {
    while ( 1 )
    {
      v17 = 0LL;
      v18 = *(DesktopData **)(*((_QWORD *)this + 6) + 8 * v16);
      if ( *((_QWORD *)v18 + 7) )
      {
        v17 = *((_QWORD *)v18 + 9);
      }
      else
      {
        v19 = 0LL;
        if ( *((_QWORD *)v18 + 5) )
        {
          while ( 1 )
          {
            v34 = 0LL;
            v20 = (DesktopData *)*((_QWORD *)v18 + 11);
            if ( !v20 || v20 == v18 )
            {
              if ( v19 >= *((_QWORD *)v18 + 5) )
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
                v21 = -2147024809;
              }
              else
              {
                v21 = 0;
                v34 = *(struct WorkspaceData **)(*((_QWORD *)v18 + 4) + 8 * v19);
              }
            }
            else
            {
              v24 = *(int *)(*((_QWORD *)v18 + 8) + 4 * v19);
              v25 = (_DWORD)v24 == -1
                  ? SimpleList<WorkspaceData>::GetPtrAt((_QWORD *)v18 + 4, v19, &v34)
                  : DesktopData::GetWorkspace(v20, v24, &v34);
              v21 = v25;
            }
            if ( (v21 & 0x80000000) != 0 )
              break;
            ++v19;
            v17 += *((_QWORD *)v34 + 9);
            if ( v19 >= *((_QWORD *)v18 + 5) )
              goto LABEL_18;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x144,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)v21);
          v29 = v21;
          v30 = 88LL;
          goto LABEL_42;
        }
LABEL_18:
        v7 = a2;
      }
      if ( v17 != v33 )
        break;
      v22 = (*(__int64 (__fastcall **)(DesktopData *, unsigned __int16 *, unsigned __int64, bool *))(*(_QWORD *)v18 + 16LL))(
              v18,
              v7,
              a3,
              a4);
      v21 = v22;
      if ( v22 < 0 )
      {
        v30 = 93LL;
        goto LABEL_41;
      }
      if ( *a4 && (unsigned __int64)++v16 < *((_QWORD *)this + 7) )
        continue;
      goto LABEL_23;
    }
    v22 = FailValidation(L"DesktopDictionary has a desktop with the wrong number of icons", v7, a3, a4);
    v21 = v22;
    if ( v22 < 0 )
    {
      v30 = 91LL;
LABEL_41:
      v29 = (unsigned int)v22;
LABEL_42:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v30,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)v29);
    }
  }
  else
  {
LABEL_23:
    v21 = 0;
  }
LABEL_24:
  *((_BYTE *)this + 17) = 0;
  return v21;
}

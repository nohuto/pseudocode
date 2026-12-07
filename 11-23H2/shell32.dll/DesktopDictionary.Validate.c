/*
 * XREFs of ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z
 *     ?GetPtrAt@?$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall DesktopDictionary::Validate(DesktopDictionary *this, unsigned __int16 *a2, __int64 a3, bool *a4)
{
  unsigned __int64 v5; // rax
  __int64 v6; // r12
  unsigned __int16 *v7; // rbp
  unsigned __int64 v9; // rdi
  _QWORD *v10; // rcx
  int v11; // eax
  unsigned int v12; // esi
  int v13; // eax
  unsigned int v14; // edi
  int v15; // eax
  unsigned int v16; // edi
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rsi
  DesktopData *v19; // r15
  DesktopData **v20; // rdi
  unsigned __int64 v21; // rbp
  DesktopData **v22; // rax
  DesktopData *v23; // rcx
  unsigned int v24; // r13d
  int v25; // eax
  unsigned int v26; // edi
  __int64 result; // rax
  DesktopData *v28; // rax
  int v29; // eax
  unsigned int v30; // edi
  int v31; // eax
  unsigned int v32; // edi
  unsigned __int64 v35; // [rsp+48h] [rbp-90h]
  struct WorkspaceData *v36[5]; // [rsp+58h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  *a4 = 1;
  v5 = *((_QWORD *)this + 7);
  v6 = a3;
  v7 = a2;
  if ( !v5 )
  {
    *((_BYTE *)this + 17) = 0;
    return 0LL;
  }
  if ( v5 > 0x100 )
  {
    v29 = FailValidation((char *)L"DesktopDictionary has too many entries in m_desktops", a2, a3, a4);
    v30 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        53LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)v29);
    }
    result = v30;
    goto LABEL_28;
  }
  v9 = 0LL;
  *((_BYTE *)this + 17) = 0;
  if ( !*((_QWORD *)this + 7) )
  {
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
    wil::details::in1diag3::Return_Hr(
      retaddr,
      62LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x80070057LL);
    result = 2147942487LL;
    goto LABEL_28;
  }
  do
  {
    v10 = *(_QWORD **)(*((_QWORD *)this + 6) + 8 * v9);
    v10[1] = this;
    v11 = (*(__int64 (__fastcall **)(_QWORD *, unsigned __int16 *, __int64, bool *))(*v10 + 16LL))(v10, v7, v6, a4);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        66LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)v11);
      result = v12;
      goto LABEL_28;
    }
    if ( !*a4 )
    {
      goto LABEL_27;
    }
    ++v9;
  }
  while ( v9 < *((_QWORD *)this + 7) );
  v13 = DesktopDictionary::WriteIconNameTable(this, 0LL, 0LL);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      76LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v13);
    result = v14;
    goto LABEL_28;
  }
  v15 = (*(__int64 (__fastcall **)(char *, unsigned __int16 *, __int64, bool *))(*((_QWORD *)this + 1) + 16LL))(
          (char *)this + 8,
          v7,
          v6,
          a4);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      77LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v15);
    result = v16;
    goto LABEL_28;
  }
  if ( !*a4 || (v17 = *((_QWORD *)this + 3), v18 = 0LL, *((_BYTE *)this + 17) = 1, v35 = v17, !*((_QWORD *)this + 7)) )
  {
LABEL_27:
    result = 0LL;
    goto LABEL_28;
  }
  while ( 1 )
  {
    if ( v18 >= *((_QWORD *)this + 7) )
    {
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
      wil::details::in1diag3::Return_Hr(
        retaddr,
        86LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)0x80070057LL);
      result = 2147942487LL;
      goto LABEL_28;
    }
    v19 = 0LL;
    v20 = *(DesktopData ***)(*((_QWORD *)this + 6) + 8 * v18);
    if ( !v20[7] )
    {
      break;
    }
    v19 = v20[9];
LABEL_23:
    if ( v19 != (DesktopData *)v17 )
    {
      v31 = FailValidation((char *)L"DesktopDictionary has a desktop with the wrong number of icons", v7, v6, a4);
      v32 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          91LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)v31);
      }
      result = v32;
      goto LABEL_28;
    }
    v25 = (*((__int64 (__fastcall **)(DesktopData **, unsigned __int16 *, __int64, bool *))*v20 + 2))(v20, v7, v6, a4);
    v26 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        93LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)v25);
      result = v26;
      goto LABEL_28;
    }
    if ( !*a4 )
    {
      goto LABEL_27;
    }
    if ( ++v18 >= *((_QWORD *)this + 7) )
    {
      goto LABEL_27;
    }
    v17 = v35;
  }
  v21 = 0LL;
  if ( !v20[5] )
  {
LABEL_22:
    v6 = a3;
    v7 = a2;
    goto LABEL_23;
  }
  v22 = v20 + 11;
  while ( 1 )
  {
    v23 = *v22;
    v36[0] = 0LL;
    if ( !v23 || v23 == (DesktopData *)v20 )
    {
      if ( v21 >= (unsigned __int64)v20[5] )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          82LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
        v24 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          23LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
      }
      else
      {
        v24 = 0;
        v36[0] = *((struct WorkspaceData **)v20[4] + v21);
      }
    }
    else
    {
      v28 = v20[8];
      v24 = *((_DWORD *)v28 + v21) == -1
          ? SimpleList<WorkspaceData>::GetPtrAt(v20 + 4, v21, v36)
          : DesktopData::GetWorkspace(v23, *((int *)v28 + v21), v36);
    }
    if ( (v24 & 0x80000000) != 0 )
    {
      break;
    }
    ++v21;
    v19 = (DesktopData *)((char *)v19 + *((_QWORD *)v36[0] + 9));
    v22 = v20 + 11;
    if ( v21 >= (unsigned __int64)v20[5] )
    {
      v17 = v35;
      goto LABEL_22;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    324LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v24);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    88LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)v24);
  result = v24;
LABEL_28:
  *((_BYTE *)this + 17) = 0;
  return result;
}

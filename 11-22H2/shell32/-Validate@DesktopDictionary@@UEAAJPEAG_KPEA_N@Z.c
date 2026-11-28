/*
 * XREFs of ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x1800A2F10
 * Callers:
 *     <none>
 * Callees:
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800A0550 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800A1460 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?GetPtrAt@?$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800D0DF4 (-GetPtrAt@-$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x1806B8D9C (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 */

__int64 __fastcall DesktopDictionary::Validate(
        DesktopDictionary *this,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        bool *a4)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r12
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
  int v33; // [rsp+20h] [rbp-B8h]
  int v34; // [rsp+20h] [rbp-B8h]
  int v35; // [rsp+20h] [rbp-B8h]
  int v36; // [rsp+20h] [rbp-B8h]
  int v37; // [rsp+20h] [rbp-B8h]
  int v38; // [rsp+20h] [rbp-B8h]
  int v39; // [rsp+20h] [rbp-B8h]
  int v40; // [rsp+20h] [rbp-B8h]
  int v41; // [rsp+20h] [rbp-B8h]
  unsigned __int64 v44; // [rsp+48h] [rbp-90h]
  struct WorkspaceData *v45[5]; // [rsp+58h] [rbp-80h] BYREF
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
    v29 = FailValidation(L"DesktopDictionary has too many entries in m_desktops", a2, a3, a4);
    v30 = v29;
    if ( v29 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)v29,
        v33);
    result = v30;
    goto LABEL_28;
  }
  v9 = 0LL;
  *((_BYTE *)this + 17) = 0;
  if ( !*((_QWORD *)this + 7) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL,
      v33);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL,
      v34);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF3,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x80070057LL,
      v35);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x80070057LL,
      v36);
    result = 2147942487LL;
    goto LABEL_28;
  }
  do
  {
    v10 = *(_QWORD **)(*((_QWORD *)this + 6) + 8 * v9);
    v10[1] = this;
    v11 = (*(__int64 (__fastcall **)(_QWORD *, unsigned __int16 *, unsigned __int64, bool *))(*v10 + 16LL))(
            v10,
            v7,
            v6,
            a4);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x42,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)v11,
        v33);
      result = v12;
      goto LABEL_28;
    }
    if ( !*a4 )
      goto LABEL_27;
    ++v9;
  }
  while ( v9 < *((_QWORD *)this + 7) );
  v13 = DesktopDictionary::WriteIconNameTable(this, 0LL, 0LL);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v13,
      v33);
    result = v14;
    goto LABEL_28;
  }
  v15 = (*(__int64 (__fastcall **)(char *, unsigned __int16 *, unsigned __int64, bool *))(*((_QWORD *)this + 1) + 16LL))(
          (char *)this + 8,
          v7,
          v6,
          a4);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v15,
      v33);
    result = v16;
    goto LABEL_28;
  }
  if ( !*a4 || (v17 = *((_QWORD *)this + 3), v18 = 0LL, *((_BYTE *)this + 17) = 1, v44 = v17, !*((_QWORD *)this + 7)) )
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
        (void *)0x52,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL,
        v33);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL,
        v39);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF3,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)0x80070057LL,
        v40);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x56,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)0x80070057LL,
        v41);
      result = 2147942487LL;
      goto LABEL_28;
    }
    v19 = 0LL;
    v20 = *(DesktopData ***)(*((_QWORD *)this + 6) + 8 * v18);
    if ( !v20[7] )
      break;
    v19 = v20[9];
LABEL_23:
    if ( v19 != (DesktopData *)v17 )
    {
      v31 = FailValidation(L"DesktopDictionary has a desktop with the wrong number of icons", v7, v6, a4);
      v32 = v31;
      if ( v31 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5B,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)v31,
          v33);
      result = v32;
      goto LABEL_28;
    }
    v25 = (*((__int64 (__fastcall **)(DesktopData **, unsigned __int16 *, unsigned __int64, bool *))*v20 + 2))(
            v20,
            v7,
            v6,
            a4);
    v26 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5D,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)v25,
        v33);
      result = v26;
      goto LABEL_28;
    }
    if ( !*a4 )
      goto LABEL_27;
    if ( ++v18 >= *((_QWORD *)this + 7) )
      goto LABEL_27;
    v17 = v44;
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
    v45[0] = 0LL;
    if ( !v23 || v23 == (DesktopData *)v20 )
    {
      if ( v21 >= (unsigned __int64)v20[5] )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL,
          v33);
        v24 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL,
          v37);
      }
      else
      {
        v24 = 0;
        v45[0] = *((struct WorkspaceData **)v20[4] + v21);
      }
    }
    else
    {
      v28 = v20[8];
      v24 = *((_DWORD *)v28 + v21) == -1
          ? SimpleList<WorkspaceData>::GetPtrAt(v20 + 4, v21, v45)
          : DesktopData::GetWorkspace(v23, *((int *)v28 + v21), v45);
    }
    if ( (v24 & 0x80000000) != 0 )
      break;
    ++v21;
    v19 = (DesktopData *)((char *)v19 + *((_QWORD *)v45[0] + 9));
    v22 = v20 + 11;
    if ( v21 >= (unsigned __int64)v20[5] )
    {
      v17 = v44;
      goto LABEL_22;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x144,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v24,
    v33);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x58,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)v24,
    v38);
  result = v24;
LABEL_28:
  *((_BYTE *)this + 17) = 0;
  return result;
}

/*
 * XREFs of ?Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z @ 0x1800D0DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x180605E08 (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 */

__int64 __fastcall DesktopData::Validate(DesktopData *this, unsigned __int16 *a2, unsigned __int64 a3, bool *a4)
{
  __int64 v4; // rdi
  unsigned __int64 v9; // rax
  _QWORD *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebp
  DesktopData *v14; // r9
  __int64 v15; // rdx
  char v16; // r10
  __int64 v17; // rcx
  unsigned __int64 v18; // r11
  DesktopData *v19; // r8
  DesktopData *v20; // rax
  __int64 v21; // rcx
  _DWORD *v22; // rax
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0LL;
  *a4 = 1;
  if ( *((_QWORD *)this + 2) )
  {
    v14 = (DesktopData *)*((_QWORD *)this + 11);
    if ( !v14 )
    {
      v23 = FailValidation(L"DesktopData is linked, yet null m_linkedToDesktop", a2, a3, a4);
      v24 = v23;
      if ( v23 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x87,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v23);
      return v24;
    }
    if ( !*((_QWORD *)this + 8) )
    {
      v27 = FailValidation(L"DesktopData is linked, yet null m_linkedWorkspaceMapping", a2, a3, a4);
      v24 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8B,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v27);
        return v24;
      }
      return v24;
    }
    if ( v14 != this )
    {
      v15 = *((_QWORD *)this + 1);
      v16 = 0;
      v17 = 0LL;
      v18 = *(_QWORD *)(v15 + 56);
      if ( v18 )
      {
        while ( 1 )
        {
          v19 = *(DesktopData **)(*(_QWORD *)(v15 + 48) + 8 * v17);
          if ( v19 != v14 )
          {
            v20 = (DesktopData *)*((_QWORD *)v19 + 11);
            if ( v20 )
            {
              if ( v20 == v14 )
                break;
            }
          }
          if ( ++v17 >= v18 )
            goto LABEL_18;
        }
        v16 = 1;
      }
LABEL_18:
      if ( !v16 )
      {
        v25 = FailValidation(
                L"DesktopData has m_linkedToDesktop, but no base desktop with that value exists",
                a2,
                a3,
                a4);
        v24 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x96,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)v25);
          return v24;
        }
        return v24;
      }
      if ( *((int *)this + 10) > 0 )
      {
        v21 = 0LL;
        v22 = (_DWORD *)*((_QWORD *)this + 8);
        while ( *v22 < *((_DWORD *)v14 + 10) || *v22 == -1 )
        {
          ++v21;
          ++v22;
          if ( v21 >= *((int *)this + 10) )
            goto LABEL_4;
        }
        v26 = FailValidation(
                L"DesktopData has a workspace link to a base desktop's workspace that's out of range",
                a2,
                a3,
                a4);
        v24 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA5,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)v26);
          return v24;
        }
        return v24;
      }
    }
  }
  else if ( *((_QWORD *)this + 11) || *((_QWORD *)this + 8) )
  {
    v29 = FailValidation(L"DesktopData is linked, yet null m_linkedDesktopKey", a2, a3, a4);
    v24 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x83,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v29);
      return v24;
    }
    return v24;
  }
LABEL_4:
  v9 = *((_QWORD *)this + 5);
  if ( v9 > 0x10 )
  {
    v28 = FailValidation(L"DesktopData has too many entries in m_workspaces", a2, a3, a4);
    v24 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAC,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v28);
      return v24;
    }
    return v24;
  }
  if ( !v9 )
    return 0LL;
  while ( 1 )
  {
    v10 = *(_QWORD **)(*((_QWORD *)this + 4) + 8 * v4);
    v10[1] = *((_QWORD *)this + 1);
    v11 = (*(__int64 (__fastcall **)(_QWORD *, unsigned __int16 *, unsigned __int64, bool *))(*v10 + 16LL))(
            v10,
            a2,
            a3,
            a4);
    v12 = v11;
    if ( v11 < 0 )
      break;
    if ( *a4 && (unsigned __int64)++v4 < *((_QWORD *)this + 5) )
      continue;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB6,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}

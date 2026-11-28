/*
 * XREFs of ?Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z @ 0x1800C6EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x1806B835C (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 */

__int64 __fastcall DesktopData::Validate(DesktopData *this, unsigned __int16 *a2, unsigned __int64 a3, bool *a4)
{
  __int64 v4; // rdi
  unsigned __int64 v9; // rax
  _QWORD *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebp
  DesktopData *v14; // rcx
  __int64 v15; // r8
  char v16; // r10
  __int64 v17; // rdx
  DesktopData *v18; // r9
  DesktopData *v19; // rax
  __int64 v20; // rax
  int v21; // r9d
  _DWORD *v22; // rax
  __int64 v23; // rcx
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0LL;
  *a4 = 1;
  if ( *((_QWORD *)this + 2) )
  {
    v14 = (DesktopData *)*((_QWORD *)this + 11);
    if ( !v14 )
    {
      v24 = FailValidation(L"DesktopData is linked, yet null m_linkedToDesktop", a2, a3, a4);
      v25 = v24;
      if ( v24 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x87,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v24,
          v31);
      return v25;
    }
    if ( !*((_QWORD *)this + 8) )
    {
      v28 = FailValidation(L"DesktopData is linked, yet null m_linkedWorkspaceMapping", a2, a3, a4);
      v25 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8B,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v28,
          v31);
        return v25;
      }
      return v25;
    }
    if ( v14 != this )
    {
      v15 = *((_QWORD *)this + 1);
      v16 = 0;
      v17 = 0LL;
      if ( *(_QWORD *)(v15 + 56) )
      {
        while ( 1 )
        {
          v18 = *(DesktopData **)(*(_QWORD *)(v15 + 48) + 8 * v17);
          if ( v18 != v14 )
          {
            v19 = (DesktopData *)*((_QWORD *)v18 + 11);
            if ( v19 )
            {
              if ( v19 == v14 )
                break;
            }
          }
          if ( (unsigned __int64)++v17 >= *(_QWORD *)(v15 + 56) )
            goto LABEL_18;
        }
        v16 = 1;
      }
LABEL_18:
      if ( !v16 )
      {
        v26 = FailValidation(
                L"DesktopData has m_linkedToDesktop, but no base desktop with that value exists",
                a2,
                a3,
                a4);
        v25 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x96,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)v26,
            v31);
          return v25;
        }
        return v25;
      }
      v20 = *((_QWORD *)this + 11);
      v21 = v20 ? *(_DWORD *)(v20 + 40) : 0;
      if ( *((int *)this + 10) > 0 )
      {
        v22 = (_DWORD *)*((_QWORD *)this + 8);
        v23 = 0LL;
        while ( *v22 < v21 || *v22 == -1 )
        {
          ++v23;
          ++v22;
          if ( v23 >= *((int *)this + 10) )
            goto LABEL_4;
        }
        v27 = FailValidation(
                L"DesktopData has a workspace link to a base desktop's workspace that's out of range",
                a2,
                a3,
                a4);
        v25 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA5,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)v27,
            v31);
          return v25;
        }
        return v25;
      }
    }
  }
  else if ( *((_QWORD *)this + 11) || *((_QWORD *)this + 8) )
  {
    v30 = FailValidation(L"DesktopData is linked, yet null m_linkedDesktopKey", a2, a3, a4);
    v25 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x83,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v30,
        v31);
      return v25;
    }
    return v25;
  }
LABEL_4:
  v9 = *((_QWORD *)this + 5);
  if ( v9 > 0x10 )
  {
    v29 = FailValidation(L"DesktopData has too many entries in m_workspaces", a2, a3, a4);
    v25 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAC,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v29,
        v31);
      return v25;
    }
    return v25;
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
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v11,
    v31);
  return v12;
}

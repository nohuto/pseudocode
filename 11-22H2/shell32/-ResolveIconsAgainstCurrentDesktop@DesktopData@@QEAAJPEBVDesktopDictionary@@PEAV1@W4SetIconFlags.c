/*
 * XREFs of ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x1800A52C0
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEAVDesktopData@@W4SetIconFlags@@@Z @ 0x180089D50 (-ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEAVDesktopData@@W4SetIconFlags@@@Z.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x1800A33B4 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x1800A607C (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x1800A614C (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateIconInternals@DesktopData@@AEAAJPEAUIconGridItem@@_K@Z @ 0x1800D230C (-UpdateIconInternals@DesktopData@@AEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x1800DB140 (-AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags.c)
 *     ?DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z @ 0x1800DB540 (-DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF1B4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAA@XZ @ 0x1801D12F6 (--1-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QE.c)
 *     wil::details::ScopeExitFn__lambda_93b63ced843e46727e9055c2c96eb58b___::_ScopeExitFn__lambda_93b63ced843e46727e9055c2c96eb58b___ @ 0x1806B998C (wil--details--ScopeExitFn__lambda_93b63ced843e46727e9055c2c96eb58b___--_ScopeExitFn__lambda_93b6.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall DesktopData::ResolveIconsAgainstCurrentDesktop(DesktopData *a1, __int64 a2, DesktopData *a3)
{
  int IconCount; // ebx
  unsigned __int64 v6; // r14
  struct IconGridItem *v7; // rbx
  unsigned __int64 v8; // r15
  struct IconGridItem *v9; // rdi
  struct IconGridItem **v10; // rax
  int Icons; // eax
  unsigned int v12; // esi
  struct IconGridItem *v13; // rdx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  _QWORD *v17; // r12
  unsigned __int64 v18; // rax
  __int64 v19; // rsi
  __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // rsi
  __int64 v24; // rcx
  int v25; // eax
  unsigned int v26; // r14d
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // r9
  BOOL bIgnoreCase; // [rsp+20h] [rbp-69h]
  unsigned __int64 v32; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int64 v33; // [rsp+38h] [rbp-51h] BYREF
  __int128 v34; // [rsp+40h] [rbp-49h]
  struct IconGridItem ***v35; // [rsp+50h] [rbp-39h]
  __int128 v36; // [rsp+58h] [rbp-31h] BYREF
  struct IconGridItem ***v37; // [rsp+68h] [rbp-21h]
  char v38; // [rsp+70h] [rbp-19h]
  LPVOID pv; // [rsp+78h] [rbp-11h] BYREF
  LPVOID v40; // [rsp+80h] [rbp-9h] BYREF
  struct IconGridItem **v41; // [rsp+88h] [rbp-1h] BYREF
  struct IconGridItem *v42; // [rsp+90h] [rbp+7h] BYREF
  struct IconGridItem *v43; // [rsp+98h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( *((_QWORD *)a1 + 11) && *((DesktopData **)a1 + 11) != a1 || !*((_QWORD *)a1 + 5) )
    return 0LL;
  IconCount = DesktopData::GetIconCount(a3, &v33);
  if ( IconCount < 0 )
  {
    v28 = 700LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)IconCount,
      bIgnoreCase);
    return (unsigned int)IconCount;
  }
  IconCount = DesktopData::GetIconCount(a1, &v32);
  if ( IconCount < 0 )
  {
    v28 = 702LL;
    goto LABEL_43;
  }
  v6 = v33;
  wil::make_unique_nothrow<IconGridItem [0]>(&v42, v33);
  v7 = v42;
  if ( !v42 )
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C1,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL,
      bIgnoreCase);
    goto LABEL_64;
  }
  v8 = v32;
  wil::make_unique_nothrow<IconGridItem [0]>(&v43, v32);
  v9 = v43;
  if ( !v43 )
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C3,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL,
      bIgnoreCase);
    goto LABEL_62;
  }
  pv = CoTaskMemAlloc(8 * v6);
  v40 = CoTaskMemAlloc(8 * v8);
  v10 = (struct IconGridItem **)CoTaskMemAlloc(8 * v8);
  v41 = v10;
  *(_QWORD *)&v34 = &pv;
  *((_QWORD *)&v34 + 1) = &v40;
  v35 = &v41;
  v36 = v34;
  v37 = &v41;
  v38 = 1;
  if ( !pv )
  {
    v29 = 720LL;
LABEL_46:
    v12 = -2147024882;
    v30 = 2147942414LL;
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v30,
      bIgnoreCase);
    wil::details::ScopeExitFn__lambda_93b63ced843e46727e9055c2c96eb58b___::_ScopeExitFn__lambda_93b63ced843e46727e9055c2c96eb58b___(&v36);
LABEL_62:
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>(&v43);
LABEL_64:
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>(&v42);
    return v12;
  }
  if ( !v40 )
  {
    v29 = 721LL;
    goto LABEL_46;
  }
  if ( !v10 )
  {
    v29 = 722LL;
    goto LABEL_46;
  }
  Icons = DesktopData::GetIcons(a3, v7, v6);
  v12 = Icons;
  if ( Icons < 0 )
  {
    v29 = 724LL;
    goto LABEL_48;
  }
  Icons = DesktopData::UpdateIconInternals(a1, v7, v6);
  v12 = Icons;
  if ( Icons < 0 )
  {
    v29 = 725LL;
    goto LABEL_48;
  }
  Icons = DesktopData::GetIcons(a1, v9, v8);
  v12 = Icons;
  if ( Icons < 0 )
  {
    v29 = 727LL;
    goto LABEL_48;
  }
  v14 = 0LL;
  if ( v6 )
  {
    v13 = v7;
    do
    {
      *((_QWORD *)pv + v14++) = v13;
      v13 = (struct IconGridItem *)((char *)v13 + 32);
    }
    while ( v14 < v6 );
  }
  v15 = 0LL;
  if ( v8 )
  {
    v13 = v9;
    do
    {
      *((_QWORD *)v40 + v15) = v13;
      v41[v15++] = v13;
      v13 = (struct IconGridItem *)((char *)v13 + 32);
    }
    while ( v15 < v8 );
  }
  v16 = (unsigned __int64)v41;
  v33 = (unsigned __int64)v41;
  v17 = pv;
  v18 = 0LL;
  v32 = 0LL;
  if ( !v6 )
    goto LABEL_27;
  do
  {
    v19 = 0LL;
    if ( !v8 )
      goto LABEL_25;
    while ( 1 )
    {
      v13 = *(struct IconGridItem **)(v16 + 8 * v19);
      if ( v13 )
        break;
LABEL_55:
      if ( ++v19 >= v8 )
        goto LABEL_25;
    }
    v20 = v17[v18];
    if ( *(_DWORD *)(v20 + 24) != *((_DWORD *)v13 + 6)
      || CompareStringOrdinal(*(LPCWCH *)(v20 + 16), -1, *((LPCWCH *)v13 + 2), -1, 1) != 2 )
    {
      v16 = v33;
      v18 = v32;
      goto LABEL_55;
    }
    v16 = v33;
    *(_QWORD *)(v33 + 8 * v19) = 0LL;
    v18 = v32;
LABEL_25:
    v32 = ++v18;
  }
  while ( v18 < v6 );
  v17 = pv;
LABEL_27:
  v21 = (unsigned __int64)v40;
  v33 = (unsigned __int64)v40;
  v22 = 0LL;
  v32 = 0LL;
  if ( !v8 )
    goto LABEL_35;
  while ( 2 )
  {
    v23 = 0LL;
    if ( !v6 )
      goto LABEL_33;
    while ( 2 )
    {
      v13 = (struct IconGridItem *)v17[v23];
      if ( !v13 )
      {
LABEL_58:
        if ( ++v23 >= v6 )
          goto LABEL_33;
        continue;
      }
      break;
    }
    v24 = *(_QWORD *)(v21 + 8 * v22);
    if ( *(_DWORD *)(v24 + 24) != *((_DWORD *)v13 + 6)
      || CompareStringOrdinal(*(LPCWCH *)(v24 + 16), -1, *((LPCWCH *)v13 + 2), -1, 1) != 2 )
    {
      v21 = v33;
      v22 = v32;
      goto LABEL_58;
    }
    v17[v23] = 0LL;
    v22 = v32;
LABEL_33:
    v32 = ++v22;
    v21 = v33;
    if ( v22 < v8 )
      continue;
    break;
  }
  v17 = pv;
LABEL_35:
  Icons = DesktopData::AddUnmappedIcons(a1, v13, v17, v6);
  v12 = Icons;
  if ( Icons < 0 )
  {
    v29 = 742LL;
LABEL_48:
    v30 = (unsigned int)Icons;
    goto LABEL_49;
  }
  v25 = DesktopData::DeleteIcons(a1, v41, v8);
  v26 = v25;
  if ( v25 >= 0 )
  {
    CoTaskMemFree(pv);
    CoTaskMemFree(v40);
    CoTaskMemFree(v41);
    `eh vector destructor iterator'(v9, 0x20uLL, *((_QWORD *)v9 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete((char *)v9 - 8, 32LL * *((_QWORD *)v9 - 1) + 8);
    `eh vector destructor iterator'(v7, 0x20uLL, *((_QWORD *)v7 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete((char *)v7 - 8, 32LL * *((_QWORD *)v7 - 1) + 8);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2E7,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v25,
    bIgnoreCase);
  CoTaskMemFree(pv);
  CoTaskMemFree(v40);
  CoTaskMemFree(v41);
  `eh vector destructor iterator'(v9, 0x20uLL, *((_QWORD *)v9 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
  operator delete((char *)v9 - 8, 32LL * *((_QWORD *)v9 - 1) + 8);
  `eh vector destructor iterator'(v7, 0x20uLL, *((_QWORD *)v7 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
  operator delete((char *)v7 - 8, 32LL * *((_QWORD *)v7 - 1) + 8);
  return v26;
}

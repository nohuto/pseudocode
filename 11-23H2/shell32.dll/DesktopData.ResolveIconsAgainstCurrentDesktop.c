/*
 * XREFs of ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEAVDesktopData@@W4SetIconFlags@@@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z
 *     ??1?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 *     ?DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateIconInternals@DesktopData@@AEAAJPEAUIconGridItem@@_K@Z
 *     __security_check_cookie
 *     wil::details::ScopeExitFn__lambda_93b63ced843e46727e9055c2c96eb58b___::_ScopeExitFn__lambda_93b63ced843e46727e9055c2c96eb58b___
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
  const char *v11; // r9
  int Icons; // eax
  unsigned int v13; // esi
  const char *v14; // r9
  __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  _QWORD *v19; // r12
  unsigned __int64 v20; // rax
  __int64 v21; // rsi
  __int64 v22; // rcx
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rsi
  __int64 v26; // rcx
  int v27; // eax
  unsigned int v28; // r14d
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // r9
  unsigned __int64 v33; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int64 v34; // [rsp+38h] [rbp-51h] BYREF
  __int128 v35; // [rsp+40h] [rbp-49h]
  struct IconGridItem ***v36; // [rsp+50h] [rbp-39h]
  __int128 v37; // [rsp+58h] [rbp-31h] BYREF
  struct IconGridItem ***v38; // [rsp+68h] [rbp-21h]
  char v39; // [rsp+70h] [rbp-19h]
  LPVOID pv; // [rsp+78h] [rbp-11h] BYREF
  LPVOID v41; // [rsp+80h] [rbp-9h] BYREF
  struct IconGridItem **v42; // [rsp+88h] [rbp-1h] BYREF
  struct IconGridItem *v43; // [rsp+90h] [rbp+7h] BYREF
  struct IconGridItem *v44; // [rsp+98h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( *((_QWORD *)a1 + 11) && *((DesktopData **)a1 + 11) != a1 || !*((_QWORD *)a1 + 5) )
  {
    return 0LL;
  }
  IconCount = DesktopData::GetIconCount(a3, &v34);
  if ( IconCount < 0 )
  {
    v30 = 700LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v30,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)IconCount);
    return (unsigned int)IconCount;
  }
  IconCount = DesktopData::GetIconCount(a1, &v33);
  if ( IconCount < 0 )
  {
    v30 = 702LL;
    goto LABEL_43;
  }
  v6 = v34;
  wil::make_unique_nothrow<IconGridItem [0]>(&v43, v34);
  v7 = v43;
  if ( !v43 )
  {
    v13 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      705LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_64;
  }
  v8 = v33;
  wil::make_unique_nothrow<IconGridItem [0]>(&v44, v33);
  v9 = v44;
  if ( !v44 )
  {
    v13 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      707LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_62;
  }
  pv = CoTaskMemAlloc(8 * v6);
  v41 = CoTaskMemAlloc(8 * v8);
  v10 = (struct IconGridItem **)CoTaskMemAlloc(8 * v8);
  v42 = v10;
  *(_QWORD *)&v35 = &pv;
  *((_QWORD *)&v35 + 1) = &v41;
  v36 = &v42;
  v37 = v35;
  v38 = &v42;
  v39 = 1;
  if ( !pv )
  {
    v31 = 720LL;
LABEL_46:
    v13 = -2147024882;
    v32 = 2147942414LL;
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v31,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v32);
    wil::details::ScopeExitFn__lambda_93b63ced843e46727e9055c2c96eb58b___::_ScopeExitFn__lambda_93b63ced843e46727e9055c2c96eb58b___((__int64)&v37);
LABEL_62:
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>((char **)&v44);
LABEL_64:
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>((char **)&v43);
    return v13;
  }
  if ( !v41 )
  {
    v31 = 721LL;
    goto LABEL_46;
  }
  if ( !v10 )
  {
    v31 = 722LL;
    goto LABEL_46;
  }
  Icons = DesktopData::GetIcons(a3, v7, v6, v11);
  v13 = Icons;
  if ( Icons < 0 )
  {
    v31 = 724LL;
    goto LABEL_48;
  }
  Icons = DesktopData::UpdateIconInternals(a1, v7, v6);
  v13 = Icons;
  if ( Icons < 0 )
  {
    v31 = 725LL;
    goto LABEL_48;
  }
  Icons = DesktopData::GetIcons(a1, v9, v8, v14);
  v13 = Icons;
  if ( Icons < 0 )
  {
    v31 = 727LL;
    goto LABEL_48;
  }
  v16 = 0LL;
  if ( v6 )
  {
    v15 = (__int64)v7;
    do
    {
      *((_QWORD *)pv + v16++) = v15;
      v15 += 32LL;
    }
    while ( v16 < v6 );
  }
  v17 = 0LL;
  if ( v8 )
  {
    v15 = (__int64)v9;
    do
    {
      *((_QWORD *)v41 + v17) = v15;
      v42[v17++] = (struct IconGridItem *)v15;
      v15 += 32LL;
    }
    while ( v17 < v8 );
  }
  v18 = (unsigned __int64)v42;
  v34 = (unsigned __int64)v42;
  v19 = pv;
  v20 = 0LL;
  v33 = 0LL;
  if ( !v6 )
  {
    goto LABEL_27;
  }
  do
  {
    v21 = 0LL;
    if ( !v8 )
    {
      goto LABEL_25;
    }
    while ( 1 )
    {
      v15 = *(_QWORD *)(v18 + 8 * v21);
      if ( v15 )
      {
        break;
      }
LABEL_55:
      if ( ++v21 >= v8 )
      {
        goto LABEL_25;
      }
    }
    v22 = v19[v20];
    if ( *(_DWORD *)(v22 + 24) != *(_DWORD *)(v15 + 24)
      || CompareStringOrdinal(*(LPCWCH *)(v22 + 16), -1, *(LPCWCH *)(v15 + 16), -1, 1) != 2 )
    {
      v18 = v34;
      v20 = v33;
      goto LABEL_55;
    }
    v18 = v34;
    *(_QWORD *)(v34 + 8 * v21) = 0LL;
    v20 = v33;
LABEL_25:
    v33 = ++v20;
  }
  while ( v20 < v6 );
  v19 = pv;
LABEL_27:
  v23 = (unsigned __int64)v41;
  v34 = (unsigned __int64)v41;
  v24 = 0LL;
  v33 = 0LL;
  if ( !v8 )
  {
    goto LABEL_35;
  }
  while ( 2 )
  {
    v25 = 0LL;
    if ( !v6 )
    {
      goto LABEL_33;
    }
    while ( 2 )
    {
      v15 = v19[v25];
      if ( !v15 )
      {
LABEL_58:
        if ( ++v25 >= v6 )
        {
          goto LABEL_33;
        }
        continue;
      }
      break;
    }
    v26 = *(_QWORD *)(v23 + 8 * v24);
    if ( *(_DWORD *)(v26 + 24) != *(_DWORD *)(v15 + 24)
      || CompareStringOrdinal(*(LPCWCH *)(v26 + 16), -1, *(LPCWCH *)(v15 + 16), -1, 1) != 2 )
    {
      v23 = v34;
      v24 = v33;
      goto LABEL_58;
    }
    v19[v25] = 0LL;
    v24 = v33;
LABEL_33:
    v33 = ++v24;
    v23 = v34;
    if ( v24 < v8 )
    {
      continue;
    }
    break;
  }
  v19 = pv;
LABEL_35:
  Icons = DesktopData::AddUnmappedIcons(a1, v15, (__int64)v19, v6);
  v13 = Icons;
  if ( Icons < 0 )
  {
    v31 = 742LL;
LABEL_48:
    v32 = (unsigned int)Icons;
    goto LABEL_49;
  }
  v27 = DesktopData::DeleteIcons(a1, v42, v8);
  v28 = v27;
  if ( v27 >= 0 )
  {
    CoTaskMemFree(pv);
    CoTaskMemFree(v41);
    CoTaskMemFree(v42);
    `eh vector destructor iterator'(
      (char *)v9,
      32LL,
      *((_QWORD *)v9 - 1),
      (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete((char *)v9 - 8);
    `eh vector destructor iterator'(
      (char *)v7,
      32LL,
      *((_QWORD *)v7 - 1),
      (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete((char *)v7 - 8);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    743LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v27);
  CoTaskMemFree(pv);
  CoTaskMemFree(v41);
  CoTaskMemFree(v42);
  `eh vector destructor iterator'((char *)v9, 32LL, *((_QWORD *)v9 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
  operator delete((char *)v9 - 8);
  `eh vector destructor iterator'((char *)v7, 32LL, *((_QWORD *)v7 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
  operator delete((char *)v7 - 8);
  return v28;
}

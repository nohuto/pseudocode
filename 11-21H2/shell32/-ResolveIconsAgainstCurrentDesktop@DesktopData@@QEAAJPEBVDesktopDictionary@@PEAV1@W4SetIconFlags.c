/*
 * XREFs of ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x1800939E8
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEAVDesktopData@@W4SetIconFlags@@@Z @ 0x180093FB4 (-ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEAVDesktopData@@W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateIconInternals@DesktopData@@AEAAJPEAUIconGridItem@@_K@Z @ 0x18005A978 (-UpdateIconInternals@DesktopData@@AEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x18008E1B0 (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18008E4D8 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?RemoveDuplicates@DesktopData@@CAJPEAPEAUIconGridItem@@_K01@Z @ 0x180093CEC (-RemoveDuplicates@DesktopData@@CAJPEAPEAUIconGridItem@@_K01@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x180093D98 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180093E44 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x1800E5890 (-AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags.c)
 *     ?DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z @ 0x1800E5CC0 (-DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180109A24 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall DesktopData::ResolveIconsAgainstCurrentDesktop(DesktopData **a1, __int64 a2, DesktopData *a3)
{
  __int64 v5; // rcx
  DesktopData *v6; // r8
  int IconCount; // ebx
  unsigned __int64 v8; // r15
  struct IconGridItem *v9; // rbx
  unsigned __int64 v10; // r13
  struct IconGridItem *v11; // rdi
  struct IconGridItem **v12; // rax
  const char *v13; // r9
  int Icons; // eax
  unsigned int v15; // r14d
  const char *v16; // r9
  unsigned __int64 v17; // rcx
  struct IconGridItem *v18; // rdx
  unsigned __int64 v19; // rcx
  struct IconGridItem *v20; // rdx
  __int64 v21; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // r9
  struct IconGridItem **pv; // [rsp+68h] [rbp-11h]
  struct IconGridItem **v27; // [rsp+70h] [rbp-9h]
  struct IconGridItem **v28; // [rsp+78h] [rbp-1h]
  struct IconGridItem *v29; // [rsp+80h] [rbp+7h] BYREF
  struct IconGridItem *v30; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( DesktopData::IsLinked(a1) || !*(_QWORD *)(v5 + 40) )
    return 0LL;
  IconCount = DesktopData::GetIconCount(v6, (unsigned __int64 *)&v29);
  if ( IconCount < 0 )
  {
    v23 = 785LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)IconCount);
    return (unsigned int)IconCount;
  }
  IconCount = DesktopData::GetIconCount((DesktopData *)a1, (unsigned __int64 *)&v30);
  if ( IconCount < 0 )
  {
    v23 = 787LL;
    goto LABEL_27;
  }
  v8 = (unsigned __int64)v29;
  wil::make_unique_nothrow<IconGridItem [0]>(&v29, v29);
  v9 = v29;
  if ( v29 )
  {
    v10 = (unsigned __int64)v30;
    wil::make_unique_nothrow<IconGridItem [0]>(&v30, v30);
    v11 = v30;
    if ( !v30 )
    {
      v15 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x318,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_43;
    }
    pv = (struct IconGridItem **)CoTaskMemAlloc(8 * v8);
    v27 = (struct IconGridItem **)CoTaskMemAlloc(8 * v10);
    v12 = (struct IconGridItem **)CoTaskMemAlloc(8 * v10);
    v28 = v12;
    if ( pv )
    {
      if ( v27 )
      {
        if ( v12 )
        {
          Icons = DesktopData::GetIcons(a3, v9, v8, v13);
          v15 = Icons;
          if ( Icons < 0 )
          {
            v24 = 809LL;
          }
          else
          {
            Icons = DesktopData::UpdateIconInternals((DesktopData *)a1, v9, v8);
            v15 = Icons;
            if ( Icons < 0 )
            {
              v24 = 810LL;
            }
            else
            {
              Icons = DesktopData::GetIcons((DesktopData *)a1, v11, v10, v16);
              v15 = Icons;
              if ( Icons < 0 )
              {
                v24 = 812LL;
              }
              else
              {
                v17 = 0LL;
                if ( v8 )
                {
                  v18 = v9;
                  do
                  {
                    pv[v17++] = v18;
                    v18 = (struct IconGridItem *)((char *)v18 + 32);
                  }
                  while ( v17 < v8 );
                }
                v19 = 0LL;
                if ( v10 )
                {
                  v20 = v11;
                  do
                  {
                    v27[v19] = v20;
                    v28[v19++] = v20;
                    v20 = (struct IconGridItem *)((char *)v20 + 32);
                  }
                  while ( v19 < v10 );
                }
                Icons = DesktopData::RemoveDuplicates(pv, v8, v28, v10);
                v15 = Icons;
                if ( Icons < 0 )
                {
                  v24 = 824LL;
                }
                else
                {
                  Icons = DesktopData::RemoveDuplicates(v27, v10, pv, v8);
                  v15 = Icons;
                  if ( Icons < 0 )
                  {
                    v24 = 825LL;
                  }
                  else
                  {
                    Icons = DesktopData::AddUnmappedIcons(a1, v21, pv, v8);
                    v15 = Icons;
                    if ( Icons < 0 )
                    {
                      v24 = 827LL;
                    }
                    else
                    {
                      Icons = DesktopData::DeleteIcons((DesktopData *)a1, v28, v10);
                      v15 = Icons;
                      if ( Icons >= 0 )
                      {
                        CoTaskMemFree(pv);
                        CoTaskMemFree(v27);
                        CoTaskMemFree(v28);
                        `eh vector destructor iterator'(
                          v11,
                          0x20uLL,
                          *((_QWORD *)v11 - 1),
                          (void (*)(void *))IconGridItem::~IconGridItem);
                        operator delete((char *)v11 - 8, 32LL * *((_QWORD *)v11 - 1) + 8);
                        `eh vector destructor iterator'(
                          v9,
                          0x20uLL,
                          *((_QWORD *)v9 - 1),
                          (void (*)(void *))IconGridItem::~IconGridItem);
                        operator delete((char *)v9 - 8, 32LL * *((_QWORD *)v9 - 1) + 8);
                        return 0LL;
                      }
                      v24 = 828LL;
                    }
                  }
                }
              }
            }
          }
          v25 = (unsigned int)Icons;
          goto LABEL_42;
        }
        v24 = 807LL;
      }
      else
      {
        v24 = 806LL;
      }
    }
    else
    {
      v24 = 805LL;
    }
    v15 = -2147024882;
    v25 = 2147942414LL;
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v25);
    CoTaskMemFree(pv);
    CoTaskMemFree(v27);
    CoTaskMemFree(v28);
LABEL_43:
    if ( v11 )
    {
      `eh vector destructor iterator'(v11, 0x20uLL, *((_QWORD *)v11 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
      operator delete((char *)v11 - 8, 32LL * *((_QWORD *)v11 - 1) + 8);
    }
    goto LABEL_45;
  }
  v15 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x316,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)0x8007000ELL);
LABEL_45:
  if ( v9 )
  {
    `eh vector destructor iterator'(v9, 0x20uLL, *((_QWORD *)v9 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete((char *)v9 - 8, 32LL * *((_QWORD *)v9 - 1) + 8);
  }
  return v15;
}

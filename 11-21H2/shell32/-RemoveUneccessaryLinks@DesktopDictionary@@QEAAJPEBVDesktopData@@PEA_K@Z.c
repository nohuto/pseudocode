/*
 * XREFs of ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800940B8
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18005CB68 (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPtrAt@?$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18005AE44 (-GetPtrAt@-$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x18005CC34 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18005D274 (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x18008E1B0 (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18008E4D8 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x180093D98 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180093E44 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x180093EE0 (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x180095520 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180095850 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x180097B60 (-IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180109A24 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAA@XZ @ 0x1804A9AD4 (--1-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QE.c)
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x1806073F4 (-UnLink@DesktopData@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DesktopDictionary::RemoveUneccessaryLinks(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        unsigned __int64 *a3)
{
  unsigned __int64 *v3; // rsi
  const struct DesktopData *v4; // r8
  unsigned __int64 v6; // r15
  __int64 v7; // r13
  __int64 v8; // rax
  DesktopData *v9; // rsi
  const struct DesktopData *v10; // rdx
  __int64 v11; // r8
  const struct DesktopData *v12; // r9
  unsigned int v13; // ebx
  unsigned __int64 i; // rdx
  int DesktopIndex; // eax
  unsigned __int64 v17; // r14
  int PtrAt; // eax
  unsigned __int64 v19; // r12
  const char *v20; // r9
  struct IconGridItem *v21; // r14
  int Icons; // eax
  __int64 v23; // r9
  unsigned __int64 v24; // rcx
  struct IconGridItem *v25; // r8
  int v26; // eax
  __int64 v27; // r8
  int v28; // eax
  int v29; // eax
  unsigned __int64 v30; // r8
  bool v31; // r9
  int v32; // eax
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rdx
  unsigned __int64 v37; // r9
  bool v38[8]; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int64 v39; // [rsp+38h] [rbp-31h] BYREF
  const struct DesktopData *v40; // [rsp+40h] [rbp-29h]
  unsigned __int64 v41; // [rsp+48h] [rbp-21h] BYREF
  struct IconGridItem *v42; // [rsp+50h] [rbp-19h]
  __int64 v43; // [rsp+60h] [rbp-9h] BYREF
  int v44; // [rsp+68h] [rbp-1h]
  struct IconGridItem *v45; // [rsp+70h] [rbp+7h] BYREF
  unsigned __int16 *v46; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v3 = a3;
  v41 = (unsigned __int64)a3;
  v4 = a2;
  v40 = a2;
  v6 = 0LL;
  v7 = 0LL;
  if ( !*((_QWORD *)this + 7) )
  {
LABEL_5:
    DesktopData::GetDesktopKey(v4, &v46);
    v13 = DesktopDictionary::RemoveUneccessaryLinksWorker(this, v10, v11, v12);
    for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
      *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 6) + 8 * i) + 100LL) = 0;
    if ( (v13 & 0x80000000) != 0 )
    {
      v36 = 464LL;
    }
    else
    {
      v38[0] = 0;
      DesktopIndex = DesktopDictionary::FindDesktopIndex(this, v46, 0LL, &v41, v38);
      v13 = DesktopIndex;
      if ( DesktopIndex < 0 )
      {
        v37 = (unsigned int)DesktopIndex;
        v36 = 468LL;
LABEL_53:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v36,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)v37);
        goto LABEL_11;
      }
      if ( v38[0] )
      {
        *v3 = v41;
        v13 = 0;
LABEL_11:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v46);
        return v13;
      }
      OutputDebugStringW(L"RemoveUneccessaryLinks totally lost track of the current desktop");
      v13 = -2147467259;
      v36 = 472LL;
    }
    v37 = v13;
    goto LABEL_53;
  }
  while ( 1 )
  {
    v8 = *((_QWORD *)this + 6);
    v9 = *(DesktopData **)(v8 + 8 * v7);
    if ( v9 != v4 )
    {
      if ( DesktopData::IsLinked(*(DesktopData ***)(v8 + 8 * v7)) )
      {
        v17 = 0LL;
        if ( *((_QWORD *)v9 + 5) )
          break;
      }
    }
LABEL_3:
    if ( (unsigned __int64)++v7 >= *((_QWORD *)this + 7) )
    {
      v3 = (unsigned __int64 *)v41;
      goto LABEL_5;
    }
  }
  while ( 1 )
  {
    v39 = 0LL;
    PtrAt = SimpleList<WorkspaceData>::GetPtrAt((_QWORD *)v9 + 4, v17, &v39);
    v13 = PtrAt;
    if ( PtrAt < 0 )
    {
      v35 = 468LL;
      goto LABEL_47;
    }
    if ( *(_DWORD *)(v39 + 56) || *(_DWORD *)(v39 + 60) )
      break;
    if ( ++v17 >= *((_QWORD *)v9 + 5) )
      goto LABEL_34;
  }
  v39 = 0LL;
  PtrAt = DesktopData::GetIconCount(v9, &v39);
  v13 = PtrAt;
  if ( PtrAt < 0 )
  {
    v35 = 481LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v35,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)PtrAt);
    goto LABEL_48;
  }
  v19 = v39;
  wil::make_unique_nothrow<IconGridItem [0]>(&v45, v39);
  v21 = v45;
  if ( v45 )
  {
    Icons = DesktopData::GetIcons(v9, v45, v19, v20);
    v13 = Icons;
    if ( Icons < 0 )
    {
      v33 = (unsigned int)Icons;
      v34 = 484LL;
    }
    else
    {
      v23 = 0LL;
      v24 = 0LL;
      v39 = 0LL;
      if ( !v19 )
      {
LABEL_31:
        v6 = 0LL;
LABEL_32:
        v45 = 0LL;
        if ( v21 )
        {
          `eh vector destructor iterator'(
            v21,
            0x20uLL,
            *((_QWORD *)v21 - 1),
            (void (*)(void *))IconGridItem::~IconGridItem);
          operator delete((char *)v21 - 8, 32LL * *((_QWORD *)v21 - 1) + 8);
        }
LABEL_34:
        v4 = v40;
        goto LABEL_3;
      }
      v25 = v21;
      v42 = v21;
      while ( 1 )
      {
        if ( !v24 || *((_DWORD *)v25 + 2) != v23 )
        {
          v26 = SimpleList<WorkspaceData>::GetPtrAt((_QWORD *)v9 + 4, v6, &v39);
          v13 = v26;
          if ( v26 < 0 )
          {
            v33 = (unsigned int)v26;
            v34 = 495LL;
            goto LABEL_44;
          }
          v24 = v39;
          v25 = v42;
        }
        v43 = *(_QWORD *)v25;
        v44 = *((_DWORD *)v25 + 2);
        if ( !(unsigned __int8)WorkspaceData::IconIsOnScreen(v24, &v43) )
          break;
        ++v6;
        v25 = (struct IconGridItem *)(v27 + 32);
        v42 = v25;
        if ( v6 >= v19 )
          goto LABEL_31;
      }
      v6 = 0LL;
      *(_QWORD *)(v24 + 56) = 0LL;
      v28 = DesktopData::UnLink(v9);
      v13 = v28;
      if ( v28 < 0 )
      {
        v33 = (unsigned int)v28;
        v34 = 503LL;
      }
      else
      {
        LODWORD(v39) = 0;
        v29 = DesktopData::SetIcons((__int64)v9, (__int64)v21, v19, 0);
        v13 = v29;
        if ( v29 < 0 )
        {
          v33 = (unsigned int)v29;
          v34 = 505LL;
        }
        else
        {
          v32 = DesktopData::CommitEscrowedIcons(v9, (enum SetIconFlags *)&v39, v30, v31);
          v13 = v32;
          if ( v32 >= 0 )
            goto LABEL_32;
          v33 = (unsigned int)v32;
          v34 = 506LL;
        }
      }
    }
  }
  else
  {
    v13 = -2147024882;
    v33 = 2147942414LL;
    v34 = 483LL;
  }
LABEL_44:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v34,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v33);
  wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>(&v45);
LABEL_48:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1BF,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)v13);
  return v13;
}

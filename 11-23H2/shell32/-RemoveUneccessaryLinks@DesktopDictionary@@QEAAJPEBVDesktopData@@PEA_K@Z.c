/*
 * XREFs of ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18009BFAC
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18009C39C (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 * Callees:
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x180080DB0 (-IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x180083548 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180083B0C (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x180090D4C (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180091000 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x180093C28 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x180094DB0 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180095060 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x18009BBF0 (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z.c)
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18009C7C8 (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?GetPtrAt@?$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800CF428 (-GetPtrAt@-$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF79C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAA@XZ @ 0x1801D1766 (--1-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QE.c)
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x1806B9480 (-UnLink@DesktopData@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DesktopDictionary::RemoveUneccessaryLinks(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        unsigned __int64 *a3)
{
  unsigned __int64 *v3; // rsi
  const struct DesktopData *v4; // r8
  unsigned __int64 v6; // rdi
  __int64 v7; // rdi
  const struct DesktopData *v8; // rdx
  __int64 v9; // r8
  const struct DesktopData *v10; // r9
  int v11; // eax
  unsigned int v12; // ebx
  unsigned __int64 i; // r8
  int DesktopIndex; // eax
  unsigned __int64 v16; // rsi
  __int64 v17; // rax
  int PtrAt; // eax
  struct IconGridItem *v19; // rsi
  int Icons; // eax
  __int64 v21; // r9
  __int64 v22; // rcx
  unsigned __int64 v23; // r12
  struct IconGridItem *v24; // r8
  int v25; // eax
  __int64 v26; // r8
  int v27; // eax
  int v28; // eax
  int v29; // eax
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // r9
  int v35; // [rsp+20h] [rbp-59h]
  int v36; // [rsp+20h] [rbp-59h]
  bool v37[8]; // [rsp+30h] [rbp-49h] BYREF
  unsigned __int64 v38; // [rsp+38h] [rbp-41h] BYREF
  __int64 v39; // [rsp+40h] [rbp-39h] BYREF
  const struct DesktopData *v40; // [rsp+48h] [rbp-31h]
  unsigned __int64 v41; // [rsp+50h] [rbp-29h] BYREF
  __int64 v42; // [rsp+58h] [rbp-21h] BYREF
  struct IconGridItem *v43; // [rsp+60h] [rbp-19h]
  unsigned __int64 v44; // [rsp+68h] [rbp-11h]
  __int64 v45; // [rsp+70h] [rbp-9h] BYREF
  int v46; // [rsp+78h] [rbp-1h]
  struct IconGridItem *v47; // [rsp+80h] [rbp+7h] BYREF
  unsigned __int16 *v48; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v3 = a3;
  v41 = (unsigned __int64)a3;
  v4 = a2;
  v40 = a2;
  v6 = 0LL;
  v44 = 0LL;
  if ( !*((_QWORD *)this + 7) )
  {
LABEL_6:
    DesktopData::GetDesktopKey((__int64)v4, (LPVOID *)&v48);
    v11 = DesktopDictionary::RemoveUneccessaryLinksWorker(this, v8, v9, v10);
    v12 = v11;
    for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
      *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 6) + 8 * i) + 100LL) = 0;
    if ( v11 < 0 )
    {
      v34 = (unsigned int)v11;
      v33 = 464LL;
    }
    else
    {
      v37[0] = 0;
      DesktopIndex = DesktopDictionary::FindDesktopIndex(this, v48, 0LL, &v41, v37);
      v12 = DesktopIndex;
      if ( DesktopIndex < 0 )
      {
        v34 = (unsigned int)DesktopIndex;
        v33 = 468LL;
      }
      else
      {
        if ( v37[0] )
        {
          *v3 = v41;
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v48);
          return 0LL;
        }
        OutputDebugStringW(L"RemoveUneccessaryLinks totally lost track of the current desktop");
        v12 = -2147467259;
        v33 = 472LL;
        v34 = 2147500037LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)v34,
      v35);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v48);
    return v12;
  }
  while ( 1 )
  {
    v7 = *(_QWORD *)(*((_QWORD *)this + 6) + 8 * v6);
    if ( (const struct DesktopData *)v7 != v4 )
    {
      if ( DesktopData::IsLinked((DesktopData **)v7) )
      {
        v16 = 0LL;
        if ( *(_QWORD *)(v7 + 40) )
          break;
      }
    }
LABEL_4:
    v6 = v44 + 1;
    v44 = v6;
    if ( v6 >= *((_QWORD *)this + 7) )
    {
      v3 = (unsigned __int64 *)v41;
      goto LABEL_6;
    }
  }
  v17 = v7 + 32;
  v39 = v7 + 32;
  while ( 1 )
  {
    v38 = 0LL;
    PtrAt = SimpleList<WorkspaceData>::GetPtrAt(v17, v16, &v38);
    v12 = PtrAt;
    if ( PtrAt < 0 )
    {
      v32 = 459LL;
      goto LABEL_45;
    }
    if ( *(_DWORD *)(v38 + 56) || *(_DWORD *)(v38 + 60) )
      break;
    ++v16;
    v17 = v39;
    if ( v16 >= *(_QWORD *)(v7 + 40) )
      goto LABEL_32;
  }
  v38 = 0LL;
  PtrAt = DesktopData::GetIconCount((DesktopData *)v7, &v38);
  v12 = PtrAt;
  if ( PtrAt < 0 )
  {
    v32 = 472LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)PtrAt,
      v35);
    goto LABEL_46;
  }
  wil::make_unique_nothrow<IconGridItem [0]>(&v47, v38);
  v19 = v47;
  if ( v47 )
  {
    Icons = DesktopData::GetIcons((DesktopData *)v7, v47, v38);
    v12 = Icons;
    if ( Icons < 0 )
    {
      v30 = (unsigned int)Icons;
      v31 = 475LL;
    }
    else
    {
      v21 = 0LL;
      v22 = 0LL;
      v42 = 0LL;
      v23 = 0LL;
      if ( !v38 )
      {
LABEL_30:
        v47 = 0LL;
        if ( v19 )
        {
          `eh vector destructor iterator'(
            v19,
            0x20uLL,
            *((_QWORD *)v19 - 1),
            (void (*)(void *))IconGridItem::~IconGridItem);
          operator delete((char *)v19 - 8, 32LL * *((_QWORD *)v19 - 1) + 8);
        }
LABEL_32:
        v4 = v40;
        goto LABEL_4;
      }
      v24 = v19;
      v43 = v19;
      while ( 1 )
      {
        if ( !v22 || *((_DWORD *)v24 + 2) != v21 )
        {
          v25 = SimpleList<WorkspaceData>::GetPtrAt(v39, v23, &v42);
          v12 = v25;
          if ( v25 < 0 )
          {
            v30 = (unsigned int)v25;
            v31 = 486LL;
            goto LABEL_42;
          }
          v22 = v42;
          v24 = v43;
        }
        v45 = *(_QWORD *)v24;
        v46 = *((_DWORD *)v24 + 2);
        if ( !WorkspaceData::IconIsOnScreen(v22, (float *)&v45) )
          break;
        ++v23;
        v24 = (struct IconGridItem *)(v26 + 32);
        v43 = v24;
        if ( v23 >= v38 )
          goto LABEL_30;
      }
      *(_DWORD *)(v22 + 56) = 0;
      *(_DWORD *)(v22 + 60) = 0;
      v27 = DesktopData::UnLink((DesktopData *)v7);
      v12 = v27;
      if ( v27 < 0 )
      {
        v30 = (unsigned int)v27;
        v31 = 494LL;
      }
      else
      {
        LODWORD(v39) = 0;
        v28 = DesktopData::SetIcons(v7, v19, v38, 0LL);
        v12 = v28;
        if ( v28 < 0 )
        {
          v30 = (unsigned int)v28;
          v31 = 496LL;
        }
        else
        {
          v29 = DesktopData::CommitEscrowedIcons((DesktopData *)v7, (enum SetIconFlags *)&v39);
          v12 = v29;
          if ( v29 >= 0 )
            goto LABEL_30;
          v30 = (unsigned int)v29;
          v31 = 497LL;
        }
      }
    }
  }
  else
  {
    v12 = -2147024882;
    v30 = 2147942414LL;
    v31 = 474LL;
  }
LABEL_42:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v31,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v30,
    v35);
  wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>(&v47);
LABEL_46:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1BF,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)v12,
    v36);
  return v12;
}

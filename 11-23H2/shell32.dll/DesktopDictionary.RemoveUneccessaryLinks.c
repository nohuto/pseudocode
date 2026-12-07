/*
 * XREFs of ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z
 *     ?GetPtrAt@?$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z
 *     ?IsLinked@DesktopData@@QEBA_NXZ
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 *     ?UnLink@DesktopData@@AEAAJXZ
 *     __security_check_cookie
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
  _QWORD *v17; // rax
  int PtrAt; // eax
  const char *v19; // r9
  char *v20; // rsi
  int Icons; // eax
  __int64 v22; // r9
  __int64 v23; // rcx
  unsigned __int64 v24; // r12
  char *v25; // r8
  int v26; // eax
  __int64 v27; // r8
  int v28; // eax
  int v29; // eax
  int v30; // eax
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // r9
  bool v36[8]; // [rsp+30h] [rbp-49h] BYREF
  unsigned __int64 v37; // [rsp+38h] [rbp-41h] BYREF
  _QWORD *v38; // [rsp+40h] [rbp-39h] BYREF
  const struct DesktopData *v39; // [rsp+48h] [rbp-31h]
  unsigned __int64 v40; // [rsp+50h] [rbp-29h] BYREF
  __int64 v41; // [rsp+58h] [rbp-21h] BYREF
  char *v42; // [rsp+60h] [rbp-19h]
  unsigned __int64 v43; // [rsp+68h] [rbp-11h]
  __int64 v44; // [rsp+70h] [rbp-9h] BYREF
  int v45; // [rsp+78h] [rbp-1h]
  struct IconGridItem *v46; // [rsp+80h] [rbp+7h] BYREF
  unsigned __int16 *v47; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v3 = a3;
  v40 = (unsigned __int64)a3;
  v4 = a2;
  v39 = a2;
  v6 = 0LL;
  v43 = 0LL;
  if ( !*((_QWORD *)this + 7) )
  {
LABEL_6:
    DesktopData::GetDesktopKey((__int64)v4, (LPVOID *)&v47);
    v11 = DesktopDictionary::RemoveUneccessaryLinksWorker(this, v8, v9, v10);
    v12 = v11;
    for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
    {
      *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 6) + 8 * i) + 100LL) = 0;
    }
    if ( v11 < 0 )
    {
      v35 = (unsigned int)v11;
      v34 = 464LL;
    }
    else
    {
      v36[0] = 0;
      DesktopIndex = DesktopDictionary::FindDesktopIndex(this, v47, 0LL, &v40, v36);
      v12 = DesktopIndex;
      if ( DesktopIndex < 0 )
      {
        v35 = (unsigned int)DesktopIndex;
        v34 = 468LL;
      }
      else
      {
        if ( v36[0] )
        {
          *v3 = v40;
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v47);
          return 0LL;
        }
        OutputDebugStringW(L"RemoveUneccessaryLinks totally lost track of the current desktop");
        v12 = -2147467259;
        v34 = 472LL;
        v35 = 2147500037LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v34,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)v35);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v47);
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
        {
          break;
        }
      }
    }
LABEL_4:
    v6 = v43 + 1;
    v43 = v6;
    if ( v6 >= *((_QWORD *)this + 7) )
    {
      v3 = (unsigned __int64 *)v40;
      goto LABEL_6;
    }
  }
  v17 = (_QWORD *)(v7 + 32);
  v38 = (_QWORD *)(v7 + 32);
  while ( 1 )
  {
    v37 = 0LL;
    PtrAt = SimpleList<WorkspaceData>::GetPtrAt(v17, v16, &v37);
    v12 = PtrAt;
    if ( PtrAt < 0 )
    {
      v33 = 459LL;
      goto LABEL_45;
    }
    if ( *(_DWORD *)(v37 + 56) || *(_DWORD *)(v37 + 60) )
    {
      break;
    }
    ++v16;
    v17 = v38;
    if ( v16 >= *(_QWORD *)(v7 + 40) )
    {
      goto LABEL_32;
    }
  }
  v37 = 0LL;
  PtrAt = DesktopData::GetIconCount((DesktopData *)v7, &v37);
  v12 = PtrAt;
  if ( PtrAt < 0 )
  {
    v33 = 472LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v33,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)PtrAt);
    goto LABEL_46;
  }
  wil::make_unique_nothrow<IconGridItem [0]>(&v46, v37);
  v20 = (char *)v46;
  if ( v46 )
  {
    Icons = DesktopData::GetIcons((DesktopData *)v7, v46, v37, v19);
    v12 = Icons;
    if ( Icons < 0 )
    {
      v31 = (unsigned int)Icons;
      v32 = 475LL;
    }
    else
    {
      v22 = 0LL;
      v23 = 0LL;
      v41 = 0LL;
      v24 = 0LL;
      if ( !v37 )
      {
LABEL_30:
        v46 = 0LL;
        if ( v20 )
        {
          `eh vector destructor iterator'(
            v20,
            32LL,
            *((_QWORD *)v20 - 1),
            (void (*)(void *))IconGridItem::~IconGridItem);
          operator delete(v20 - 8);
        }
LABEL_32:
        v4 = v39;
        goto LABEL_4;
      }
      v25 = v20;
      v42 = v20;
      while ( 1 )
      {
        if ( !v23 || *((_DWORD *)v25 + 2) != v22 )
        {
          v26 = SimpleList<WorkspaceData>::GetPtrAt(v38, v24, &v41);
          v12 = v26;
          if ( v26 < 0 )
          {
            v31 = (unsigned int)v26;
            v32 = 486LL;
            goto LABEL_42;
          }
          v23 = v41;
          v25 = v42;
        }
        v44 = *(_QWORD *)v25;
        v45 = *((_DWORD *)v25 + 2);
        if ( !WorkspaceData::IconIsOnScreen(v23, (float *)&v44) )
        {
          break;
        }
        ++v24;
        v25 = (char *)(v27 + 32);
        v42 = v25;
        if ( v24 >= v37 )
        {
          goto LABEL_30;
        }
      }
      *(_DWORD *)(v23 + 56) = 0;
      *(_DWORD *)(v23 + 60) = 0;
      v28 = DesktopData::UnLink((DesktopData *)v7);
      v12 = v28;
      if ( v28 < 0 )
      {
        v31 = (unsigned int)v28;
        v32 = 494LL;
      }
      else
      {
        LODWORD(v38) = 0;
        v29 = DesktopData::SetIcons(v7, (__int64)v20, v37, 0);
        v12 = v29;
        if ( v29 < 0 )
        {
          v31 = (unsigned int)v29;
          v32 = 496LL;
        }
        else
        {
          v30 = DesktopData::CommitEscrowedIcons((DesktopData *)v7, (enum SetIconFlags *)&v38);
          v12 = v30;
          if ( v30 >= 0 )
          {
            goto LABEL_30;
          }
          v31 = (unsigned int)v30;
          v32 = 497LL;
        }
      }
    }
  }
  else
  {
    v12 = -2147024882;
    v31 = 2147942414LL;
    v32 = 474LL;
  }
LABEL_42:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v32,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v31);
  wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>((char **)&v46);
LABEL_46:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    447LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)v12);
  return v12;
}

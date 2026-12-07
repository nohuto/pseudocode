/*
 * XREFs of ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z
 * Callers:
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_ptr@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@U?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@@wistd@@_K@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?GetPtrAt@?$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DesktopDictionary::WriteIconNameTable(
        DesktopDictionary *this,
        struct IStream *a2,
        unsigned __int16 *a3)
{
  __int64 v4; // rdx
  DesktopData *v5; // r12
  DesktopData **v6; // r14
  DesktopData *v7; // rax
  unsigned __int64 v8; // rdi
  _QWORD *v9; // r15
  unsigned __int64 i; // rbx
  DesktopData *v11; // rcx
  unsigned int PtrAt; // r14d
  __int64 v13; // rbx
  bool v14; // cf
  SIZE_T v15; // rbx
  unsigned __int64 *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  unsigned __int64 *v19; // rsi
  char *v20; // rsi
  unsigned __int64 v21; // r10
  unsigned __int64 v22; // r15
  unsigned __int64 v23; // rdi
  DesktopData *v24; // rcx
  unsigned int Workspace; // ebx
  size_t v26; // rdx
  size_t v27; // rcx
  __int64 v28; // r14
  __int64 v29; // rcx
  __int64 v30; // rcx
  char *v31; // rax
  size_t v32; // rbx
  size_t v33; // rsi
  char *v34; // rax
  char *v35; // rdi
  char *v36; // rax
  __int64 *v37; // rax
  __int64 v38; // rdx
  char *v39; // rcx
  char *v40; // rbx
  char *v41; // rcx
  SIZE_T v42; // rbx
  void *v43; // rax
  const char *v44; // r9
  void *v45; // rdi
  void *v46; // rbx
  HANDLE ProcessHeap; // rax
  unsigned __int64 v48; // rbx
  char **v49; // rdi
  LPVOID *v50; // rsi
  int v51; // eax
  unsigned int v52; // edi
  __int64 v54; // rdx
  unsigned __int64 v55; // r9
  __int64 v56; // rdx
  unsigned __int64 v57; // rdx
  unsigned __int64 v58; // r14
  __int64 v59; // rsi
  int v60; // eax
  unsigned __int64 v61; // rdx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // r9
  char *v66; // rbx
  unsigned int v67; // [rsp+30h] [rbp-79h]
  char *v68; // [rsp+38h] [rbp-71h]
  void *Src; // [rsp+40h] [rbp-69h] BYREF
  unsigned __int64 v70; // [rsp+48h] [rbp-61h]
  unsigned __int64 v71; // [rsp+50h] [rbp-59h]
  DesktopData **v72; // [rsp+58h] [rbp-51h]
  size_t v73; // [rsp+60h] [rbp-49h]
  size_t NumOfElements; // [rsp+68h] [rbp-41h]
  void *Base; // [rsp+70h] [rbp-39h]
  unsigned __int64 *v76; // [rsp+78h] [rbp-31h]
  unsigned __int16 *v77; // [rsp+80h] [rbp-29h]
  struct IStream *v78; // [rsp+88h] [rbp-21h]
  struct WorkspaceData *v79; // [rsp+90h] [rbp-19h] BYREF
  char *v80[5]; // [rsp+98h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v77 = a3;
  v78 = a2;
  v4 = 0LL;
  if ( !*((_QWORD *)this + 7) )
  {
LABEL_83:
    Workspace = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      132LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x80070057LL);
    return Workspace;
  }
  while ( 1 )
  {
    v5 = *(DesktopData **)(*((_QWORD *)this + 6) + 8 * v4);
    v6 = (DesktopData **)((char *)v5 + 88);
    v72 = (DesktopData **)((char *)v5 + 88);
    v7 = (DesktopData *)*((_QWORD *)v5 + 11);
    if ( !v7 || v7 == v5 )
    {
      break;
    }
    if ( (unsigned __int64)++v4 >= *((_QWORD *)this + 7) )
    {
      goto LABEL_83;
    }
  }
  *((_QWORD *)v5 + 1) = this;
  v8 = 0LL;
  v9 = (_QWORD *)((char *)v5 + 56);
  v67 = -2147024809;
  if ( *((_QWORD *)v5 + 7) )
  {
    v8 = *((_QWORD *)v5 + 9);
  }
  else
  {
    for ( i = 0LL; i < *((_QWORD *)v5 + 5); v6 = v72 )
    {
      v79 = 0LL;
      v11 = *v6;
      if ( !*v6 || v11 == v5 )
      {
        if ( i >= *((_QWORD *)v5 + 5) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            82LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
            (const char *)0x80070057LL);
          PtrAt = -2147024809;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            23LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
            (const char *)0x80070057LL);
        }
        else
        {
          v79 = *(struct WorkspaceData **)(*((_QWORD *)v5 + 4) + 8 * i);
          PtrAt = 0;
        }
      }
      else
      {
        v57 = *(int *)(*((_QWORD *)v5 + 8) + 4 * i);
        if ( (_DWORD)v57 == -1 )
        {
          PtrAt = SimpleList<WorkspaceData>::GetPtrAt((_QWORD *)v5 + 4, i, &v79);
        }
        else
        {
          PtrAt = DesktopData::GetWorkspace(v11, v57, &v79);
        }
      }
      if ( (PtrAt & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          324LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)PtrAt);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          122LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)PtrAt);
        return PtrAt;
      }
      v8 += *((_QWORD *)v79 + 9);
      ++i;
    }
  }
  v13 = 32 * v8;
  if ( !is_mul_ok(v8, 0x20uLL) )
  {
    v13 = -1LL;
  }
  v14 = __CFADD__(v13, 8LL);
  v15 = v13 + 8;
  if ( v14 )
  {
    v15 = -1LL;
  }
  v16 = (unsigned __int64 *)operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v16;
  if ( v16 )
  {
    memset_0(v16, 0, v15);
    *v19 = v8;
    v20 = (char *)(v19 + 1);
    v68 = v20;
    `eh vector constructor iterator'(v20, 32LL, v8, (void (*)(void *))IconGridItem::IconGridItem);
  }
  else
  {
    v20 = 0LL;
    v68 = 0LL;
  }
  v80[0] = v20;
  if ( *v9 )
  {
    v58 = 0LL;
    v72 = (DesktopData **)v8;
    if ( v8 )
    {
      v59 = 0LL;
      do
      {
        v60 = IconGridItem::CloneFields((IconGridItem *)&v68[v59], (const struct IconGridItem *)(v59 + *v9), v17, v18);
        Workspace = v60;
        if ( v60 < 0 )
        {
          v55 = (unsigned int)v60;
          v54 = 338LL;
          goto LABEL_76;
        }
        ++v58;
        v59 += 32LL;
      }
      while ( v58 < v8 );
      v22 = v8;
      v20 = v68;
    }
    else
    {
      v22 = 0LL;
    }
LABEL_48:
    *((_QWORD *)this + 3) = 0LL;
    if ( v22 <= 0x1000 )
    {
      if ( !v22 )
      {
LABEL_70:
        v51 = (**((__int64 (__fastcall ***)(char *, struct IStream *, unsigned __int16 *))this + 1))(
                (char *)this + 8,
                v78,
                v77);
        v52 = v51;
        if ( v51 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            126LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)(unsigned int)v51);
          if ( v68 )
          {
            `eh vector destructor iterator'(
              v68,
              32LL,
              *((_QWORD *)v68 - 1),
              (void (*)(void *))IconGridItem::~IconGridItem);
            operator delete(v68 - 8);
          }
          return v52;
        }
        else
        {
          if ( v68 )
          {
            `eh vector destructor iterator'(
              v68,
              32LL,
              *((_QWORD *)v68 - 1),
              (void (*)(void *))IconGridItem::~IconGridItem);
            operator delete(v68 - 8);
          }
          return 0LL;
        }
      }
      v37 = wil::make_unique_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0]>(
              &Src,
              v22);
      v38 = *v37;
      *v37 = 0LL;
      v39 = (char *)*((_QWORD *)this + 4);
      *((_QWORD *)this + 4) = v38;
      if ( v39 )
      {
        v40 = v39 - 8;
        `eh vector destructor iterator'(
          v39,
          8LL,
          *((_QWORD *)v39 - 1),
          (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
        operator delete(v40);
      }
      v41 = (char *)Src;
      Src = 0LL;
      if ( v41 )
      {
        v66 = v41 - 8;
        `eh vector destructor iterator'(
          v41,
          8LL,
          *((_QWORD *)v41 - 1),
          (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
        operator delete(v66);
      }
      if ( *((_QWORD *)this + 4) )
      {
        v42 = 4 * v22;
        if ( !is_mul_ok(v22, 4uLL) )
        {
          v42 = -1LL;
        }
        v43 = operator new[](v42, (const struct std::nothrow_t *)&std::nothrow);
        v45 = v43;
        if ( v43 )
        {
          memset_0(v43, 0, v42);
        }
        else
        {
          v45 = 0LL;
        }
        v46 = (void *)*((_QWORD *)this + 5);
        *((_QWORD *)this + 5) = v45;
        if ( v46 )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v46);
        }
        if ( *((_QWORD *)this + 5) )
        {
          v48 = 0LL;
          v49 = (char **)(v20 + 24);
          while ( 1 )
          {
            wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              &v79,
              *(v49 - 1),
              0xFFFFFFFFFFFFFFFFuLL,
              v44);
            v50 = (LPVOID *)(*((_QWORD *)this + 4) + 8 * v48);
            if ( v50 != (LPVOID *)&v79 )
            {
              if ( *v50 )
              {
                wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v50);
              }
              *v50 = v79;
              v79 = 0LL;
            }
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v79);
            if ( !*(_QWORD *)(*((_QWORD *)this + 4) + 8 * v48) )
            {
              break;
            }
            *(_DWORD *)(*((_QWORD *)this + 5) + 4 * v48++) = *(_DWORD *)v49;
            v49 += 4;
            if ( v48 >= v22 )
            {
              *((_QWORD *)this + 3) = v22;
              goto LABEL_70;
            }
          }
          v56 = 181LL;
        }
        else
        {
          v56 = 177LL;
        }
      }
      else
      {
        v56 = 175LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v56,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        (const char *)0x8007000ELL);
      v67 = -2147024882;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      125LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)v67);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>(v80);
    return v67;
  }
  v21 = 0LL;
  v71 = 0LL;
  v70 = 0LL;
  v76 = (unsigned __int64 *)((char *)v5 + 40);
  v22 = v8;
  if ( !*((_QWORD *)v5 + 5) )
  {
    goto LABEL_48;
  }
  v23 = 0LL;
  while ( 1 )
  {
    v79 = 0LL;
    v24 = *v6;
    if ( *v6 )
    {
      if ( v24 != v5 )
      {
        v61 = *(int *)(*((_QWORD *)v5 + 8) + 4 * v70);
        if ( (_DWORD)v61 == -1 )
        {
          Workspace = SimpleList<WorkspaceData>::GetPtrAt((_QWORD *)v5 + 4, v70, &v79);
        }
        else
        {
          Workspace = DesktopData::GetWorkspace(v24, v61, &v79);
        }
        v20 = v68;
        v23 = v70;
        goto LABEL_106;
      }
      v20 = v68;
      v23 = v70;
    }
    if ( v23 < *((_QWORD *)v5 + 5) )
    {
      v79 = *(struct WorkspaceData **)(*((_QWORD *)v5 + 4) + 8 * v23);
      Workspace = 0;
      goto LABEL_22;
    }
    Workspace = -2147024809;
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
LABEL_106:
    v21 = v71;
LABEL_22:
    if ( (Workspace & 0x80000000) != 0 )
    {
      v54 = 347LL;
      goto LABEL_75;
    }
    Base = &v20[32 * v21];
    v26 = *((_QWORD *)v79 + 9);
    NumOfElements = v26;
    v27 = 0LL;
    v73 = 0LL;
    if ( v26 )
    {
      break;
    }
LABEL_47:
    qsort(Base, v26, 0x20uLL, lambda_1da252210f9776495ca49d1b341ebf3a_::_lambda_invoker_cdecl_);
    v70 = ++v23;
    if ( v23 >= *v76 )
    {
      goto LABEL_48;
    }
    v21 = v71;
  }
  v28 = (__int64)&v20[32 * v21 + 16];
  while ( v27 < *((_QWORD *)v79 + 9) )
  {
    v29 = *(_QWORD *)(*((_QWORD *)v79 + 8) + 8 * v27);
    if ( v21 >= v22 )
    {
      Workspace = -2147483637;
      v54 = 366LL;
      goto LABEL_75;
    }
    *(_QWORD *)(v28 - 16) = *(_QWORD *)(v29 + 8);
    *(_DWORD *)(v28 - 8) = *(_DWORD *)(v29 + 16);
    *(_DWORD *)(v28 + 8) = *(_DWORD *)(v29 + 32);
    Src = *(void **)(v29 + 24);
    if ( !Src )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        3277LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v18);
    }
    v30 = 0x7FFFFFFFLL;
    v31 = (char *)Src;
    do
    {
      if ( !*(_WORD *)v31 )
      {
        break;
      }
      v31 += 2;
      --v30;
    }
    while ( v30 );
    v32 = 2 * ((v31 - (_BYTE *)Src) >> 1);
    v33 = v32 + 2;
    v34 = (char *)CoTaskMemAlloc(v32 + 2);
    v35 = v34;
    if ( v34 )
    {
      if ( Src )
      {
        if ( v32 )
        {
          if ( v33 < v32 )
          {
            memset_0(v34, 0, v33);
            *(_DWORD *)_o__errno(v63, v62, v64, v65) = 34;
            invalid_parameter_noinfo();
          }
          else
          {
            memcpy_0(v34, Src, v32);
          }
        }
        v36 = &v35[v32];
        *(_WORD *)&v35[v32] = 0;
      }
      else
      {
        *(_WORD *)v34 = 0;
        v36 = &v34[v32];
      }
      *(_WORD *)v36 = 0;
    }
    if ( (void **)v28 == &Src )
    {
      if ( v35 )
      {
        CoTaskMemFree(v35);
      }
    }
    else
    {
      if ( *(_QWORD *)v28 )
      {
        wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*(LPVOID *)v28);
      }
      *(_QWORD *)v28 = v35;
    }
    if ( !*(_QWORD *)v28 )
    {
      Workspace = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        33LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
        (const char *)0x8007000ELL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        79LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
        (const char *)0x8007000ELL);
      v54 = 360LL;
      goto LABEL_75;
    }
    v23 = v70;
    *(_DWORD *)(v28 - 8) = v70;
    v21 = ++v71;
    v28 += 32LL;
    v27 = v73 + 1;
    v73 = v27;
    v26 = NumOfElements;
    if ( v27 >= NumOfElements )
    {
      v20 = v68;
      v6 = v72;
      goto LABEL_47;
    }
  }
  Workspace = -2147024809;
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
    193LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)0x80070057LL);
  v54 = 355LL;
LABEL_75:
  v55 = Workspace;
LABEL_76:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v54,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v55);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    124LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)Workspace);
  wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>(v80);
  return Workspace;
}

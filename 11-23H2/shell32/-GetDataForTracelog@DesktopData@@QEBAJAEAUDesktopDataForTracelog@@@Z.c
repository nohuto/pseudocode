/*
 * XREFs of ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x1800970A4
 * Callers:
 *     ?WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ @ 0x18008D954 (-WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ.c)
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ @ 0x1800B6E0C (-LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800CEB04 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 * Callees:
 *     ?GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z @ 0x180082934 (-GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180083B0C (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180095060 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180096C50 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1DesktopDataForTracelog@@QEAA@XZ @ 0x18009A250 (--1DesktopDataForTracelog@@QEAA@XZ.c)
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x18009A5AC (-ToString@GridWorkspaceWorker@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DADCC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF79C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800EFD14 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EFD94 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QEAA@XZ @ 0x18055E818 (--1-$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U-$default_delete@$$BY0A@UMatchingWorkspaceMap.c)
 *     ??1?$unique_ptr@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@U?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@@wistd@@QEAA@XZ @ 0x18055E88C (--1-$unique_ptr@$$BY0A@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoT.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall DesktopData::GetDataForTracelog(DesktopData *this, LPVOID *a2)
{
  unsigned __int64 v4; // r13
  unsigned __int64 v5; // r14
  __int64 v6; // rbx
  bool v7; // cf
  unsigned __int64 v8; // rbx
  unsigned __int64 *v9; // rax
  unsigned __int64 *v10; // r12
  void *v11; // r12
  unsigned __int64 v12; // rbx
  struct RECTF *v13; // rax
  struct RECTF *v14; // r15
  unsigned __int64 v15; // rbx
  _DWORD *v16; // rax
  _DWORD *v17; // r14
  LPVOID *v18; // rbx
  struct RECTF *v19; // rcx
  int UtilizedRect; // eax
  unsigned int v21; // ebx
  WorkspaceData *v22; // rax
  LPVOID *DesktopKey; // rax
  void *v24; // rbx
  const char *v25; // r9
  char *v26; // rdx
  struct RECTF *v27; // r13
  void *v28; // rsi
  LPVOID *v29; // rbx
  char *v30; // rcx
  void *v31; // rcx
  void *v32; // rcx
  __int64 v34; // rdx
  __int64 v35; // r9
  char *v36; // rbx
  int v37; // [rsp+20h] [rbp-59h]
  int v38; // [rsp+20h] [rbp-59h]
  struct RECTF *v39; // [rsp+30h] [rbp-49h] BYREF
  LPVOID *v40; // [rsp+38h] [rbp-41h]
  WorkspaceData *v41; // [rsp+40h] [rbp-39h]
  LPVOID v42; // [rsp+48h] [rbp-31h] BYREF
  void *v43; // [rsp+50h] [rbp-29h] BYREF
  struct RECTF *v44; // [rsp+58h] [rbp-21h] BYREF
  void *v45; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v46[2]; // [rsp+68h] [rbp-11h] BYREF
  __int128 v47; // [rsp+78h] [rbp-1h]
  _DWORD *v48; // [rsp+88h] [rbp+Fh]
  _DWORD *v49; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = 0LL;
  v45 = 0LL;
  v46[0] = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v5 = *((_QWORD *)this + 5);
  v6 = 8 * v5;
  if ( !is_mul_ok(v5, 8uLL) )
    v6 = -1LL;
  v7 = __CFADD__(v6, 8LL);
  v8 = v6 + 8;
  if ( v7 )
    v8 = -1LL;
  v9 = (unsigned __int64 *)operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    memset_0(v9, 0, v8);
    *v10 = v5;
    v11 = v10 + 1;
    `eh vector constructor iterator'(
      v11,
      8uLL,
      v5,
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
  }
  else
  {
    v11 = 0LL;
  }
  v43 = v11;
  if ( !v11 )
  {
    v21 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL,
      v37);
    goto LABEL_51;
  }
  v12 = 16LL * *((_QWORD *)this + 5);
  if ( !is_mul_ok(*((_QWORD *)this + 5), 0x10uLL) )
    v12 = -1LL;
  v13 = (struct RECTF *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v13;
  if ( v13 )
    memset_0(v13, 0, v12);
  else
    v14 = 0LL;
  v44 = v14;
  if ( !v14 )
  {
    v21 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL,
      v37);
    goto LABEL_50;
  }
  v15 = 4LL * *((_QWORD *)this + 5);
  if ( !is_mul_ok(*((_QWORD *)this + 5), 4uLL) )
    v15 = -1LL;
  v16 = operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v16;
  if ( v16 )
    memset_0(v16, 0, v15);
  else
    v17 = 0LL;
  v49 = v17;
  if ( !v17 )
  {
    v34 = 76LL;
    goto LABEL_48;
  }
  if ( *((_QWORD *)this + 5) )
  {
    v18 = (LPVOID *)v11;
    v40 = (LPVOID *)v11;
    v19 = v14;
    v39 = v14;
    if ( !*((_QWORD *)this + 5) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL,
        v37);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL,
        v38);
      goto LABEL_27;
    }
    while ( 1 )
    {
      v41 = *(WorkspaceData **)((char *)v18 + *((_QWORD *)this + 4) - (_QWORD)v11);
      UtilizedRect = WorkspaceData::GetUtilizedRect(v41, v19);
      v21 = UtilizedRect;
      if ( UtilizedRect < 0 )
        break;
      v22 = (WorkspaceData *)GridWorkspaceWorker::ToString((char *)v41 + 16, &v42);
      v41 = v22;
      v18 = v40;
      if ( v40 != (LPVOID *)v22 )
      {
        v40 = *(LPVOID **)v22;
        if ( *v18 )
        {
          wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v18);
          v22 = v41;
        }
        *v18 = v40;
        *(_QWORD *)v22 = 0LL;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v42);
      if ( DesktopData::IsLinked((DesktopData **)this) )
        v17[v4] = *(_DWORD *)(*((_QWORD *)this + 8) + 4 * v4);
LABEL_27:
      ++v4;
      v19 = (struct RECTF *)((char *)v39 + 16);
      v39 = (struct RECTF *)((char *)v39 + 16);
      v40 = ++v18;
      if ( v4 >= *((_QWORD *)this + 5) )
        goto LABEL_28;
    }
    v35 = (unsigned int)UtilizedRect;
    v34 = 83LL;
    goto LABEL_49;
  }
LABEL_28:
  DesktopKey = DesktopData::GetDesktopKey((__int64)this, &v42);
  v24 = *DesktopKey;
  *DesktopKey = 0LL;
  v45 = v24;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v42);
  if ( !v24 )
  {
    v34 = 94LL;
    goto LABEL_48;
  }
  v26 = (char *)&pszStart;
  if ( *((_QWORD *)this + 2) )
    v26 = (char *)*((_QWORD *)this + 2);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v39,
    v26,
    0xFFFFFFFFFFFFFFFFuLL,
    v25);
  v27 = v39;
  v46[0] = v39;
  v39 = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v39);
  if ( !v27 )
  {
    v34 = 96LL;
LABEL_48:
    v21 = -2147024882;
    v35 = 2147942414LL;
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v34,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v35,
      v37);
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&v49);
LABEL_50:
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&v44);
LABEL_51:
    wistd::unique_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0],wistd::default_delete<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0]>>::~unique_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0],wistd::default_delete<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0]>>(&v43);
    DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)&v45);
    return v21;
  }
  v28 = (void *)*((_QWORD *)this + 5);
  v46[1] = v28;
  v43 = 0LL;
  v44 = 0LL;
  *((_QWORD *)&v47 + 1) = v14;
  v49 = 0LL;
  v48 = v17;
  if ( a2 != &v45 )
  {
    if ( *a2 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*a2);
    *a2 = v24;
    v45 = 0LL;
  }
  v29 = a2 + 1;
  if ( a2 + 1 != v46 )
  {
    if ( *v29 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v29);
    *v29 = v27;
    v46[0] = 0LL;
  }
  a2[2] = v28;
  *(_QWORD *)&v47 = 0LL;
  v30 = (char *)a2[3];
  a2[3] = v11;
  if ( v30 )
  {
    v36 = v30 - 8;
    `eh vector destructor iterator'(
      v30,
      8uLL,
      *((_QWORD *)v30 - 1),
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
    operator delete(v36, 8LL * *(_QWORD *)v36 + 8);
  }
  v31 = a2[4];
  a2[4] = v14;
  if ( v31 )
    CZeroInitNew::operator delete(v31);
  v32 = a2[5];
  a2[5] = v17;
  if ( v32 )
    CZeroInitNew::operator delete(v32);
  v48 = 0LL;
  v47 = 0uLL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v46);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v45);
  return 0LL;
}

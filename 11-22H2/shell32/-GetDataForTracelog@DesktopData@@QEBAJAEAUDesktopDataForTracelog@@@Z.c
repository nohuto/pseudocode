/*
 * XREFs of ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x1800A1F7C
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x18008C328 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ @ 0x180090210 (-LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ.c)
 *     ?WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ @ 0x1800AD5B4 (-WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ.c)
 * Callees:
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18008AB90 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x18008C9FC (-ToString@GridWorkspaceWorker@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800A2440 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A27F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z @ 0x1800A6DAC (-GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z.c)
 *     ??1DesktopDataForTracelog@@QEAA@XZ @ 0x1800AFAA0 (--1DesktopDataForTracelog@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DA53C (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF1B4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800EFA18 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EFA98 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QEAA@XZ @ 0x18055F0F8 (--1-$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U-$default_delete@$$BY0A@UMatchingWorkspaceMap.c)
 *     ??1?$unique_ptr@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@U?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@@wistd@@QEAA@XZ @ 0x18055F16C (--1-$unique_ptr@$$BY0A@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoT.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall DesktopData::GetDataForTracelog(DesktopData *this, void **a2)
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
  void **DesktopKey; // rax
  void *v24; // rbx
  const WCHAR *v25; // rdx
  struct RECTF *v26; // r13
  void *v27; // rsi
  LPVOID *v28; // rbx
  char *v29; // rcx
  void *v30; // rcx
  void *v31; // rcx
  __int64 v33; // rdx
  __int64 v34; // r9
  char *v35; // rbx
  int v36; // [rsp+20h] [rbp-59h]
  int v37; // [rsp+20h] [rbp-59h]
  struct RECTF *v38; // [rsp+30h] [rbp-49h] BYREF
  LPVOID *v39; // [rsp+38h] [rbp-41h]
  WorkspaceData *v40; // [rsp+40h] [rbp-39h]
  void *v41; // [rsp+48h] [rbp-31h] BYREF
  void *v42; // [rsp+50h] [rbp-29h] BYREF
  struct RECTF *v43; // [rsp+58h] [rbp-21h] BYREF
  void *v44; // [rsp+60h] [rbp-19h] BYREF
  void *v45[2]; // [rsp+68h] [rbp-11h] BYREF
  __int128 v46; // [rsp+78h] [rbp-1h]
  _DWORD *v47; // [rsp+88h] [rbp+Fh]
  _DWORD *v48; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = 0LL;
  v44 = 0LL;
  v45[0] = 0LL;
  v46 = 0LL;
  v47 = 0LL;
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
      (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,
      (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
  }
  else
  {
    v11 = 0LL;
  }
  v42 = v11;
  if ( !v11 )
  {
    v21 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL,
      v36);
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
  v43 = v14;
  if ( !v14 )
  {
    v21 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL,
      v36);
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
  v48 = v17;
  if ( !v17 )
  {
    v33 = 76LL;
    goto LABEL_48;
  }
  if ( *((_QWORD *)this + 5) )
  {
    v18 = (LPVOID *)v11;
    v39 = (LPVOID *)v11;
    v19 = v14;
    v38 = v14;
    if ( !*((_QWORD *)this + 5) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL,
        v36);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL,
        v37);
      goto LABEL_27;
    }
    while ( 1 )
    {
      v40 = *(WorkspaceData **)((char *)v18 + *((_QWORD *)this + 4) - (_QWORD)v11);
      UtilizedRect = WorkspaceData::GetUtilizedRect(v40, v19);
      v21 = UtilizedRect;
      if ( UtilizedRect < 0 )
        break;
      v22 = GridWorkspaceWorker::ToString((__int64)v40 + 16, (wil *)&v41);
      v40 = v22;
      v18 = v39;
      if ( v39 != (LPVOID *)v22 )
      {
        v39 = *(LPVOID **)v22;
        if ( *v18 )
        {
          wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v18);
          v22 = v40;
        }
        *v18 = v39;
        *(_QWORD *)v22 = 0LL;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v41);
      if ( DesktopData::IsLinked((DesktopData **)this) )
        v17[v4] = *(_DWORD *)(*((_QWORD *)this + 8) + 4 * v4);
LABEL_27:
      ++v4;
      v19 = (struct RECTF *)((char *)v38 + 16);
      v38 = (struct RECTF *)((char *)v38 + 16);
      v39 = ++v18;
      if ( v4 >= *((_QWORD *)this + 5) )
        goto LABEL_28;
    }
    v34 = (unsigned int)UtilizedRect;
    v33 = 83LL;
    goto LABEL_49;
  }
LABEL_28:
  DesktopKey = (void **)DesktopData::GetDesktopKey(this, &v41);
  v24 = *DesktopKey;
  *DesktopKey = 0LL;
  v44 = v24;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v41);
  if ( !v24 )
  {
    v33 = 94LL;
    goto LABEL_48;
  }
  v25 = &pszStart;
  if ( *((_QWORD *)this + 2) )
    v25 = (const WCHAR *)*((_QWORD *)this + 2);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v38,
    v25,
    -1LL);
  v26 = v38;
  v45[0] = v38;
  v38 = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v38);
  if ( !v26 )
  {
    v33 = 96LL;
LABEL_48:
    v21 = -2147024882;
    v34 = 2147942414LL;
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v34,
      v36);
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&v48);
LABEL_50:
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&v43);
LABEL_51:
    wistd::unique_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0],wistd::default_delete<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0]>>::~unique_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0],wistd::default_delete<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0]>>(&v42);
    DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)&v44);
    return v21;
  }
  v27 = (void *)*((_QWORD *)this + 5);
  v45[1] = v27;
  v42 = 0LL;
  v43 = 0LL;
  *((_QWORD *)&v46 + 1) = v14;
  v48 = 0LL;
  v47 = v17;
  if ( a2 != &v44 )
  {
    if ( *a2 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*a2);
    *a2 = v24;
    v44 = 0LL;
  }
  v28 = a2 + 1;
  if ( a2 + 1 != v45 )
  {
    if ( *v28 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v28);
    *v28 = v26;
    v45[0] = 0LL;
  }
  a2[2] = v27;
  *(_QWORD *)&v46 = 0LL;
  v29 = (char *)a2[3];
  a2[3] = v11;
  if ( v29 )
  {
    v35 = v29 - 8;
    `eh vector destructor iterator'(
      v29,
      8uLL,
      *((_QWORD *)v29 - 1),
      (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
    operator delete(v35, 8LL * *(_QWORD *)v35 + 8);
  }
  v30 = a2[4];
  a2[4] = v14;
  if ( v30 )
    CZeroInitNew::operator delete(v30);
  v31 = a2[5];
  a2[5] = v17;
  if ( v31 )
    CZeroInitNew::operator delete(v31);
  v47 = 0LL;
  v46 = 0uLL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v45);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v44);
  return 0LL;
}

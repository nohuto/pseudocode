/*
 * XREFs of ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ
 *     ?WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@U?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@@wistd@@QEAA@XZ
 *     ??1DesktopDataForTracelog@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z
 *     ?IsLinked@DesktopData@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall DesktopData::GetDataForTracelog(DesktopData *this, void **a2)
{
  unsigned __int64 v4; // r13
  unsigned __int64 v5; // r14
  __int64 v6; // rbx
  bool v7; // cf
  SIZE_T v8; // rbx
  unsigned __int64 *v9; // rax
  unsigned __int64 *v10; // r12
  char *v11; // r12
  SIZE_T v12; // rbx
  char *v13; // rax
  char *v14; // r15
  SIZE_T v15; // rbx
  void *v16; // rax
  void *v17; // r14
  LPVOID *v18; // rbx
  struct RECTF *v19; // rcx
  int UtilizedRect; // eax
  __int64 v21; // r8
  const char *v22; // r9
  unsigned int v23; // ebx
  WorkspaceData *v24; // rax
  LPVOID *DesktopKey; // rax
  void *v26; // rbx
  const char *v27; // r9
  char *v28; // rdx
  char *v29; // r13
  void *v30; // rsi
  LPVOID *v31; // rbx
  char *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  __int64 v36; // rdx
  __int64 v37; // r9
  char *v38; // rbx
  char *v39; // [rsp+30h] [rbp-49h] BYREF
  LPVOID *v40; // [rsp+38h] [rbp-41h]
  WorkspaceData *v41; // [rsp+40h] [rbp-39h]
  void *v42; // [rsp+48h] [rbp-31h] BYREF
  char *v43; // [rsp+50h] [rbp-29h] BYREF
  void *v44; // [rsp+58h] [rbp-21h] BYREF
  void *v45; // [rsp+60h] [rbp-19h] BYREF
  void *v46[2]; // [rsp+68h] [rbp-11h] BYREF
  __int128 v47; // [rsp+78h] [rbp-1h]
  void *v48; // [rsp+88h] [rbp+Fh]
  void *v49; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = 0LL;
  v45 = 0LL;
  v46[0] = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v5 = *((_QWORD *)this + 5);
  v6 = 8 * v5;
  if ( !is_mul_ok(v5, 8uLL) )
  {
    v6 = -1LL;
  }
  v7 = __CFADD__(v6, 8LL);
  v8 = v6 + 8;
  if ( v7 )
  {
    v8 = -1LL;
  }
  v9 = (unsigned __int64 *)operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    memset_0(v9, 0, v8);
    *v10 = v5;
    v11 = (char *)(v10 + 1);
    `eh vector constructor iterator'(
      v11,
      8LL,
      v5,
      (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
  }
  else
  {
    v11 = 0LL;
  }
  v43 = v11;
  if ( !v11 )
  {
    v23 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      72LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_51;
  }
  v12 = 16LL * *((_QWORD *)this + 5);
  if ( !is_mul_ok(*((_QWORD *)this + 5), 0x10uLL) )
  {
    v12 = -1LL;
  }
  v13 = (char *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v13;
  if ( v13 )
  {
    memset_0(v13, 0, v12);
  }
  else
  {
    v14 = 0LL;
  }
  v44 = v14;
  if ( !v14 )
  {
    v23 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      74LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_50;
  }
  v15 = 4LL * *((_QWORD *)this + 5);
  if ( !is_mul_ok(*((_QWORD *)this + 5), 4uLL) )
  {
    v15 = -1LL;
  }
  v16 = operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v16;
  if ( v16 )
  {
    memset_0(v16, 0, v15);
  }
  else
  {
    v17 = 0LL;
  }
  v49 = v17;
  if ( !v17 )
  {
    v36 = 76LL;
    goto LABEL_48;
  }
  if ( *((_QWORD *)this + 5) )
  {
    v18 = (LPVOID *)v11;
    v40 = (LPVOID *)v11;
    v19 = (struct RECTF *)v14;
    v39 = v14;
    if ( !*((_QWORD *)this + 5) )
    {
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
      goto LABEL_27;
    }
    while ( 1 )
    {
      v41 = *(WorkspaceData **)((char *)v18 + *((_QWORD *)this + 4) - (_QWORD)v11);
      UtilizedRect = WorkspaceData::GetUtilizedRect(v41, v19);
      v23 = UtilizedRect;
      if ( UtilizedRect < 0 )
      {
        break;
      }
      v24 = GridWorkspaceWorker::ToString((__int64)v41 + 16, (wil *)&v42, v21, v22);
      v41 = v24;
      v18 = v40;
      if ( v40 != (LPVOID *)v24 )
      {
        v40 = *(LPVOID **)v24;
        if ( *v18 )
        {
          wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v18);
          v24 = v41;
        }
        *v18 = v40;
        *(_QWORD *)v24 = 0LL;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v42);
      if ( DesktopData::IsLinked((DesktopData **)this) )
      {
        *((_DWORD *)v17 + v4) = *(_DWORD *)(*((_QWORD *)this + 8) + 4 * v4);
      }
LABEL_27:
      ++v4;
      v19 = (struct RECTF *)(v39 + 16);
      v39 += 16;
      v40 = ++v18;
      if ( v4 >= *((_QWORD *)this + 5) )
      {
        goto LABEL_28;
      }
    }
    v37 = (unsigned int)UtilizedRect;
    v36 = 83LL;
    goto LABEL_49;
  }
LABEL_28:
  DesktopKey = DesktopData::GetDesktopKey((__int64)this, &v42);
  v26 = *DesktopKey;
  *DesktopKey = 0LL;
  v45 = v26;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v42);
  if ( !v26 )
  {
    v36 = 94LL;
    goto LABEL_48;
  }
  v28 = (char *)&pszStart;
  if ( *((_QWORD *)this + 2) )
  {
    v28 = (char *)*((_QWORD *)this + 2);
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v39,
    v28,
    0xFFFFFFFFFFFFFFFFuLL,
    v27);
  v29 = v39;
  v46[0] = v39;
  v39 = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v39);
  if ( !v29 )
  {
    v36 = 96LL;
LABEL_48:
    v23 = -2147024882;
    v37 = 2147942414LL;
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v36,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v37);
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&v49);
LABEL_50:
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&v44);
LABEL_51:
    wistd::unique_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0],wistd::default_delete<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0]>>::~unique_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0],wistd::default_delete<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0]>>(&v43);
    DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)&v45);
    return v23;
  }
  v30 = (void *)*((_QWORD *)this + 5);
  v46[1] = v30;
  v43 = 0LL;
  v44 = 0LL;
  *((_QWORD *)&v47 + 1) = v14;
  v49 = 0LL;
  v48 = v17;
  if ( a2 != &v45 )
  {
    if ( *a2 )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*a2);
    }
    *a2 = v26;
    v45 = 0LL;
  }
  v31 = a2 + 1;
  if ( a2 + 1 != v46 )
  {
    if ( *v31 )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v31);
    }
    *v31 = v29;
    v46[0] = 0LL;
  }
  a2[2] = v30;
  *(_QWORD *)&v47 = 0LL;
  v32 = (char *)a2[3];
  a2[3] = v11;
  if ( v32 )
  {
    v38 = v32 - 8;
    `eh vector destructor iterator'(
      v32,
      8LL,
      *((_QWORD *)v32 - 1),
      (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
    operator delete(v38);
  }
  v33 = a2[4];
  a2[4] = v14;
  if ( v33 )
  {
    CZeroInitNew::operator delete(v33);
  }
  v34 = a2[5];
  a2[5] = v17;
  if ( v34 )
  {
    CZeroInitNew::operator delete(v34);
  }
  v48 = 0LL;
  v47 = 0uLL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v46);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v45);
  return 0LL;
}

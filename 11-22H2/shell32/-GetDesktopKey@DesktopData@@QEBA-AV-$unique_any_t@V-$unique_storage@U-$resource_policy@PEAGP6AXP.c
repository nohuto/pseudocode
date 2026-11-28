/*
 * XREFs of ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800A2440
 * Callers:
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x180089820 (-Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180089AC4 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18008A180 (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x1800A1F7C (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x1800A2C50 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800AA6E0 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800AABC8 (-WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x1800D0470 (-Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x1800D9CF4 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x18008C9FC (-ToString@GridWorkspaceWorker@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800A1D70 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x1800A2E88 (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DA53C (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x1800E146C (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ??1?$ScopeExitFn@V_lambda_2d244b0278302c256aa771d3d156fa63_@@@details@wil@@QEAA@XZ @ 0x1806B9914 (--1-$ScopeExitFn@V_lambda_2d244b0278302c256aa771d3d156fa63_@@@details@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=7
LPVOID *__fastcall DesktopData::GetDesktopKey(__int64 a1, LPVOID *a2)
{
  __int64 v3; // r13
  unsigned __int64 v4; // rdi
  unsigned int v5; // r14d
  unsigned __int64 v6; // rsi
  void *v7; // rax
  __int64 v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  unsigned __int64 i; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned __int64 v15; // r13
  int v16; // r14d
  unsigned __int64 v17; // r14
  _QWORD *v18; // rcx
  int v19; // ebx
  __int16 *v20; // r8
  unsigned __int64 v21; // rdx
  _WORD *v22; // rcx
  unsigned __int64 v23; // rcx
  int v24; // edx
  unsigned __int64 v25; // rdx
  _WORD *v26; // r9
  __int64 v27; // rcx
  __int16 v28; // ax
  LPVOID v29; // rbx
  _QWORD *v30; // rcx
  unsigned __int64 v32; // rcx
  _WORD *v33; // rax
  const WCHAR *v34; // r9
  WCHAR *v35; // r8
  __int64 v36; // rax
  WCHAR v37; // dx
  WCHAR *v38; // rax
  int v39; // [rsp+20h] [rbp-59h]
  int v40; // [rsp+20h] [rbp-59h]
  int v41; // [rsp+20h] [rbp-59h]
  int v42; // [rsp+20h] [rbp-59h]
  LPVOID v43; // [rsp+28h] [rbp-51h] BYREF
  char v44; // [rsp+30h] [rbp-49h]
  __int64 v45; // [rsp+38h] [rbp-41h]
  _QWORD *v46; // [rsp+40h] [rbp-39h]
  LPVOID *v47; // [rsp+48h] [rbp-31h]
  LPVOID v48; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int64 v49; // [rsp+58h] [rbp-21h]
  unsigned __int64 v50; // [rsp+60h] [rbp-19h]
  LPVOID pv; // [rsp+68h] [rbp-11h] BYREF
  void **v52; // [rsp+70h] [rbp-9h] BYREF
  __int128 v53; // [rsp+78h] [rbp-1h]
  int v54; // [rsp+88h] [rbp+Fh]
  __int64 v55; // [rsp+90h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v3 = a1;
  v45 = a1;
  v47 = a2;
  v4 = 0LL;
  *a2 = 0LL;
  v5 = 1;
  v39 = 1;
  v6 = *(_QWORD *)(a1 + 40);
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  SimpleList<GridWorkspaceWorker>::Clear(&v48);
  v7 = CoTaskMemAlloc(8 * v6);
  v48 = v7;
  if ( v7 )
  {
    memset_0(v7, 0, 8 * v6);
    v43 = &v48;
    v44 = 1;
    v49 = v6;
    v50 = v6;
    v8 = 0LL;
    if ( v6 )
    {
      while ( 1 )
      {
        v9 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
        v10 = v9;
        v46 = v9;
        if ( v9 )
        {
          *v9 = &GridWorkspaceWorker::`vftable';
          v9[4] = L"%02d:(%03dx%03d)";
          pv = 0LL;
          v9[2] = 0LL;
        }
        else
        {
          v10 = 0LL;
        }
        *((_QWORD *)v48 + v8) = v10;
        if ( !*((_QWORD *)v48 + v8) )
          break;
        if ( ++v8 >= v6 )
          goto LABEL_7;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x8007000ELL,
        1);
      wil::details::ScopeExitFn<_lambda_2d244b0278302c256aa771d3d156fa63_>::~ScopeExitFn<_lambda_2d244b0278302c256aa771d3d156fa63_>(&v43);
    }
    else
    {
LABEL_7:
      for ( i = 0LL; i < v6; ++i )
      {
        if ( i >= v49 || (v12 = *((_QWORD *)v48 + i), i >= *(_QWORD *)(v3 + 40)) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x52,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
            (const char *)0x80070057LL,
            v39);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x17,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
            (const char *)0x80070057LL,
            v42);
        }
        else
        {
          v13 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 8 * i);
          if ( v13 == -16 )
            v14 = 0LL;
          else
            v14 = v13 + 24;
          *(_QWORD *)(v12 + 8) = *(_QWORD *)v14;
          *(_QWORD *)(v12 + 16) = *(_QWORD *)(v14 + 8);
          *(_DWORD *)(v12 + 24) = *(_DWORD *)(v14 + 16);
          if ( i == v6 - 1 )
          {
            v15 = 13 * v49;
            wil::make_cotaskmem_string_nothrow((wil *)&v43, 0LL, 13 * v49);
            v16 = v5 | 2;
            v40 = v16;
            if ( v43 && v49 )
            {
              v17 = 0LL;
              while ( 1 )
              {
                if ( v17 )
                {
                  if ( v15 - 1 > 0x7FFFFFFE )
                    break;
                  v32 = v15;
                  v33 = v43;
                  do
                  {
                    if ( !*v33 )
                      break;
                    ++v33;
                    --v32;
                  }
                  while ( v32 );
                  if ( !v32 )
                    break;
                  v34 = L"|";
                  v35 = (WCHAR *)((char *)v43 + 2 * (v15 - v32));
                  if ( v15 != v15 - v32 )
                  {
                    v36 = 2147483646LL;
                    do
                    {
                      if ( !v36 )
                        break;
                      v37 = *v34;
                      if ( !*v34 )
                        break;
                      ++v34;
                      *v35++ = v37;
                      --v36;
                      --v32;
                    }
                    while ( v32 );
                  }
                  v38 = v35 - 1;
                  if ( v32 )
                    v38 = v35;
                  *v38 = 0;
                  if ( !v32 )
                    break;
                }
                if ( v17 >= v49 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x52,
                    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                    (const char *)0x80070057LL,
                    v40);
                  v19 = -2147024809;
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x17,
                    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                    (const char *)0x80070057LL,
                    v41);
                  v18 = v46;
                }
                else
                {
                  v18 = (_QWORD *)*((_QWORD *)v48 + v17);
                  v46 = v18;
                  v19 = 0;
                }
                if ( v19 >= 0 )
                {
                  v53 = *(_OWORD *)(v18 + 1);
                  v54 = *((_DWORD *)v18 + 6);
                  v52 = &GridWorkspaceWorker::`vftable';
                  v55 = v18[4];
                  GridWorkspaceWorker::ToString((__int64)&v52, (wil *)&pv);
                  v20 = (__int16 *)pv;
                  if ( !pv || !v15 || v15 > 0x7FFFFFFF )
                    goto LABEL_53;
                  v21 = v15;
                  v22 = v43;
                  do
                  {
                    if ( !*v22 )
                    {
                      v23 = v15 - v21;
                      v24 = 0;
                      goto LABEL_26;
                    }
                    ++v22;
                    --v21;
                  }
                  while ( v21 );
                  v24 = -2147024809;
                  v23 = 0LL;
LABEL_26:
                  if ( v24 < 0 )
                    goto LABEL_53;
                  v25 = v15 - v23;
                  v26 = (char *)v43 + 2 * v23;
                  if ( v15 == v23 )
                  {
LABEL_75:
                    *(v26 - 1) = 0;
LABEL_53:
                    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                      &v43,
                      0LL);
                    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
                    goto LABEL_37;
                  }
                  v27 = 2147483646LL;
                  while ( v27 )
                  {
                    v28 = *v20;
                    if ( !*v20 )
                    {
                      if ( !v25 )
                        goto LABEL_75;
                      break;
                    }
                    ++v20;
                    *v26++ = v28;
                    --v27;
                    if ( !--v25 )
                      goto LABEL_75;
                  }
                  *v26 = 0;
                  if ( pv )
                    CoTaskMemFree(pv);
                }
                if ( ++v17 >= v49 )
                  goto LABEL_37;
              }
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                &v43,
                0LL);
LABEL_37:
              v16 = v40;
            }
            if ( a2 != &v43 )
            {
              v29 = v43;
              if ( *a2 )
                wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*a2);
              *a2 = v29;
              v43 = 0LL;
            }
            v5 = v16 & 0xFFFFFFFD;
            v39 = v5;
            if ( v43 )
              CoTaskMemFree(v43);
            v3 = v45;
          }
        }
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL,
      1);
  }
  if ( v48 )
  {
    if ( v50 )
    {
      do
      {
        v30 = (_QWORD *)*((_QWORD *)v48 + v4);
        if ( v30 )
        {
          *v30 = &GridWorkspaceWorker::`vftable';
          operator delete(v30, 0x28uLL);
        }
        ++v4;
      }
      while ( v4 < v50 );
    }
    CoTaskMemFree(v48);
  }
  return a2;
}

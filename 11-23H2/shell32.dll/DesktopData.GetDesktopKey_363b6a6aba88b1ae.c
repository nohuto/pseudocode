/*
 * XREFs of ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 * Callers:
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z
 *     ?WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z
 * Callees:
 *     ??1?$ScopeExitFn@V_lambda_2d244b0278302c256aa771d3d156fa63_@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=7
LPVOID *__fastcall DesktopData::GetDesktopKey(__int64 a1, LPVOID *a2)
{
  __int64 v3; // r13
  unsigned __int64 v4; // rdi
  unsigned int v5; // r14d
  unsigned __int64 v6; // rsi
  void *v7; // rax
  char *v8; // r9
  __int64 v9; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  unsigned __int64 i; // r15
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned __int64 v16; // r13
  _WORD *v17; // r8
  int v18; // r14d
  unsigned __int64 v19; // r14
  _QWORD *v20; // rcx
  int v21; // ebx
  unsigned __int64 v22; // rdx
  _WORD *v23; // rcx
  unsigned __int64 v24; // rcx
  int v25; // edx
  unsigned __int64 v26; // rdx
  __int64 v27; // rcx
  __int16 v28; // ax
  LPVOID v29; // rbx
  _QWORD *v30; // rcx
  unsigned __int64 v32; // rcx
  _WORD *v33; // rax
  __int64 v34; // rax
  __int16 v35; // dx
  _WORD *v36; // rax
  int v37; // [rsp+20h] [rbp-59h]
  LPVOID v38; // [rsp+28h] [rbp-51h] BYREF
  char v39; // [rsp+30h] [rbp-49h]
  __int64 v40; // [rsp+38h] [rbp-41h]
  _QWORD *v41; // [rsp+40h] [rbp-39h]
  LPVOID *v42; // [rsp+48h] [rbp-31h]
  LPVOID v43; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int64 v44; // [rsp+58h] [rbp-21h]
  unsigned __int64 v45; // [rsp+60h] [rbp-19h]
  LPVOID pv; // [rsp+68h] [rbp-11h] BYREF
  void **v47; // [rsp+70h] [rbp-9h] BYREF
  __int128 v48; // [rsp+78h] [rbp-1h]
  int v49; // [rsp+88h] [rbp+Fh]
  __int64 v50; // [rsp+90h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v3 = a1;
  v40 = a1;
  v42 = a2;
  v4 = 0LL;
  *a2 = 0LL;
  v5 = 1;
  v6 = *(_QWORD *)(a1 + 40);
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  SimpleList<GridWorkspaceWorker>::Clear((__int64)&v43);
  v7 = CoTaskMemAlloc(8 * v6);
  v43 = v7;
  if ( v7 )
  {
    memset_0(v7, 0, 8 * v6);
    v38 = &v43;
    v39 = 1;
    v44 = v6;
    v45 = v6;
    v9 = 0LL;
    if ( v6 )
    {
      while ( 1 )
      {
        v10 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
        v11 = v10;
        v41 = v10;
        if ( v10 )
        {
          *v10 = &GridWorkspaceWorker::`vftable';
          v10[4] = L"%02d:(%03dx%03d)";
          pv = 0LL;
          v10[2] = 0LL;
        }
        else
        {
          v11 = 0LL;
        }
        *((_QWORD *)v43 + v9) = v11;
        if ( !*((_QWORD *)v43 + v9) )
        {
          break;
        }
        if ( ++v9 >= v6 )
        {
          goto LABEL_7;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        72LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x8007000ELL);
      wil::details::ScopeExitFn<_lambda_2d244b0278302c256aa771d3d156fa63_>::~ScopeExitFn<_lambda_2d244b0278302c256aa771d3d156fa63_>((__int64)&v38);
    }
    else
    {
LABEL_7:
      for ( i = 0LL; i < v6; ++i )
      {
        if ( i >= v44 || (v13 = *((_QWORD *)v43 + i), i >= *(_QWORD *)(v3 + 40)) )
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
        }
        else
        {
          v14 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 8 * i);
          if ( v14 == -16 )
          {
            v15 = 0LL;
          }
          else
          {
            v15 = v14 + 24;
          }
          *(_QWORD *)(v13 + 8) = *(_QWORD *)v15;
          *(_QWORD *)(v13 + 16) = *(_QWORD *)(v15 + 8);
          *(_DWORD *)(v13 + 24) = *(_DWORD *)(v15 + 16);
          if ( i == v6 - 1 )
          {
            v16 = 13 * v44;
            wil::make_cotaskmem_string_nothrow((wil *)&v38, 0LL, 13 * v44, v8);
            v18 = v5 | 2;
            v37 = v18;
            if ( v38 && v44 )
            {
              v19 = 0LL;
              while ( 1 )
              {
                if ( v19 )
                {
                  if ( v16 - 1 > 0x7FFFFFFE )
                  {
                    break;
                  }
                  v32 = v16;
                  v33 = v38;
                  do
                  {
                    if ( !*v33 )
                    {
                      break;
                    }
                    ++v33;
                    --v32;
                  }
                  while ( v32 );
                  if ( !v32 )
                  {
                    break;
                  }
                  v8 = (char *)L"|";
                  v17 = (char *)v38 + 2 * (v16 - v32);
                  if ( v16 != v16 - v32 )
                  {
                    v34 = 2147483646LL;
                    do
                    {
                      if ( !v34 )
                      {
                        break;
                      }
                      v35 = *(_WORD *)v8;
                      if ( !*(_WORD *)v8 )
                      {
                        break;
                      }
                      v8 += 2;
                      *v17++ = v35;
                      --v34;
                      --v32;
                    }
                    while ( v32 );
                  }
                  v36 = v17 - 1;
                  if ( v32 )
                  {
                    v36 = v17;
                  }
                  *v36 = 0;
                  if ( !v32 )
                  {
                    break;
                  }
                }
                if ( v19 >= v44 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    82LL,
                    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                    (const char *)0x80070057LL);
                  v21 = -2147024809;
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    23LL,
                    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                    (const char *)0x80070057LL);
                  v20 = v41;
                }
                else
                {
                  v20 = (_QWORD *)*((_QWORD *)v43 + v19);
                  v41 = v20;
                  v21 = 0;
                }
                if ( v21 >= 0 )
                {
                  v48 = *(_OWORD *)(v20 + 1);
                  v49 = *((_DWORD *)v20 + 6);
                  v47 = &GridWorkspaceWorker::`vftable';
                  v50 = v20[4];
                  GridWorkspaceWorker::ToString((__int64)&v47, (wil *)&pv, (__int64)v17, v8);
                  v17 = pv;
                  if ( !pv || !v16 || v16 > 0x7FFFFFFF )
                  {
                    goto LABEL_53;
                  }
                  v22 = v16;
                  v23 = v38;
                  do
                  {
                    if ( !*v23 )
                    {
                      v24 = v16 - v22;
                      v25 = 0;
                      goto LABEL_26;
                    }
                    ++v23;
                    --v22;
                  }
                  while ( v22 );
                  v25 = -2147024809;
                  v24 = 0LL;
LABEL_26:
                  if ( v25 < 0 )
                  {
                    goto LABEL_53;
                  }
                  v26 = v16 - v24;
                  v8 = (char *)v38 + 2 * v24;
                  if ( v16 == v24 )
                  {
LABEL_75:
                    *((_WORD *)v8 - 1) = 0;
LABEL_53:
                    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                      &v38,
                      0LL);
                    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
                    goto LABEL_37;
                  }
                  v27 = 2147483646LL;
                  while ( v27 )
                  {
                    v28 = *v17;
                    if ( !*v17 )
                    {
                      if ( !v26 )
                      {
                        goto LABEL_75;
                      }
                      break;
                    }
                    ++v17;
                    *(_WORD *)v8 = v28;
                    v8 += 2;
                    --v27;
                    if ( !--v26 )
                    {
                      goto LABEL_75;
                    }
                  }
                  *(_WORD *)v8 = 0;
                  if ( pv )
                  {
                    CoTaskMemFree(pv);
                  }
                }
                if ( ++v19 >= v44 )
                {
                  goto LABEL_37;
                }
              }
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                &v38,
                0LL);
LABEL_37:
              v18 = v37;
            }
            if ( a2 != &v38 )
            {
              v29 = v38;
              if ( *a2 )
              {
                wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*a2);
              }
              *a2 = v29;
              v38 = 0LL;
            }
            v5 = v18 & 0xFFFFFFFD;
            if ( v38 )
            {
              CoTaskMemFree(v38);
            }
            v3 = v40;
          }
        }
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      60LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL);
  }
  if ( v43 )
  {
    if ( v45 )
    {
      do
      {
        v30 = (_QWORD *)*((_QWORD *)v43 + v4);
        if ( v30 )
        {
          *v30 = &GridWorkspaceWorker::`vftable';
          operator delete(v30);
        }
        ++v4;
      }
      while ( v4 < v45 );
    }
    CoTaskMemFree(v43);
  }
  return a2;
}

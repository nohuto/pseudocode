/*
 * XREFs of ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180095850
 * Callers:
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x180059538 (-Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ?WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800690D0 (-WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x180093764 (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800940B8 (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x180095520 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180096034 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x180096350 (-Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800DC980 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x1800DCAC8 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x180095C0C (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180095E40 (-ToString@GridWorkspaceWorker@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097678 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x18011654C (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ??1?$ScopeExitFn@V_lambda_2d244b0278302c256aa771d3d156fa63_@@@details@wil@@QEAA@XZ @ 0x180606D44 (--1-$ScopeExitFn@V_lambda_2d244b0278302c256aa771d3d156fa63_@@@details@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=9
LPVOID *__fastcall DesktopData::GetDesktopKey(__int64 a1, LPVOID *a2)
{
  __int64 v3; // rsi
  unsigned __int64 v4; // rdi
  unsigned int v5; // r14d
  unsigned __int64 v6; // r15
  void *v7; // rax
  __int64 v8; // rbx
  _QWORD *v9; // rcx
  unsigned __int64 i; // r12
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned __int64 v14; // rsi
  int v15; // r14d
  unsigned __int64 v16; // rbx
  _QWORD *v17; // rcx
  int v18; // eax
  __int16 *v19; // r8
  unsigned __int64 v20; // rdx
  _WORD *v21; // rcx
  int v22; // r9d
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  _WORD *v25; // r9
  __int64 v26; // rcx
  __int16 v27; // ax
  LPVOID v28; // rsi
  void *v29; // r14
  _QWORD *v30; // rcx
  unsigned __int64 v32; // rcx
  _WORD *v33; // rax
  const WCHAR *v34; // r9
  WCHAR *v35; // r8
  __int64 v36; // rax
  WCHAR v37; // dx
  WCHAR *v38; // rax
  DWORD LastError; // ebx
  int v40; // [rsp+20h] [rbp-69h]
  LPVOID v41; // [rsp+28h] [rbp-61h] BYREF
  LPVOID *cotaskmem_string_nothrow; // [rsp+30h] [rbp-59h] BYREF
  char v43; // [rsp+38h] [rbp-51h]
  __int64 v44; // [rsp+40h] [rbp-49h]
  _QWORD *v45; // [rsp+48h] [rbp-41h]
  LPVOID *v46; // [rsp+50h] [rbp-39h]
  LPVOID pv; // [rsp+58h] [rbp-31h] BYREF
  LPVOID v48; // [rsp+60h] [rbp-29h] BYREF
  unsigned __int64 v49; // [rsp+68h] [rbp-21h]
  unsigned __int64 v50; // [rsp+70h] [rbp-19h]
  void **v51; // [rsp+78h] [rbp-11h] BYREF
  __int128 v52; // [rsp+80h] [rbp-9h]
  int v53; // [rsp+90h] [rbp+7h]
  __int64 v54; // [rsp+98h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v3 = a1;
  v44 = a1;
  v46 = a2;
  v4 = 0LL;
  *a2 = 0LL;
  v5 = 1;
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
    cotaskmem_string_nothrow = &v48;
    v43 = 1;
    v49 = v6;
    v50 = v6;
    v8 = 0LL;
    if ( v6 )
    {
      while ( 1 )
      {
        v9 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
        v45 = v9;
        if ( v9 )
        {
          *v9 = &GridWorkspaceWorker::`vftable';
          v9[4] = L"%02d:(%03dx%03d)";
          pv = 0LL;
          *((_DWORD *)v9 + 4) = 0;
          *((_DWORD *)v9 + 5) = HIDWORD(pv);
        }
        else
        {
          v9 = 0LL;
        }
        *((_QWORD *)v48 + v8) = v9;
        if ( !*((_QWORD *)v48 + v8) )
          break;
        if ( ++v8 >= v6 )
          goto LABEL_7;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x8007000ELL);
      wil::details::ScopeExitFn<_lambda_2d244b0278302c256aa771d3d156fa63_>::~ScopeExitFn<_lambda_2d244b0278302c256aa771d3d156fa63_>(&cotaskmem_string_nothrow);
    }
    else
    {
LABEL_7:
      for ( i = 0LL; i < v6; ++i )
      {
        if ( i >= v49 || (v11 = *((_QWORD *)v48 + i), i >= *(_QWORD *)(v3 + 40)) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x52,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
            (const char *)0x80070057LL);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x17,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
            (const char *)0x80070057LL);
        }
        else
        {
          v12 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 8 * i);
          if ( v12 == -16 )
            v13 = 0LL;
          else
            v13 = v12 + 24;
          *(_QWORD *)(v11 + 8) = *(_QWORD *)v13;
          *(_QWORD *)(v11 + 16) = *(_QWORD *)(v13 + 8);
          *(_DWORD *)(v11 + 24) = *(_DWORD *)(v13 + 16);
          if ( i == v6 - 1 )
          {
            v14 = 13 * v49;
            cotaskmem_string_nothrow = (LPVOID *)wil::make_cotaskmem_string_nothrow(&v41, 0LL, 13 * v49);
            v15 = v5 | 2;
            v40 = v15;
            if ( v41 && v49 )
            {
              v16 = 0LL;
              while ( 1 )
              {
                if ( v16 )
                {
                  if ( v14 - 1 > 0x7FFFFFFE )
                    break;
                  v32 = v14;
                  v33 = v41;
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
                  v35 = (WCHAR *)((char *)v41 + 2 * (v14 - v32));
                  if ( v14 != v14 - v32 )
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
                if ( v16 >= v49 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x52,
                    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                    (const char *)0x80070057LL);
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x17,
                    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                    (const char *)0x80070057LL);
                  v18 = -2147024809;
                  v17 = v45;
                }
                else
                {
                  v17 = (_QWORD *)*((_QWORD *)v48 + v16);
                  v45 = v17;
                  v18 = 0;
                }
                if ( v18 >= 0 )
                {
                  v52 = *(_OWORD *)(v17 + 1);
                  v53 = *((_DWORD *)v17 + 6);
                  v51 = &GridWorkspaceWorker::`vftable';
                  v54 = v17[4];
                  GridWorkspaceWorker::ToString(&v51, &pv);
                  v19 = (__int16 *)pv;
                  if ( !pv || !v14 || v14 > 0x7FFFFFFF )
                    goto LABEL_52;
                  v20 = v14;
                  v21 = v41;
                  v22 = 0;
                  do
                  {
                    if ( !*v21 )
                    {
                      v23 = v14 - v20;
                      goto LABEL_26;
                    }
                    ++v21;
                    --v20;
                  }
                  while ( v20 );
                  v22 = -2147024809;
                  v23 = 0LL;
LABEL_26:
                  if ( v22 < 0 )
                    goto LABEL_52;
                  v24 = v14 - v23;
                  v25 = (char *)v41 + 2 * v23;
                  if ( v14 == v23 )
                  {
LABEL_74:
                    *(v25 - 1) = 0;
LABEL_52:
                    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                      &v41,
                      0LL);
                    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
                    goto LABEL_37;
                  }
                  v26 = 2147483646LL;
                  while ( v26 )
                  {
                    v27 = *v19;
                    if ( !*v19 )
                    {
                      if ( !v24 )
                        goto LABEL_74;
                      break;
                    }
                    ++v19;
                    *v25++ = v27;
                    --v26;
                    if ( !--v24 )
                      goto LABEL_74;
                  }
                  *v25 = 0;
                  if ( pv )
                    CoTaskMemFree(pv);
                }
                if ( ++v16 >= v49 )
                  goto LABEL_37;
              }
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                &v41,
                0LL);
            }
LABEL_37:
            if ( a2 != cotaskmem_string_nothrow )
            {
              v28 = *cotaskmem_string_nothrow;
              v29 = *a2;
              if ( *a2 )
              {
                LastError = GetLastError();
                CoTaskMemFree(v29);
                SetLastError(LastError);
              }
              *a2 = v28;
              *cotaskmem_string_nothrow = 0LL;
              v15 = v40;
            }
            v5 = v15 & 0xFFFFFFFD;
            if ( v41 )
              CoTaskMemFree(v41);
            v3 = v44;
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
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL);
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

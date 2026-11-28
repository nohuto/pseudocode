/*
 * XREFs of ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z @ 0x18003D324
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KPEAUHWND__@@W4HOSTED_APP_CHANGED@@@Z @ 0x18003D140 (-ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KPEAUHWND__@@W4HOSTED_APP_CHANGED@@@Z.c)
 * Callees:
 *     ??$_FindFirst@U_FindFirstFull@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@PEAUHWND__@@@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEBA?AU_FindFirstFull@01@AEBQEAUHWND__@@@Z @ 0x18003E240 (--$_FindFirst@U_FindFirstFull@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal_.c)
 *     ??4?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003E9EC (--4-$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Create@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@$$V@?$_SharedAlloc@UHostedAppContext@CPlaybackManager@@V?$allocator@H@utl@@$0A@@utl@@QEAA?AV?$shared_ptr@UHostedAppContext@CPlaybackManager@@@1@XZ @ 0x18003EA34 (--$_Create@V-$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@$$V@-$_SharedAlloc@UHostedApp.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F660 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_InsertImpl@AEBQEAUHWND__@@@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA?AU?$pair@V?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@utl@@_N@1@AEBQEAUHWND__@@@Z @ 0x1800637B4 (--$_InsertImpl@AEBQEAUHWND__@@@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18009C548 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?TryFindContextForHostedApp@CPlaybackManager@@AEAA?AV?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@PEBG_K@Z @ 0x1801130DC (-TryFindContextForHostedApp@CPlaybackManager@@AEAA-AV-$shared_ptr@UHostedAppContext@CPlaybackMan.c)
 *     ??1?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@QEAA@XZ @ 0x180346CDC (--1-$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@QEAA@XZ.c)
 *     ??_G?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@QEAAPEAXI@Z @ 0x180346FF4 (--_G-$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@QEAAPEAXI@Z.c)
 */

__int64 CPlaybackManager::ComputeAggregateHostedApplicationState(__int64 a1, const WCHAR *a2, void *a3, ...)
{
  int v3; // r14d
  _QWORD *i; // rbx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // r15
  int v12; // r14d
  __int64 *v13; // r8
  bool *v14; // rax
  bool v15; // cl
  __int64 v17; // rax
  _QWORD *v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 *v23; // r8
  __int64 v24; // rax
  _QWORD *v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  bool *v30; // rax
  bool v31; // cl
  __int64 v32; // rdx
  void *v33; // rcx
  void **v34; // rsi
  void *v35; // rdi
  __int64 v36; // r9
  int v37; // eax
  unsigned int v38; // edi
  _QWORD *v39; // rax
  _QWORD *v40; // rcx
  volatile signed __int32 *v41; // rax
  __int64 ContextForHostedApp; // rax
  volatile signed __int32 *v43; // rbx
  __int64 *v44; // r8
  __int64 v45; // rax
  _QWORD *v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 *v52; // r8
  __int64 v53; // rax
  _QWORD *v54; // rcx
  __int64 v55; // rbx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rdx
  DWORD LastError; // ebx
  volatile signed __int32 *v61; // rbx
  volatile signed __int32 *v62; // rbx
  __int64 v63; // rbx
  __int64 v64; // rbx
  __int64 v65; // rdx
  _QWORD **v66; // rbx
  _QWORD *v67; // rsi
  __int64 v68; // rbx
  __int64 v69; // rbx
  volatile signed __int32 *v70; // rbx
  volatile signed __int32 *v71; // rbx
  int bIgnoreCase; // [rsp+28h] [rbp-B1h]
  __int128 v73; // [rsp+38h] [rbp-A1h] BYREF
  void **v74; // [rsp+48h] [rbp-91h] BYREF
  volatile signed __int32 *v75; // [rsp+50h] [rbp-89h]
  __int128 v76; // [rsp+58h] [rbp-81h] BYREF
  void *v77; // [rsp+68h] [rbp-71h] BYREF
  char v78[8]; // [rsp+78h] [rbp-61h] BYREF
  volatile signed __int32 *v79; // [rsp+80h] [rbp-59h]
  void *v80; // [rsp+88h] [rbp-51h] BYREF
  void *v81; // [rsp+98h] [rbp-41h] BYREF
  void *v82; // [rsp+A8h] [rbp-31h] BYREF
  __int64 v83; // [rsp+B8h] [rbp-21h] BYREF
  __int64 v84; // [rsp+C8h] [rbp-11h] BYREF
  void *v85; // [rsp+D8h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+47h]
  __int64 v88; // [rsp+140h] [rbp+67h] BYREF
  va_list va; // [rsp+140h] [rbp+67h]
  __int64 v90; // [rsp+148h] [rbp+6Fh]
  _DWORD *v91; // [rsp+150h] [rbp+77h]
  bool *v92; // [rsp+158h] [rbp+7Fh]
  va_list va1; // [rsp+160h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v88 = va_arg(va1, _QWORD);
  v90 = va_arg(va1, _QWORD);
  v91 = va_arg(va1, _DWORD *);
  v92 = va_arg(va1, bool *);
  v3 = v90;
  v73 = 0LL;
  if ( (unsigned int)(v90 - 2) > 1 )
  {
    if ( (_DWORD)v90 != 1 )
      goto LABEL_80;
    ContextForHostedApp = CPlaybackManager::TryFindContextForHostedApp(a1, v78, a2, a3);
    utl::shared_ptr<CPlaybackManager::HostedAppContext>::operator=(&v73, ContextForHostedApp);
    v43 = v79;
    if ( v79 )
    {
      if ( *((_QWORD *)v79 + 1) == 0x100000001LL )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v79)(v79);
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 8LL))(v43);
      }
      else if ( _InterlockedExchangeAdd(v79 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v43)(v43);
        if ( *((_DWORD *)v43 + 3) == 1 || _InterlockedExchangeAdd(v43 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 8LL))(v43);
      }
    }
    v9 = v73;
    if ( (_QWORD)v73 )
    {
      utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_FindFirst<utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_FindFirstFull,HWND__ *>(
        v73 + 16,
        &v80,
        (__int64 *)va);
      v44 = (__int64 *)v80;
      if ( v80 )
      {
        v45 = *(_QWORD *)v80;
        v46 = (_QWORD *)*((_QWORD *)v80 + 1);
        v47 = (8LL << *(_BYTE *)(v9 + 48)) - 1;
        *v46 = *(_QWORD *)v80;
        *(_QWORD *)(v45 + 8) = v46;
        v48 = v47 & v44[2];
        v49 = *(_QWORD *)(v9 + 32);
        v50 = 2 * v48;
        if ( *(__int64 **)(v49 + 8 * v50) == v44 )
        {
          if ( *(__int64 **)(v49 + 8 * v50 + 8) == v44 )
          {
            *(_QWORD *)(v49 + 8 * v50 + 8) = 0LL;
            v51 = 0LL;
          }
          else
          {
            v51 = *v44;
          }
          *(_QWORD *)(v49 + 8 * v50) = v51;
        }
        else if ( *(__int64 **)(v49 + 8 * v50 + 8) == v44 )
        {
          *(_QWORD *)(v49 + 8 * v50 + 8) = v44[1];
        }
        --*(_QWORD *)(v9 + 40);
        operator delete(v44, (const struct std::nothrow_t *)&std::nothrow);
      }
      utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_FindFirst<utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_FindFirstFull,HWND__ *>(
        v9 + 56,
        &v81,
        (__int64 *)va);
      v52 = (__int64 *)v81;
      if ( v81 )
      {
        v53 = *(_QWORD *)v81;
        v54 = (_QWORD *)*((_QWORD *)v81 + 1);
        v55 = (8LL << *(_BYTE *)(v9 + 88)) - 1;
        *v54 = *(_QWORD *)v81;
        *(_QWORD *)(v53 + 8) = v54;
        v56 = *(_QWORD *)(v9 + 72);
        v57 = 2 * (v55 & v52[2]);
        if ( *(__int64 **)(v56 + 16 * (v55 & v52[2])) == v52 )
        {
          if ( *(__int64 **)(v56 + 16 * (v55 & v52[2]) + 8) == v52 )
          {
            *(_QWORD *)(v56 + 16 * (v55 & v52[2]) + 8) = 0LL;
            v58 = 0LL;
          }
          else
          {
            v58 = *v52;
          }
          *(_QWORD *)(v56 + 8 * v57) = v58;
        }
        else if ( *(__int64 **)(v56 + 16 * (v55 & v52[2]) + 8) == v52 )
        {
          *(_QWORD *)(v56 + 16 * (v55 & v52[2]) + 8) = v52[1];
        }
        --*(_QWORD *)(v9 + 80);
        operator delete(v52, (const struct std::nothrow_t *)&std::nothrow);
      }
    }
    v11 = a1;
    goto LABEL_16;
  }
  for ( i = *(_QWORD **)(a1 + 312); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)-1LL )
    {
      v76 = 0LL;
      goto LABEL_8;
    }
    v7 = i[1];
    if ( *(void **)(v7 + 8) == a3 && CompareStringOrdinal(a2, -1, *(LPCWCH *)v7, -1, 1) == 2 )
      break;
  }
  v8 = i[2];
  v9 = i[1];
  *(_QWORD *)&v76 = v9;
  *((_QWORD *)&v76 + 1) = v8;
  if ( !v8 )
    goto LABEL_9;
  _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
LABEL_8:
  v9 = v76;
LABEL_9:
  if ( !v9 )
  {
    v77 = 0LL;
    utl::_SharedAlloc<CPlaybackManager::HostedAppContext,utl::allocator<int>,0>::_Create<utl::shared_ptr<CPlaybackManager::HostedAppContext>,>(
      &v77,
      &v74);
    v33 = v77;
    if ( v77 )
      operator delete(v77, (const struct std::nothrow_t *)&std::nothrow);
    v34 = v74;
    if ( v74 )
    {
      v35 = *v74;
      if ( *v74 )
      {
        LastError = GetLastError();
        CoTaskMemFree(v35);
        SetLastError(LastError);
      }
      *v34 = 0LL;
      v36 = -1LL;
      do
        ++v36;
      while ( a2[v36] );
      v37 = _AllocStringWorker<CTCoAllocPolicy>(v33, v32, a2);
      v38 = v37;
      if ( v37 >= 0 )
      {
        v34[1] = a3;
        v39 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
        v40 = v39;
        if ( v39 )
        {
          v39[1] = v34;
          v41 = v75;
          v40[2] = v75;
          if ( v41 )
            _InterlockedIncrement(v41 + 2);
          v11 = a1;
          *v40 = *(_QWORD *)(a1 + 312);
          *(_QWORD *)(a1 + 312) = v40;
          utl::shared_ptr<CPlaybackManager::HostedAppContext>::operator=(&v73, &v74);
          if ( v75 )
          {
            if ( *((_QWORD *)v75 + 1) == 0x100000001LL )
            {
              v61 = v75;
              (**(void (__fastcall ***)(volatile signed __int32 *))v75)(v75);
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 8LL))(v61);
            }
            else if ( _InterlockedExchangeAdd(v75 + 2, 0xFFFFFFFF) == 1 )
            {
              v62 = v75;
              (**(void (__fastcall ***)(volatile signed __int32 *))v75)(v75);
              if ( *((_DWORD *)v62 + 3) == 1 || _InterlockedExchangeAdd(v75 + 3, 0xFFFFFFFF) == 1 )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 8LL))(v75);
            }
          }
          v9 = v73;
          goto LABEL_11;
        }
        v38 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1A0,
          (unsigned int)"shell\\twinui\\playbackmanager\\playbackmanager.cpp",
          (const char *)0x8007000ELL,
          bIgnoreCase);
        if ( v75 )
        {
          if ( *((_QWORD *)v75 + 1) == 0x100000001LL )
          {
            v70 = v75;
            (**(void (__fastcall ***)(volatile signed __int32 *))v75)(v75);
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v70 + 8LL))(v70);
          }
          else if ( _InterlockedExchangeAdd(v75 + 2, 0xFFFFFFFF) == 1 )
          {
            v71 = v75;
            (**(void (__fastcall ***)(volatile signed __int32 *))v75)(v75);
            if ( *((_DWORD *)v71 + 3) == 1 || _InterlockedExchangeAdd(v75 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 8LL))(v75);
          }
        }
LABEL_121:
        utl::shared_ptr<CPlaybackManager::HostedAppContext>::~shared_ptr<CPlaybackManager::HostedAppContext>(&v76);
        v65 = 434LL;
        goto LABEL_122;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x180,
        (unsigned int)"shell\\twinui\\playbackmanager\\playbackmanager.cpp",
        (const char *)(unsigned int)v37,
        bIgnoreCase);
      v59 = 415LL;
    }
    else
    {
      v38 = -2147024882;
      v59 = 414LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v59,
      (unsigned int)"shell\\twinui\\playbackmanager\\playbackmanager.cpp",
      (const char *)v38,
      bIgnoreCase);
    utl::shared_ptr<CPlaybackManager::HostedAppContext>::~shared_ptr<CPlaybackManager::HostedAppContext>(&v74);
    goto LABEL_121;
  }
  v10 = *((_QWORD *)&v76 + 1);
  *((_QWORD *)&v76 + 1) = 0LL;
  *((_QWORD *)&v73 + 1) = v10;
  *(_QWORD *)&v73 = v9;
  v11 = a1;
LABEL_11:
  if ( *((_QWORD *)&v76 + 1) )
  {
    if ( *(_QWORD *)(*((_QWORD *)&v76 + 1) + 8LL) == 0x100000001LL )
    {
      v63 = *((_QWORD *)&v76 + 1);
      (***((void (__fastcall ****)(_QWORD))&v76 + 1))(*((_QWORD *)&v76 + 1));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 8LL))(v63);
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v76 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      v64 = *((_QWORD *)&v76 + 1);
      (***((void (__fastcall ****)(_QWORD))&v76 + 1))(*((_QWORD *)&v76 + 1));
      if ( *(_DWORD *)(v64 + 12) == 1
        || _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v76 + 1) + 12LL), 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v76 + 1) + 8LL))(*((_QWORD *)&v76 + 1));
      }
    }
    v9 = v73;
  }
  v12 = v3 - 2;
  if ( v12 )
  {
    if ( v12 != 1 )
      goto LABEL_16;
    utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_FindFirst<utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_FindFirstFull,HWND__ *>(
      v9 + 16,
      &v82,
      (__int64 *)va);
    v13 = (__int64 *)v82;
    if ( v82 )
    {
      v17 = *(_QWORD *)v82;
      v18 = (_QWORD *)*((_QWORD *)v82 + 1);
      v19 = (8LL << *(_BYTE *)(v9 + 48)) - 1;
      *v18 = *(_QWORD *)v82;
      *(_QWORD *)(v17 + 8) = v18;
      v20 = *(_QWORD *)(v9 + 32);
      v21 = 2 * (v19 & v13[2]);
      if ( *(__int64 **)(v20 + 16 * (v19 & v13[2])) == v13 )
      {
        if ( *(__int64 **)(v20 + 16 * (v19 & v13[2]) + 8) == v13 )
        {
          *(_QWORD *)(v20 + 16 * (v19 & v13[2]) + 8) = 0LL;
          v22 = 0LL;
        }
        else
        {
          v22 = *v13;
        }
        *(_QWORD *)(v20 + 8 * v21) = v22;
      }
      else if ( *(__int64 **)(v20 + 16 * (v19 & v13[2]) + 8) == v13 )
      {
        *(_QWORD *)(v20 + 16 * (v19 & v13[2]) + 8) = v13[1];
      }
      --*(_QWORD *)(v9 + 40);
      operator delete(v13, (const struct std::nothrow_t *)&std::nothrow);
    }
    utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_InsertImpl<HWND__ * const &>(
      v9 + 56,
      &v83,
      (__int64 *)va);
    if ( v83 )
      goto LABEL_16;
    v38 = -2147024882;
    v65 = 447LL;
LABEL_122:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v65,
      (unsigned int)"shell\\twinui\\playbackmanager\\playbackmanager.cpp",
      (const char *)v38,
      bIgnoreCase);
    utl::shared_ptr<CPlaybackManager::HostedAppContext>::~shared_ptr<CPlaybackManager::HostedAppContext>(&v73);
    return v38;
  }
  utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_InsertImpl<HWND__ * const &>(
    v9 + 16,
    &v84,
    (__int64 *)va);
  if ( !v84 )
  {
    v38 = -2147024882;
    v65 = 440LL;
    goto LABEL_122;
  }
  utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_FindFirst<utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_FindFirstFull,HWND__ *>(
    v9 + 56,
    &v85,
    (__int64 *)va);
  v23 = (__int64 *)v85;
  if ( v85 )
  {
    v24 = *(_QWORD *)v85;
    v25 = (_QWORD *)*((_QWORD *)v85 + 1);
    v26 = (8LL << *(_BYTE *)(v9 + 88)) - 1;
    *v25 = *(_QWORD *)v85;
    *(_QWORD *)(v24 + 8) = v25;
    v27 = *(_QWORD *)(v9 + 72);
    v28 = 2 * (v26 & v23[2]);
    if ( *(__int64 **)(v27 + 16 * (v26 & v23[2])) == v23 )
    {
      if ( *(__int64 **)(v27 + 16 * (v26 & v23[2]) + 8) == v23 )
      {
        *(_QWORD *)(v27 + 16 * (v26 & v23[2]) + 8) = 0LL;
        v29 = 0LL;
      }
      else
      {
        v29 = *v23;
      }
      *(_QWORD *)(v27 + 8 * v28) = v29;
    }
    else if ( *(__int64 **)(v27 + 16 * (v26 & v23[2]) + 8) == v23 )
    {
      *(_QWORD *)(v27 + 16 * (v26 & v23[2]) + 8) = v23[1];
    }
    --*(_QWORD *)(v9 + 80);
    operator delete(v23, (const struct std::nothrow_t *)&std::nothrow);
  }
LABEL_16:
  if ( v9 )
  {
    if ( *(_QWORD *)(v9 + 16) == v9 + 16 )
    {
      if ( *(_QWORD *)(v9 + 56) == v9 + 56 )
      {
        *v91 = 1;
        v66 = (_QWORD **)(v11 + 312);
        *v92 = *(_DWORD *)(v9 + 96) != 1;
        while ( 1 )
        {
          v67 = *v66;
          if ( *v66 == (_QWORD *)-1LL )
            break;
          if ( v67[1] == v9 )
          {
            *v66 = (_QWORD *)*v67;
            utl::shared_ptr<CPlaybackManager::HostedAppContext>::`scalar deleting destructor'();
            operator delete(v67, (const struct std::nothrow_t *)&std::nothrow);
          }
          else
          {
            v66 = (_QWORD **)*v66;
          }
        }
      }
      else
      {
        *v91 = 3;
        v14 = v92;
        v15 = *(_DWORD *)(v9 + 96) != 3;
        *(_DWORD *)(v9 + 96) = 3;
        *v14 = v15;
      }
    }
    else
    {
      *v91 = 2;
      v30 = v92;
      v31 = *(_DWORD *)(v9 + 96) != 2;
      *(_DWORD *)(v9 + 96) = 2;
      *v30 = v31;
    }
    goto LABEL_20;
  }
LABEL_80:
  *v91 = 1;
  *v92 = 0;
LABEL_20:
  if ( *((_QWORD *)&v73 + 1) )
  {
    if ( *(_QWORD *)(*((_QWORD *)&v73 + 1) + 8LL) == 0x100000001LL )
    {
      v68 = *((_QWORD *)&v73 + 1);
      (***((void (__fastcall ****)(_QWORD))&v73 + 1))(*((_QWORD *)&v73 + 1));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 8LL))(v68);
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v73 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      v69 = *((_QWORD *)&v73 + 1);
      (***((void (__fastcall ****)(_QWORD))&v73 + 1))(*((_QWORD *)&v73 + 1));
      if ( *(_DWORD *)(v69 + 12) == 1
        || _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v73 + 1) + 12LL), 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v73 + 1) + 8LL))(*((_QWORD *)&v73 + 1));
      }
    }
  }
  return 0LL;
}

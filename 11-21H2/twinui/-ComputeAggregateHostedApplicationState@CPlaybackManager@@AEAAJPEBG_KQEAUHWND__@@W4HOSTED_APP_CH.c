/*
 * XREFs of ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z @ 0x180063A6C
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KPEAUHWND__@@W4HOSTED_APP_CHANGED@@@Z @ 0x180063880 (-ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KPEAUHWND__@@W4HOSTED_APP_CHANGED@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_InsertImpl@AEBQEAUHWND__@@@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA?AU?$pair@V?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@utl@@_N@1@U?$integral_constant@_N$0A@@1@V?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@1@AEBQEAUHWND__@@@Z @ 0x180063BE4 (--$_InsertImpl@AEBQEAUHWND__@@@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal.c)
 *     ?GetContextForHostedApp@CPlaybackManager@@AEAAJPEBG_KAEAV?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@Z @ 0x180063E04 (-GetContextForHostedApp@CPlaybackManager@@AEAAJPEBG_KAEAV-$shared_ptr@UHostedAppContext@CPlaybac.c)
 *     ??4?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800642D4 (--4-$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Erase@PEAUHWND__@@@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@QEAA_KAEBQEAUHWND__@@@Z @ 0x1800813AC (--$_Erase@PEAUHWND__@@@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal_to@PEAU.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800AAB94 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_G?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@QEAAPEAXI@Z @ 0x18034DF94 (--_G-$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@QEAAPEAXI@Z.c)
 *     ?TryFindContextForHostedApp@CPlaybackManager@@AEAA?AV?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@PEBG_K@Z @ 0x18034E19C (-TryFindContextForHostedApp@CPlaybackManager@@AEAA-AV-$shared_ptr@UHostedAppContext@CPlaybackMan.c)
 */

__int64 CPlaybackManager::ComputeAggregateHostedApplicationState(__int64 a1, __int64 a2, __int64 a3, ...)
{
  int v3; // esi
  int v5; // eax
  int v6; // r8d
  unsigned int v7; // edi
  int v8; // esi
  bool v9; // zf
  __int64 v10; // rsi
  int v11; // r8d
  bool *v12; // rax
  bool v13; // cl
  bool *v15; // rax
  bool v16; // cl
  __int64 ContextForHostedApp; // rax
  volatile signed __int32 *v18; // rdi
  __int64 v19; // r9
  __int64 v20; // rdx
  _QWORD **v21; // rdi
  _QWORD *v22; // r14
  __int64 v23; // rbx
  __int64 v24; // rbx
  __int128 v25; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v26[8]; // [rsp+40h] [rbp-20h] BYREF
  volatile signed __int32 *v27; // [rsp+48h] [rbp-18h]
  _QWORD v28[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v30; // [rsp+98h] [rbp+38h] BYREF
  va_list va; // [rsp+98h] [rbp+38h]
  __int64 v32; // [rsp+A0h] [rbp+40h]
  _DWORD *v33; // [rsp+A8h] [rbp+48h]
  bool *v34; // [rsp+B0h] [rbp+50h]
  va_list va1; // [rsp+B8h] [rbp+58h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v30 = va_arg(va1, _QWORD);
  v32 = va_arg(va1, _QWORD);
  v33 = va_arg(va1, _DWORD *);
  v34 = va_arg(va1, bool *);
  v3 = v32;
  v25 = 0LL;
  if ( (unsigned int)(v32 - 2) > 1 )
  {
    if ( (_DWORD)v32 != 1 )
      goto LABEL_38;
    ContextForHostedApp = CPlaybackManager::TryFindContextForHostedApp(a1, v26, a2, a3);
    utl::shared_ptr<CPlaybackManager::HostedAppContext>::operator=(&v25, ContextForHostedApp);
    v18 = v27;
    if ( v27 )
    {
      if ( *((_QWORD *)v27 + 1) == 0x100000001LL )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v27)(v27);
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 8LL))(v18);
      }
      else if ( _InterlockedExchangeAdd(v27 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v18)(v18);
        if ( *((_DWORD *)v18 + 3) == 1 || _InterlockedExchangeAdd(v18 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 8LL))(v18);
      }
    }
    v10 = v25;
    if ( !(_QWORD)v25 )
      goto LABEL_38;
    utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_Erase<HWND__ *>(
      v25 + 16,
      (__int64 *)va);
    goto LABEL_16;
  }
  v5 = CPlaybackManager::GetContextForHostedApp(a1, a2, a3, &v25);
  v7 = v5;
  if ( v5 >= 0 )
  {
    v8 = v3 - 2;
    if ( v8 )
    {
      v9 = v8 == 1;
      v10 = v25;
      if ( !v9
        || (utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_Erase<HWND__ *>(
              v25 + 16,
              (__int64 *)va),
            utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_InsertImpl<HWND__ * const &>(
              v10 + 56,
              (unsigned int)v28,
              v11,
              0,
              (__int64)va),
            v28[0]) )
      {
LABEL_6:
        if ( v10 )
        {
          if ( *(_QWORD *)(v10 + 16) == v10 + 16 )
          {
            if ( *(_QWORD *)(v10 + 56) == v10 + 56 )
            {
              *v33 = 1;
              v21 = (_QWORD **)(a1 + 312);
              *v34 = *(_DWORD *)(v10 + 96) != 1;
              while ( 1 )
              {
                v22 = *v21;
                if ( *v21 == (_QWORD *)-1LL )
                  break;
                if ( v22[1] == v10 )
                {
                  *v21 = (_QWORD *)*v22;
                  utl::shared_ptr<CPlaybackManager::HostedAppContext>::`scalar deleting destructor'();
                  operator delete(v22, (const struct std::nothrow_t *)&std::nothrow);
                }
                else
                {
                  v21 = (_QWORD **)*v21;
                }
              }
            }
            else
            {
              *v33 = 3;
              v12 = v34;
              v13 = *(_DWORD *)(v10 + 96) != 3;
              *(_DWORD *)(v10 + 96) = 3;
              *v12 = v13;
            }
          }
          else
          {
            *v33 = 2;
            v15 = v34;
            v16 = *(_DWORD *)(v10 + 96) != 2;
            *(_DWORD *)(v10 + 96) = 2;
            *v15 = v16;
          }
          goto LABEL_10;
        }
LABEL_38:
        *v33 = 1;
        *v34 = 0;
LABEL_10:
        v7 = 0;
        goto LABEL_11;
      }
      v20 = 447LL;
      goto LABEL_31;
    }
    v10 = v25;
    utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_InsertImpl<HWND__ * const &>(
      v25 + 16,
      (unsigned int)v28,
      v6,
      0,
      (__int64)va);
    if ( !v28[0] )
    {
      v20 = 440LL;
LABEL_31:
      v7 = -2147024882;
      v19 = 2147942414LL;
      goto LABEL_32;
    }
LABEL_16:
    utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_Erase<HWND__ *>(
      v10 + 56,
      (__int64 *)va);
    goto LABEL_6;
  }
  v19 = (unsigned int)v5;
  v20 = 434LL;
LABEL_32:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (int)"shell\\twinui\\playbackmanager\\playbackmanager.cpp",
    (const char *)v19);
LABEL_11:
  if ( *((_QWORD *)&v25 + 1) )
  {
    if ( *(_QWORD *)(*((_QWORD *)&v25 + 1) + 8LL) == 0x100000001LL )
    {
      v23 = *((_QWORD *)&v25 + 1);
      (***((void (__fastcall ****)(_QWORD))&v25 + 1))(*((_QWORD *)&v25 + 1));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v25 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      v24 = *((_QWORD *)&v25 + 1);
      (***((void (__fastcall ****)(_QWORD))&v25 + 1))(*((_QWORD *)&v25 + 1));
      if ( *(_DWORD *)(v24 + 12) == 1 || _InterlockedExchangeAdd((volatile signed __int32 *)(v24 + 12), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v25 + 1) + 8LL))(*((_QWORD *)&v25 + 1));
    }
  }
  return v7;
}

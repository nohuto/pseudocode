/*
 * XREFs of ?GetGutterRects@TabletModeController@@UEAAJPEAIPEAPEAUtagRECT@@@Z @ 0x1803DA500
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?second@?$__compressed_pair@PEAU_TOKEN_USER@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAAEAU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@XZ @ 0x1800986C8 (-second@-$__compressed_pair@PEAU_TOKEN_USER@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     CreationThreadDispatcher::RunSync__lambda_3a273c2e24807b71f90a4b3d9c783d60__&_ @ 0x1803D9160 (CreationThreadDispatcher--RunSync__lambda_3a273c2e24807b71f90a4b3d9c783d60__-_.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@UtagRECT@@@wil@@YA?AV?$unique_ptr@$$BY0A@UtagRECT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x1803D9248 (--$make_unique_cotaskmem_nothrow@$$BY0A@UtagRECT@@@wil@@YA-AV-$unique_ptr@$$BY0A@UtagRECT@@U-$fu.c)
 */

__int64 __fastcall TabletModeController::GetGutterRects(
        TabletModeController *this,
        unsigned int *a2,
        struct tagRECT **a3)
{
  char *v3; // rax
  __int64 v5; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64 *); // rdi
  int v11; // eax
  unsigned __int64 v12; // rsi
  __int64 v13; // r8
  const char *v14; // r9
  struct tagRECT *v15; // rcx
  unsigned int v16; // r14d
  __int64 v17; // r15
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, _QWORD, __int64, GUID *, __int128 *); // rdi
  int v20; // eax
  struct tagRECT *v21; // rdi
  struct tagRECT *v23; // [rsp+30h] [rbp-40h] BYREF
  __int64 v24; // [rsp+38h] [rbp-38h] BYREF
  __int128 v25; // [rsp+40h] [rbp-30h] BYREF
  __int64 v26; // [rsp+50h] [rbp-20h] BYREF
  struct tagRECT v27; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  *a2 = 0;
  v3 = (char *)this - 112;
  *a3 = 0LL;
  v5 = *((_QWORD *)this + 82);
  v26 = 0LL;
  *(_QWORD *)&v25 = v3;
  *((_QWORD *)&v25 + 1) = &v26;
  v7 = CreationThreadDispatcher::RunSync__lambda_3a273c2e24807b71f90a4b3d9c783d60____(v5, &v25);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = v26;
    v24 = 0LL;
    v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 72LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
    v11 = v10(v9, &v24);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x208,
        (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v11);
LABEL_17:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
      goto LABEL_18;
    }
    v12 = (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 80LL))(v24, 2LL);
    wil::make_unique_cotaskmem_nothrow<tagRECT [0]>(&v23, v12, v13, v14);
    v15 = v23;
    if ( v23 )
    {
      v16 = 0;
      if ( !(_DWORD)v12 )
      {
LABEL_11:
        v21 = 0LL;
        *a2 = v12;
        v8 = 0;
        *a3 = v15;
        goto LABEL_15;
      }
      v17 = 0LL;
      while ( 1 )
      {
        v18 = v24;
        *(_QWORD *)&v25 = 0LL;
        v19 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, __int128 *))(*(_QWORD *)v24 + 104LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
        v20 = v19(v18, v16, 2LL, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, &v25);
        v8 = v20;
        if ( v20 < 0 )
          break;
        (*(void (__fastcall **)(_QWORD, _QWORD, struct tagRECT *))(*(_QWORD *)v25 + 56LL))(v25, 0LL, &v27);
        v23[v17] = v27;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
        ++v16;
        ++v17;
        if ( v16 >= (unsigned int)v12 )
        {
          v15 = v23;
          goto LABEL_11;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x211,
        (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v20);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
    }
    else
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x20C,
        (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)0x8007000ELL);
    }
    v21 = v23;
LABEL_15:
    v23 = 0LL;
    if ( v21 )
    {
      wistd::__compressed_pair<_TOKEN_USER *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::second((__int64)&v23);
      CoTaskMemFree(v21);
    }
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x205,
    (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v7);
LABEL_18:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
  return v8;
}

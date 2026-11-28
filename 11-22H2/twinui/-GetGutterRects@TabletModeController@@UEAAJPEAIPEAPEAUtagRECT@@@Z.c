/*
 * XREFs of ?GetGutterRects@TabletModeController@@UEAAJPEAIPEAPEAUtagRECT@@@Z @ 0x1803D7640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     CreationThreadDispatcher::RunSync__lambda_22842edc0fc4df5b964c898b09827a79__&_ @ 0x1800C24C8 (CreationThreadDispatcher--RunSync__lambda_22842edc0fc4df5b964c898b09827a79__-_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@$$BY0A@UtagRECT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1802DA954 (--1-$unique_ptr@$$BY0A@UtagRECT@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wi.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@UtagRECT@@@wil@@YA?AV?$unique_ptr@$$BY0A@UtagRECT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x1803D6BDC (--$make_unique_cotaskmem_nothrow@$$BY0A@UtagRECT@@@wil@@YA-AV-$unique_ptr@$$BY0A@UtagRECT@@U-$fu.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TabletModeController::GetGutterRects(
        TabletModeController *this,
        unsigned int *a2,
        struct tagRECT **a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64 *); // rdi
  int v8; // eax
  unsigned __int64 v9; // r14
  __int64 v10; // r8
  const char *v11; // r9
  struct tagRECT *v12; // rdi
  unsigned int v13; // r15d
  _OWORD *v14; // r12
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, _QWORD, __int64, GUID *, int *); // rsi
  int v17; // eax
  __int64 v19; // [rsp+30h] [rbp-50h] BYREF
  int v20[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v21; // [rsp+40h] [rbp-40h] BYREF
  __int128 v22; // [rsp+48h] [rbp-38h] BYREF
  struct tagRECT **v23; // [rsp+58h] [rbp-28h]
  __int128 v24; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v23 = a3;
  *a2 = 0;
  *a3 = 0LL;
  v21 = 0LL;
  *(_QWORD *)&v22 = (char *)this - 112;
  *((_QWORD *)&v22 + 1) = &v21;
  v4 = CreationThreadDispatcher::RunSync__lambda_22842edc0fc4df5b964c898b09827a79____(*((_QWORD *)this + 82), &v22);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v19 = 0LL;
    v6 = v21;
    v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 72LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
    v8 = v7(v6, &v19);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v9 = (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 80LL))(v19, 2LL);
      wil::make_unique_cotaskmem_nothrow<tagRECT [0]>(&v22, v9, v10, v11);
      v12 = (struct tagRECT *)v22;
      if ( (_QWORD)v22 )
      {
        v13 = 0;
        if ( !(_DWORD)v9 )
        {
LABEL_10:
          *a2 = v9;
          *v23 = v12;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
          return 0LL;
        }
        v14 = (_OWORD *)v22;
        while ( 1 )
        {
          *(_QWORD *)v20 = 0LL;
          v15 = v19;
          v16 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, int *))(*(_QWORD *)v19 + 104LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v20);
          v17 = v16(v15, v13, 2LL, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, v20);
          v5 = v17;
          if ( v17 < 0 )
            break;
          (*(void (__fastcall **)(_QWORD, _QWORD, __int128 *))(**(_QWORD **)v20 + 56LL))(*(_QWORD *)v20, 0LL, &v24);
          *v14 = v24;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v20);
          ++v13;
          ++v14;
          if ( v13 >= (unsigned int)v9 )
            goto LABEL_10;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x251,
          (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
          (const char *)(unsigned int)v17);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v20);
      }
      else
      {
        v5 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x24C,
          (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
          (const char *)0x8007000ELL);
      }
      wistd::unique_ptr<tagRECT [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<tagRECT [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v22);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x248,
        (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x245,
      (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  return v5;
}

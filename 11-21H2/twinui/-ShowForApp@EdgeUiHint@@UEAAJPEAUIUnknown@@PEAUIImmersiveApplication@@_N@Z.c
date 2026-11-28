/*
 * XREFs of ?ShowForApp@EdgeUiHint@@UEAAJPEAUIUnknown@@PEAUIImmersiveApplication@@_N@Z @ 0x180204490
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180071A88 (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x180120468 (-IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 __fastcall EdgeUiHint::ShowForApp(
        EdgeUiHint *this,
        struct IUnknown *a2,
        struct IImmersiveApplication *a3,
        char a4)
{
  int v5; // edi
  HWND v6; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  int v11; // r8d
  int v12; // edi
  int v13; // esi
  LANGID ThreadUILanguage; // ax
  int v15; // eax
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // edx
  __int64 WindowInBand; // rax
  const char *v22; // r9
  __int128 v24; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v5 = 0;
  v6 = (HWND)*((_QWORD *)this + 3);
  if ( v6 )
  {
    if ( IsWindowVisible(v6) )
    {
LABEL_28:
      if ( a4 )
        *((_QWORD *)this + 4) = SetTimer(*((HWND *)this + 3), 1uLL, 0x1388u, 0LL);
      return (unsigned int)v5;
    }
LABEL_23:
    v5 = DwmpBeginTransitionRequest(4LL);
    if ( v5 >= 0 )
      v5 = DwmpTransitionWindow(*((_QWORD *)this + 3), 1048601LL);
    ShowWindow(*((HWND *)this + 3), 8);
    UpdateWindow(*((HWND *)this + 3));
    if ( v5 < 0 )
    {
      SendMessageW(*((HWND *)this + 3), 0x32Au, 4uLL, 4LL);
      v5 = 0;
    }
    else
    {
      DwmpEndTransitionRequest(4LL);
    }
    goto LABEL_28;
  }
  IUnknown_GetScaleFactor(a2, (enum DEVICE_SCALE_FACTOR *)this + 12);
  v9 = *(_QWORD *)a3;
  v24 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int128 *))(v9 + 200))(a3, &v24);
  if ( v5 >= 0 )
  {
    v11 = *((_DWORD *)this + 12);
    v12 = 80 * v11 / 100;
    v13 = 16 * v11 / 100;
    if ( (unsigned int)(*((_DWORD *)this + 4) - 2) > 1 )
    {
      v13 = 80 * v11 / 100;
      v12 = 16 * v11 / 100;
    }
    ThreadUILanguage = GetThreadUILanguage();
    v15 = IsBiDiLocale(ThreadUILanguage);
    v16 = *((_DWORD *)this + 4);
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          if ( v18 != 1 )
          {
            v5 = -2147418113;
            v10 = 231LL;
            goto LABEL_11;
          }
          v19 = v24 + (DWORD2(v24) - v12 - (int)v24) / 2;
          v20 = HIDWORD(v24) - v13;
        }
        else
        {
          v20 = DWORD1(v24);
          v19 = v24 + (DWORD2(v24) - v12 - (int)v24) / 2;
        }
        goto LABEL_20;
      }
      if ( !v15 )
      {
        v19 = DWORD2(v24) - v12;
LABEL_19:
        v20 = DWORD1(v24) + (HIDWORD(v24) - v13 - DWORD1(v24)) / 2;
LABEL_20:
        WindowInBand = CreateWindowInBand(
                         134742144LL,
                         L"EdgeUiInputHintWndClass",
                         0LL,
                         0x80000000LL,
                         v19,
                         v20,
                         v12,
                         v13,
                         0LL,
                         0LL,
                         &_ImageBase,
                         (char *)this - 24,
                         7);
        *((_QWORD *)this + 3) = WindowInBand;
        if ( !WindowInBand )
          return wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)0xBE,
                   (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
                   v22);
        goto LABEL_23;
      }
    }
    else if ( v15 )
    {
      v19 = DWORD2(v24) - v12 - v24;
      goto LABEL_19;
    }
    v19 = v24;
    goto LABEL_19;
  }
  v10 = 116LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}

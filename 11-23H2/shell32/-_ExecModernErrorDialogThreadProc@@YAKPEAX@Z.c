/*
 * XREFs of ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z @ 0x18038C9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     IsDesktopBandWindow @ 0x180318CEC (IsDesktopBandWindow.c)
 *     ??$Make@VCModernErrorDialogCommand@@HPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCModernErrorDialogCommand@@@12@$$QEAH$$QEAPEAUIPopupCommandHandler@@@Z @ 0x18038BD50 (--$Make@VCModernErrorDialogCommand@@HPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18038BDD0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall _ExecModernErrorDialogThreadProc(_DWORD *a1, __int64 a2, __int64 a3)
{
  HRESULT inited; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned int v8; // ebx
  __int64 v9; // rcx
  LPVOID v10; // rbx
  __int64 (__fastcall *v11)(LPVOID, _QWORD, __int64 *); // rdi
  _QWORD *v12; // rax
  _QWORD *v13; // rbx
  CModernErrorDialogCommand *v14; // rdi
  unsigned int v16; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v17; // [rsp+38h] [rbp-C8h]
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B0h] BYREF
  CModernErrorDialogCommand *v21; // [rsp+58h] [rbp-A8h] BYREF
  struct IPopupCommandHandler *v22[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v23[128]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[256]; // [rsp+170h] [rbp+70h] BYREF

  LOBYTE(a3) = 1;
  inited = InitProcessPriv(14LL, &_ImageBase, a3);
  if ( inited >= 0 )
  {
    inited = InitThread(65538LL);
    if ( inited >= 0 )
    {
      inited = DUI70_RichTextCreate(0LL, 0LL, &v18);
      if ( inited >= 0 )
      {
        LOBYTE(v5) = 1;
        DUI70_ElementSetAccessible(v18, v5);
        DUI70_ElementSetAccRole(v18, 41LL);
        DUI70_ElementSetID(v18, L"ExecModernErrorDialogContentElement");
        DUI70_RichTextSetConstrainLayout(v18, 1LL);
        DUI70_ElementSetContentAlign(v18, 12LL);
        LoadStringW(g_hinst, a1[6], Buffer, 256);
        DUI70_ElementSetContentString(v18, Buffer);
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        inited = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
        if ( inited >= 0 )
        {
          v8 = 1;
          v9 = *((_QWORD *)a1 + 1);
          if ( !v9 || (unsigned int)IsDesktopBandWindow(v9) )
            v8 = 9;
          (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, v8);
          v19 = 0LL;
          v10 = ppv;
          v11 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)ppv + 72LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
          inited = v11(v10, *((_QWORD *)a1 + 1), &v19);
          if ( inited >= 0 )
          {
            inited = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 352LL))(v19, v18);
            if ( inited < 0 )
              goto LABEL_25;
            v18 = 0LL;
            LoadStringW(g_hinst, a1[5], v23, 128);
            (*(void (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v19 + 32LL))(v19, v23);
            v12 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
            v13 = v12;
            if ( v12 )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>((__int64)v12);
              v13[2] = a1;
              *v13 = &off_1806EC618;
            }
            else
            {
              v13 = 0LL;
            }
            v17 = v13;
            if ( v13 )
            {
              v22[0] = (struct IPopupCommandHandler *)v13;
              v16 = 9740;
              Microsoft::WRL::Details::Make<CModernErrorDialogCommand,int,IPopupCommandHandler *>(&v21, &v16, v22);
              v14 = v21;
              if ( v21 )
              {
                v22[0] = v21;
                inited = (*(__int64 (__fastcall **)(__int64, __int64, struct IPopupCommandHandler **))(*(_QWORD *)v19 + 64LL))(
                           v19,
                           1LL,
                           v22);
                if ( inited >= 0 )
                {
                  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 88LL))(v19, 0LL);
                  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 120LL))(v19, 0LL);
                }
              }
              else
              {
                inited = -2147024882;
              }
              if ( v14 )
                (*(void (__fastcall **)(CModernErrorDialogCommand *))(*(_QWORD *)v14 + 16LL))(v14);
            }
            else
            {
              inited = -2147024882;
            }
            if ( v13 )
              (*(void (__fastcall **)(_QWORD *))(*v13 + 16LL))(v13);
            if ( inited < 0 || (inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 272LL))(v19), inited < 0) )
LABEL_25:
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 296LL))(v19);
            StartMessagePump();
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
        }
        if ( v18 )
        {
          LOBYTE(v7) = 1;
          DUI70_ElementDestroy(v18, v7);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      }
      UnInitThread(v6);
    }
    UnInitProcessPriv(&_ImageBase);
  }
  a1[7] = inited;
  return 0LL;
}

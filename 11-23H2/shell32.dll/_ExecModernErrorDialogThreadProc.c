/*
 * XREFs of ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VCModernErrorDialogCommand@@HPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCModernErrorDialogCommand@@@12@$$QEAH$$QEAPEAUIPopupCommandHandler@@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsDesktopBandWindow
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall _ExecModernErrorDialogThreadProc(_DWORD *lpThreadParameter, __int64 a2, __int64 a3, __int64 a4)
{
  int inited; // esi
  __int64 v6; // rdx
  __int64 v7; // rdx
  unsigned int v8; // ebx
  __int64 v9; // rcx
  LPVOID v10; // rbx
  __int64 (__fastcall *v11)(LPVOID, _QWORD, __int64 *); // rdi
  _QWORD *v12; // rax
  _QWORD *v13; // rbx
  CModernErrorDialogCommand *v14; // rdi
  LPVOID *ppv; // [rsp+20h] [rbp-E0h]
  int v17; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v18; // [rsp+38h] [rbp-C8h]
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v21; // [rsp+50h] [rbp-B0h] BYREF
  CModernErrorDialogCommand *v22; // [rsp+58h] [rbp-A8h] BYREF
  struct IPopupCommandHandler *v23[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v24[128]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[256]; // [rsp+170h] [rbp+70h] BYREF

  LOBYTE(ppv) = 1;
  LOBYTE(a4) = 1;
  LOBYTE(a3) = 1;
  inited = InitProcessPriv(14LL, (__int64)&_ImageBase, a3, a4, (__int64)ppv);
  if ( inited >= 0 )
  {
    inited = InitThread(65538LL);
    if ( inited >= 0 )
    {
      inited = DUI70_RichTextCreate(0LL, 0LL, (__int64)&v19);
      if ( inited >= 0 )
      {
        LOBYTE(v6) = 1;
        DUI70_ElementSetAccessible(v19, v6);
        DUI70_ElementSetAccRole(v19, 41LL);
        DUI70_ElementSetID(v19, (__int64)L"ExecModernErrorDialogContentElement");
        DUI70_RichTextSetConstrainLayout(v19, 1LL);
        DUI70_ElementSetContentAlign(v19, 12LL);
        LoadStringW(g_hinst, lpThreadParameter[6], Buffer, 256);
        DUI70_ElementSetContentString(v19, (__int64)Buffer);
        v21 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
        inited = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &v21);
        if ( inited >= 0 )
        {
          v8 = 1;
          v9 = *((_QWORD *)lpThreadParameter + 1);
          if ( !v9 || (unsigned int)IsDesktopBandWindow(v9) )
          {
            v8 = 9;
          }
          (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v21 + 24LL))(v21, v8);
          v20 = 0LL;
          v10 = v21;
          v11 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v21 + 72LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
          inited = v11(v10, *((_QWORD *)lpThreadParameter + 1), &v20);
          if ( inited >= 0 )
          {
            inited = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 352LL))(v20, v19);
            if ( inited < 0 )
            {
              goto LABEL_25;
            }
            v19 = 0LL;
            LoadStringW(g_hinst, lpThreadParameter[5], v24, 128);
            (*(void (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v20 + 32LL))(v20, v24);
            v12 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
            v13 = v12;
            if ( v12 )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>((__int64)v12);
              v13[2] = lpThreadParameter;
              *v13 = off_1806EC618;
            }
            else
            {
              v13 = 0LL;
            }
            v18 = v13;
            if ( v13 )
            {
              v23[0] = (struct IPopupCommandHandler *)v13;
              v17 = 9740;
              Microsoft::WRL::Details::Make<CModernErrorDialogCommand,int,IPopupCommandHandler *>(&v22, &v17, v23);
              v14 = v22;
              if ( v22 )
              {
                v23[0] = v22;
                inited = (*(__int64 (__fastcall **)(__int64, __int64, struct IPopupCommandHandler **))(*(_QWORD *)v20 + 64LL))(
                           v20,
                           1LL,
                           v23);
                if ( inited >= 0 )
                {
                  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 88LL))(v20, 0LL);
                  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 120LL))(v20, 0LL);
                }
              }
              else
              {
                inited = -2147024882;
              }
              if ( v14 )
              {
                (*(void (__fastcall **)(CModernErrorDialogCommand *))(*(_QWORD *)v14 + 16LL))(v14);
              }
            }
            else
            {
              inited = -2147024882;
            }
            if ( v13 )
            {
              (*(void (__fastcall **)(_QWORD *))(*v13 + 16LL))(v13);
            }
            if ( inited < 0 || (inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 272LL))(v20), inited < 0) )
            {
LABEL_25:
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 296LL))(v20);
            }
            StartMessagePump();
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
        }
        if ( v19 )
        {
          LOBYTE(v7) = 1;
          DUI70_ElementDestroy(v19, v7);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
      }
      UnInitThread();
    }
    UnInitProcessPriv((__int64)&_ImageBase);
  }
  lpThreadParameter[7] = inited;
  return 0LL;
}

/*
 * XREFs of ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x1803F7CEC
 * Callers:
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIQueryAssociations@@PEBG@Z @ 0x1803F7E7C (-IsVerbHandlerAppxPackaged@@YA_NPEAUIQueryAssociations@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall IsVerbHandlerAppxPackaged(struct IAssociationArray *a1, const unsigned __int16 *a2)
{
  __int64 v2; // rax
  int (__fastcall *v4)(struct IAssociationArray *, __int64, _QWORD, GUID *, const unsigned __int16 **); // rbx
  const unsigned __int16 *v5; // rbx
  void *v6; // rsi
  int (__fastcall *v7)(const unsigned __int16 *, __int64, const wchar_t *, LPVOID *); // r14
  DWORD LastError; // edi
  const unsigned __int16 *v9; // rbx
  void *v10; // rsi
  int (__fastcall *v11)(const unsigned __int16 *, __int64, _QWORD, LPVOID *); // r14
  DWORD v12; // edi
  char v13; // bl
  LPVOID v15; // [rsp+60h] [rbp+30h] BYREF
  const unsigned __int16 *v16; // [rsp+68h] [rbp+38h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+40h] BYREF

  v16 = a2;
  v2 = *(_QWORD *)a1;
  v16 = 0LL;
  pv = 0LL;
  v15 = 0LL;
  v4 = *(int (__fastcall **)(struct IAssociationArray *, __int64, _QWORD, GUID *, const unsigned __int16 **))(v2 + 64);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  if ( v4(a1, 35651598LL, 0LL, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v16) < 0 )
    goto LABEL_9;
  v5 = v16;
  v6 = pv;
  v7 = *(int (__fastcall **)(const unsigned __int16 *, __int64, const wchar_t *, LPVOID *))(*(_QWORD *)v16 + 24LL);
  if ( pv )
  {
    LastError = GetLastError();
    CoTaskMemFree(v6);
    SetLastError(LastError);
  }
  pv = 0LL;
  if ( v7(v5, 17760256LL, L"PackageId", &pv) < 0 )
    goto LABEL_9;
  v9 = v16;
  v10 = v15;
  v11 = *(int (__fastcall **)(const unsigned __int16 *, __int64, _QWORD, LPVOID *))(*(_QWORD *)v16 + 24LL);
  if ( v15 )
  {
    v12 = GetLastError();
    CoTaskMemFree(v10);
    SetLastError(v12);
  }
  v15 = 0LL;
  if ( v11(v9, 458757LL, 0LL, &v15) < 0 )
LABEL_9:
    v13 = 0;
  else
    v13 = 1;
  if ( v15 )
    CoTaskMemFree(v15);
  if ( pv )
    CoTaskMemFree(pv);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  return v13;
}

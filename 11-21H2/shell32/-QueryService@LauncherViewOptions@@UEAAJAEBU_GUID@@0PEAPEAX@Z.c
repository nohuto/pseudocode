/*
 * XREFs of ?QueryService@LauncherViewOptions@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18030A5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LauncherViewOptions::QueryService(
        LauncherViewOptions *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  char v7; // bl
  __int64 v8; // rax
  __int64 v9; // rax
  char *v10; // rdi
  void (__fastcall *v11)(char *, GUID *, IUnknown **); // rbx
  HRESULT Service; // eax
  unsigned int v13; // edi
  IUnknown *punk; // [rsp+20h] [rbp-38h] BYREF
  int v16; // [rsp+28h] [rbp-30h]

  v7 = 0;
  v16 = 0;
  v8 = *(_QWORD *)&GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data1 == *(_QWORD *)&a2->Data1 )
    v8 = *(_QWORD *)GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data4 - *(_QWORD *)a2->Data4;
  if ( !v8 )
    goto LABEL_8;
  v9 = *(_QWORD *)&SID_ApplicationUserContextTokenInfo.Revision - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&SID_ApplicationUserContextTokenInfo.Revision == *(_QWORD *)&a2->Data1 )
    v9 = *(_QWORD *)SID_ApplicationUserContextTokenInfo.SubAuthority - *(_QWORD *)a2->Data4;
  if ( v9 )
  {
    v10 = (char *)this + 8;
    punk = 0LL;
    v16 = 4;
    v11 = *(void (__fastcall **)(char *, GUID *, IUnknown **))(*((_QWORD *)this + 1) + 32LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    v11(v10, &GUID_00000000_0000_0000_c000_000000000046, &punk);
    v7 = 3;
    Service = IUnknown_QueryService(punk, a2, a3, a4);
  }
  else
  {
LABEL_8:
    Service = (**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 3))((char *)this - 24, a3, a4);
  }
  v13 = Service;
  if ( (v7 & 1) != 0 )
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  return v13;
}

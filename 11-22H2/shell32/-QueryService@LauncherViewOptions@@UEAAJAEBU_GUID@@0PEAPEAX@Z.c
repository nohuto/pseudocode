/*
 * XREFs of ?QueryService@LauncherViewOptions@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18035DEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LauncherViewOptions::QueryService(
        LauncherViewOptions *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  char v7; // bl
  __int64 v8; // r8
  __int64 v9; // rdi
  void (__fastcall *v10)(__int64, GUID *, IUnknown **); // rbx
  HRESULT Service; // eax
  unsigned int v12; // edi
  IUnknown *punk; // [rsp+20h] [rbp-38h] BYREF
  int v15; // [rsp+28h] [rbp-30h]

  v7 = 0;
  v15 = 0;
  if ( IsEqualGUID(&GUID_bafa21d8_b071_4cd8_853e_341203e557d3, a2)
    || IsEqualGUID((const GUID *)&SID_ApplicationUserContextTokenInfo, a2) )
  {
    Service = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))(v8 - 24))(v8 - 24, a3, a4);
  }
  else
  {
    v9 = v8 + 8;
    punk = 0LL;
    v15 = 4;
    v10 = *(void (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)(v8 + 8) + 32LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    v10(v9, &GUID_00000000_0000_0000_c000_000000000046, &punk);
    v7 = 3;
    Service = IUnknown_QueryService(punk, a2, a3, a4);
  }
  v12 = Service;
  if ( (v7 & 1) != 0 )
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  return v12;
}

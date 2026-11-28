/*
 * XREFs of ?_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180379844
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B8C80 (-OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18009DF14 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_AddTryHarderItemsFromFolder(struct IUnknown **this, struct IObjectCollection *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int i; // edi
  void *v8; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v10[2]; // [rsp+40h] [rbp-28h] BYREF

  v3 = 0;
  if ( (int)IUnknown_QueryObject(this[113], &OID_TryHarder, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v8) >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, &v9);
    if ( v3 >= 0 && v9 )
    {
      for ( i = 0; i < v9; ++i )
      {
        if ( v3 < 0 )
          break;
        v3 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, _QWORD *))(*(_QWORD *)v8 + 32LL))(
               v8,
               i,
               &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
               v10);
        if ( v3 >= 0 )
        {
          v3 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a2->lpVtbl->AddObject)(a2, v10[0]);
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10[0] + 16LL))(v10[0]);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &ShellTraceId_TryHarder_Calculate_Scopes_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  return (unsigned int)v3;
}

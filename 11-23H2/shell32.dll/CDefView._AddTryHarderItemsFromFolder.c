/*
 * XREFs of ?_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CDefView::_AddTryHarderItemsFromFolder(struct IUnknown **this, struct IObjectCollection *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int i; // edi
  void *v8; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+40h] [rbp-28h] BYREF

  v3 = 0;
  if ( (int)IUnknown_QueryObject(this[113], &OID_TryHarder, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v8) >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, &v9);
    if ( v3 >= 0 && v9 )
    {
      for ( i = 0; i < v9; ++i )
      {
        if ( v3 < 0 )
        {
          break;
        }
        v3 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, _EVENT_DATA_DESCRIPTOR *))(*(_QWORD *)v8 + 32LL))(
               v8,
               i,
               &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
               &v10);
        if ( v3 >= 0 )
        {
          v3 = ((__int64 (__fastcall *)(struct IObjectCollection *, ULONGLONG))a2->lpVtbl->AddObject)(a2, v10.Ptr);
          (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v10.Ptr + 16LL))(v10.Ptr);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
  {
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTraceId_TryHarder_Calculate_Scopes_Stop, v5, 1u, &v10);
  }
  return (unsigned int)v3;
}

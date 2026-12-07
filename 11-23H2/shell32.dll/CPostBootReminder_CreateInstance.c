/*
 * XREFs of CPostBootReminder_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VCPostBootReminder@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPostBootReminder@@@12@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPostBootReminder_CreateInstance(__int64 a1, _DWORD *a2, __int64 *a3)
{
  unsigned int v5; // edi
  __int64 v6; // rbx
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx
  __int64 v9; // r8
  volatile int *v10; // rdx
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = -2147221232;
  if ( a1 )
  {
    return v5;
  }
  v5 = -2147024882;
  Microsoft::WRL::Details::Make<CPostBootReminder,>(&v12);
  v6 = v12;
  if ( !v12 )
  {
    return v5;
  }
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a3 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    v5 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v7, &GUID_968edb91_8a70_4930_8332_5f15838a64f9) )
    {
      *a3 = v6;
      v5 = 0;
      v9 = v6;
    }
    else if ( InlineIsEqualGUID(v8, &GUID_8e282aae_ace9_4821_83ad_849c1d08939d, v6 + 8) )
    {
      *a3 = v9;
      v5 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(a2, &GUID_7307055c_b24a_486b_9f25_163e597a28a9, v9 + 8) )
      {
        *a3 = v9;
        v5 = 0;
      }
      else
      {
        v5 = -2147467262;
        v9 = 0LL;
      }
      if ( (v5 & 0x80000000) != 0 )
      {
        goto LABEL_8;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  }
LABEL_8:
  if ( v6 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::Release(
      v6,
      v10);
  }
  return v5;
}

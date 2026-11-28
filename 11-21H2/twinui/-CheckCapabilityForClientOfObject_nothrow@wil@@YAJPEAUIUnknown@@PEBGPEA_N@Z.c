/*
 * XREFs of ?CheckCapabilityForClientOfObject_nothrow@wil@@YAJPEAUIUnknown@@PEBGPEA_N@Z @ 0x180333554
 * Callers:
 *     ?Initialize@CFilePicker@@UEAAJPEAUHWND__@@@Z @ 0x180334FB0 (-Initialize@CFilePicker@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18005D35C (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180147860 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetImpersonationTokenForClientOfObject_nothrow@wil@@YAJPEAUIUnknown@@KAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@1@@Z @ 0x18033491C (-GetImpersonationTokenForClientOfObject_nothrow@wil@@YAJPEAUIUnknown@@KAEAV-$unique_any_t@V-$uni.c)
 */

__int64 __fastcall wil::CheckCapabilityForClientOfObject_nothrow(
        wil *this,
        struct IUnknown *a2,
        unsigned __int16 *a3,
        bool *a4)
{
  int ImpersonationTokenForClientOfObject_nothrow; // eax
  unsigned int v6; // ebx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IUnknown *v10; // [rsp+38h] [rbp+10h] BYREF
  void *v11; // [rsp+40h] [rbp+18h] BYREF

  v10 = a2;
  v11 = 0LL;
  *(_BYTE *)a3 = 0;
  ImpersonationTokenForClientOfObject_nothrow = wil::GetImpersonationTokenForClientOfObject_nothrow(this, a2, &v11, a4);
  v6 = ImpersonationTokenForClientOfObject_nothrow;
  if ( ImpersonationTokenForClientOfObject_nothrow >= 0 )
  {
    LOBYTE(v10) = 0;
    v7 = CapabilityCheck(v11, L"windowManagementSystem", &v10);
    if ( v7 >= 0 )
    {
      v6 = 0;
      *(_BYTE *)a3 = (_BYTE)v10 != 0;
    }
    else
    {
      v6 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x1E8,
             (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
             (const char *)(unsigned int)v7);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E6,
      (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)ImpersonationTokenForClientOfObject_nothrow);
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v11);
  return v6;
}

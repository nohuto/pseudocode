/*
 * XREFs of _lambda_2eb6c59614033fa2ab2477c798ae4e1a_::operator() @ 0x1801AD944
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_2eb6c59614033fa2ab2477c798ae4e1a__void_::_Do_call @ 0x1801B00D0 (std--_Func_impl_no_alloc__lambda_2eb6c59614033fa2ab2477c798ae4e1a__void_--_Do_call.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x1800058FC (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x180052BE0 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180053C78 (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 *     ??0ImpersonationScope@@QEAA@_K@Z @ 0x1800D9B58 (--0ImpersonationScope@@QEAA@_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_2eb6c59614033fa2ab2477c798ae4e1a_::operator()(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int128 v7; // [rsp+40h] [rbp-18h] BYREF
  int v8; // [rsp+60h] [rbp+8h] BYREF
  int v9; // [rsp+68h] [rbp+10h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  char v11; // [rsp+78h] [rbp+20h] BYREF

  ImpersonationScope::ImpersonationScope((ImpersonationScope *)&v11, a1[5]);
  v2 = a1[2];
  v3 = a1;
  if ( (unsigned __int64)a1[3] >= 8 )
    v3 = (__int64 *)*a1;
  *(_QWORD *)&v7 = v3;
  *((_QWORD *)&v7 + 1) = v2;
  if ( (int)Microsoft::Diagnostics::ToastNotification::DisplayToastNotificationOnAuthorizationChange(&v7) < 0
    && (unsigned int)dword_1803FB270 > 2
    && tlgKeywordOn((__int64)&dword_1803FB270, 2048LL) )
  {
    v8 = v5;
    v10 = a1[5];
    v9 = *((_DWORD *)a1 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v4,
      byte_18039CD6A,
      v5,
      v6,
      (__int64)&v9,
      (__int64)&v10,
      (__int64)&v8);
  }
  ImpersonationScope::~ImpersonationScope((ImpersonationScope *)&v11);
}

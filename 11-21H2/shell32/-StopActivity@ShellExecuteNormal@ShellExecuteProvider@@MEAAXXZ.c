/*
 * XREFs of ?StopActivity@ShellExecuteNormal@ShellExecuteProvider@@MEAAXXZ @ 0x1800A8640
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800118B0 (-LockExclusive@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     ?zInternalStop@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18006A6B8 (-zInternalStop@-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z @ 0x1800A8580 (-get@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x1800B2CBC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x1801F8D78 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgW.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ShellExecuteProvider::ShellExecuteNormal::StopActivity(ShellExecuteProvider::ShellExecuteNormal *this)
{
  int *v2; // rax
  int v3; // ecx
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // r8
  int *v7; // rdi
  __int64 v8; // rcx
  _DWORD *v9; // rcx
  int v10; // ecx
  int v11; // [rsp+A0h] [rbp-80h] BYREF
  DWORD CurrentThreadId; // [rsp+A4h] [rbp-7Ch] BYREF
  __int64 v13; // [rsp+A8h] [rbp-78h] BYREF
  int v14; // [rsp+B0h] [rbp-70h] BYREF
  int v15; // [rsp+B4h] [rbp-6Ch] BYREF
  int v16; // [rsp+B8h] [rbp-68h] BYREF
  int v17; // [rsp+BCh] [rbp-64h] BYREF
  __int64 v18; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v19; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v20; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v21; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v22; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v23; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v24; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v25; // [rsp+F8h] [rbp-28h] BYREF
  __int64 v26; // [rsp+100h] [rbp-20h] BYREF

  v2 = (int *)*((_QWORD *)this + 6);
  v3 = v2[19];
  if ( v3 >= 0 || v3 != v2[22] || (v7 = v2 + 20, v2 == (int *)-80LL) )
  {
    wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      &v13);
    **((_DWORD **)this + 6) = 2;
    v4 = v13;
    if ( v13 )
      ReleaseSRWLockExclusive((PSRWLOCK)v13);
    v5 = wil::details::static_lazy<ShellExecuteProvider>::get(
           v4,
           _lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_)[1];
    if ( *(_DWORD *)v5 > 5u
      && (*(_QWORD *)(v5 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v5 + 24) & 0x400000000000LL) == *(_QWORD *)(v5 + 24) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v6 = *((_QWORD *)this + 6);
      v11 = *(_DWORD *)(v6 + 76);
      v13 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v5,
        (unsigned int)&unk_1806939A6,
        v6 + 8,
        0,
        (__int64)&v13,
        (__int64)&v11,
        (__int64)&CurrentThreadId);
    }
  }
  else
  {
    wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v9 = (_DWORD *)wil::details::static_lazy<ShellExecuteProvider>::get(
                     v8,
                     _lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_)[1];
    if ( *v9 > 5u && tlgKeywordOn((__int64)v9, 0x400000000000LL) )
    {
      v18 = *((_QWORD *)v7 + 15);
      v19 = *((_QWORD *)v7 + 14);
      v14 = v7[26];
      v20 = *((_QWORD *)v7 + 12);
      v21 = *((_QWORD *)v7 + 11);
      v15 = v7[20];
      v22 = *((_QWORD *)v7 + 9);
      v16 = v7[8];
      v23 = *((_QWORD *)v7 + 3);
      v17 = *v7;
      v24 = *((_QWORD *)v7 + 16);
      v11 = v7[16];
      v25 = *((_QWORD *)v7 + 7);
      CurrentThreadId = v7[2];
      v26 = 0x1000000LL;
      v13 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v10,
        (int)&dword_1806939F9,
        *((_QWORD *)this + 6) + 8,
        (__int64)&v13,
        (__int64)&v26,
        (__int64)&CurrentThreadId,
        (__int64)&v25,
        (__int64)&v11,
        (__int64)&v24,
        (__int64)&v17,
        (__int64)&v23,
        (__int64)&v16,
        (__int64)&v22,
        (__int64)&v15,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v14,
        (__int64)&v19,
        (__int64)&v18);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((ShellExecuteProvider::ShellExecuteNormal *)((char *)this + 8));
}

/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18034F080
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180008BB4 (-LockExclusive@-$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x180048B10 (-get@-$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLog.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x1801191C4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U_ea_1801191C4.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x18011BDE8 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        __int64 a1,
        int *a2)
{
  _DWORD *v4; // rcx
  __int64 v5; // r9
  _DWORD *v6; // rcx
  int v7; // eax
  int v9; // [rsp+B0h] [rbp-80h] BYREF
  int v10; // [rsp+B4h] [rbp-7Ch] BYREF
  int v11; // [rsp+B8h] [rbp-78h] BYREF
  int v12; // [rsp+BCh] [rbp-74h] BYREF
  __int64 v13; // [rsp+C0h] [rbp-70h] BYREF
  __int64 v14; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v15; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v16; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v17; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v18; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v19; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v20; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v21; // [rsp+100h] [rbp-30h] BYREF
  __int64 v22[3]; // [rsp+108h] [rbp-28h] BYREF
  __int64 v23; // [rsp+130h] [rbp+0h] BYREF
  __int64 v24; // [rsp+138h] [rbp+8h] BYREF
  __int64 v25; // [rsp+140h] [rbp+10h] BYREF
  __int64 v26; // [rsp+148h] [rbp+18h] BYREF

  v4 = (_DWORD *)wil::details::static_lazy<PlayToReceiverManagerLogging>::get(
                   a1,
                   _lambda_adf414d4816eb8287e92eb4757d6d00d_::_lambda_invoker_cdecl_)[1];
  if ( *v4 > 2u )
  {
    v13 = *((_QWORD *)a2 + 6);
    LODWORD(v23) = a2[17];
    LODWORD(v24) = a2[4];
    v14 = *((_QWORD *)a2 + 15);
    v15 = *((_QWORD *)a2 + 14);
    LODWORD(v25) = a2[26];
    v16 = *((_QWORD *)a2 + 12);
    v17 = *((_QWORD *)a2 + 11);
    LODWORD(v26) = a2[20];
    v18 = *((_QWORD *)a2 + 9);
    v9 = a2[8];
    v19 = *((_QWORD *)a2 + 3);
    v10 = *a2;
    v20 = *((_QWORD *)a2 + 16);
    v11 = a2[16];
    v21 = *((_QWORD *)a2 + 7);
    v12 = a2[2];
    v22[0] = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (__int64)v4,
      (unsigned __int8 *)dword_1804A3F98,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v5,
      (__int64)v22,
      (__int64)&v12,
      (const char **)&v21,
      (__int64)&v11,
      (const char **)&v20,
      (__int64)&v10,
      (const WCHAR **)&v19,
      (__int64)&v9,
      (const char **)&v18,
      (__int64)&v26,
      (const char **)&v17,
      (const WCHAR **)&v16,
      (__int64)&v25,
      (const char **)&v15,
      (const WCHAR **)&v14,
      (__int64)&v24,
      (__int64)&v23,
      (const char **)&v13);
  }
  wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(a1, (__int64)&v23);
  v6 = *(_DWORD **)(a1 + 48);
  v7 = a2[2];
  if ( v7 != v6[22] && (v7 != v6[19] || (int)v6[19] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v6 + 20), (const struct wil::FailureInfo *)a2);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v23);
  return 1;
}

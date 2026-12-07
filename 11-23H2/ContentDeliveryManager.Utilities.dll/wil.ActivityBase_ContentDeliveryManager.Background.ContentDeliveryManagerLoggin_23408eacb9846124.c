/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VContentDeliveryManagerLogging@Background@ContentDeliveryManager@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@_W@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@_W@@45456456@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@_W@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@_W@@45456456445@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?LockExclusive@?$ActivityBase@VContentDeliveryManagerLogging@Background@ContentDeliveryManager@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?Provider@ContentDeliveryManagerLogging@Background@ContentDeliveryManager@@SAQEBU_tlgProvider_t@@XZ
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

char __fastcall wil::ActivityBase<ContentDeliveryManager::Background::ContentDeliveryManagerLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        _QWORD *a1,
        int *a2)
{
  __int64 v4; // rcx
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // r8
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r8
  _DWORD *v15; // rcx
  int v16; // eax
  int v18; // [rsp+B0h] [rbp-80h] BYREF
  int v19; // [rsp+B4h] [rbp-7Ch] BYREF
  __int64 v20; // [rsp+B8h] [rbp-78h] BYREF
  __int64 v21; // [rsp+C0h] [rbp-70h] BYREF
  __int64 v22; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v23; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v24; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v25; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v26; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v28; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v29; // [rsp+100h] [rbp-30h] BYREF
  __int64 v30; // [rsp+108h] [rbp-28h] BYREF
  __int64 v31[4]; // [rsp+110h] [rbp-20h] BYREF
  __int64 v32; // [rsp+140h] [rbp+10h] BYREF
  __int64 v33; // [rsp+148h] [rbp+18h] BYREF
  __int64 v34; // [rsp+150h] [rbp+20h] BYREF
  __int64 v35; // [rsp+158h] [rbp+28h] BYREF

  if ( (a2[1] & 2) == 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 16LL))(a1, (unsigned int)a2[4]) )
    {
      v10 = ContentDeliveryManager::Background::ContentDeliveryManagerLogging::Provider(v4);
      if ( *(_DWORD *)v10 > 2u && tlgKeywordOn((__int64)v10, 0x400000000000LL, v11, v10) )
      {
        v13 = *((_QWORD *)a2 + 6);
        LODWORD(v33) = a2[4];
        v27 = *((_QWORD *)a2 + 15);
        v14 = a1[6];
        v26 = *((_QWORD *)a2 + 14);
        LODWORD(v34) = a2[26];
        v25 = *((_QWORD *)a2 + 12);
        v24 = *((_QWORD *)a2 + 11);
        LODWORD(v35) = a2[20];
        v23 = *((_QWORD *)a2 + 9);
        v19 = a2[8];
        v22 = *((_QWORD *)a2 + 3);
        v18 = *a2;
        v29 = *((_QWORD *)a2 + 16);
        LODWORD(v20) = a2[16];
        v30 = *((_QWORD *)a2 + 7);
        LODWORD(v21) = a2[2];
        v28 = v13;
        LODWORD(v32) = a2[17];
        v31[0] = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v12,
          (unsigned __int8 *)dword_18017BBCA,
          (const GUID *)(v14 + 8),
          v12,
          (__int64)v31,
          (__int64)&v21,
          (const wchar_t **)&v30,
          (__int64)&v20,
          (const wchar_t **)&v29,
          (__int64)&v18,
          (const wchar_t **)&v22,
          (__int64)&v19,
          (const wchar_t **)&v23,
          (__int64)&v35,
          (const wchar_t **)&v24,
          (const wchar_t **)&v25,
          (__int64)&v34,
          (const wchar_t **)&v26,
          (const wchar_t **)&v27,
          (__int64)&v33,
          (__int64)&v32,
          (const wchar_t **)&v28);
      }
    }
    else
    {
      v5 = ContentDeliveryManager::Background::ContentDeliveryManagerLogging::Provider(v4);
      if ( *(_DWORD *)v5 > 2u && tlgKeywordOn((__int64)v5, 0x600000000000LL, v6, v5) )
      {
        v8 = *((_QWORD *)a2 + 15);
        v9 = a1[6];
        LODWORD(v32) = a2[26];
        v22 = *((_QWORD *)a2 + 12);
        v23 = *((_QWORD *)a2 + 11);
        LODWORD(v33) = a2[20];
        v24 = *((_QWORD *)a2 + 9);
        LODWORD(v34) = a2[8];
        v25 = *((_QWORD *)a2 + 3);
        LODWORD(v35) = *a2;
        v26 = *((_QWORD *)a2 + 16);
        v18 = a2[16];
        v27 = *((_QWORD *)a2 + 7);
        v19 = a2[2];
        v21 = v8;
        v20 = *((_QWORD *)a2 + 14);
        v28 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>>(
          v7,
          (unsigned __int8 *)dword_18017C028,
          (const GUID *)(v9 + 8),
          v7,
          (__int64)&v28,
          (__int64)&v19,
          (const wchar_t **)&v27,
          (__int64)&v18,
          (const wchar_t **)&v26,
          (__int64)&v35,
          (const wchar_t **)&v25,
          (__int64)&v34,
          (const wchar_t **)&v24,
          (__int64)&v33,
          (const wchar_t **)&v23,
          (const wchar_t **)&v22,
          (__int64)&v32,
          (const wchar_t **)&v20,
          (const wchar_t **)&v21);
      }
    }
  }
  wil::ActivityBase<ContentDeliveryManager::Background::ContentDeliveryManagerLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)a1,
    (RTL_SRWLOCK **)&v32);
  v15 = (_DWORD *)a1[6];
  v16 = a2[2];
  if ( v16 != v15[22] && (v16 != v15[19] || (int)v15[19] >= 0) )
  {
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v15 + 20), (const struct wil::FailureInfo *)a2);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v32);
  return 1;
}

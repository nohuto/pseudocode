/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VInputTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18029D1C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x18000185C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgWrap.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180040B60 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180068330 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?LockExclusive@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18025EE54 (-LockExclusive@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRe.c)
 *     ?Provider@InputTraceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18029D704 (-Provider@InputTraceLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::ActivityBase<InputTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        __int64 a1,
        int *a2)
{
  const struct _tlgProvider_t *v4; // r9
  _DWORD *v5; // rcx
  int v6; // eax
  int v8; // [rsp+B0h] [rbp-80h] BYREF
  int v9; // [rsp+B4h] [rbp-7Ch] BYREF
  int v10; // [rsp+B8h] [rbp-78h] BYREF
  int v11; // [rsp+BCh] [rbp-74h] BYREF
  const wchar_t *v12; // [rsp+C0h] [rbp-70h] BYREF
  const WCHAR *v13; // [rsp+C8h] [rbp-68h] BYREF
  const wchar_t *v14; // [rsp+D0h] [rbp-60h] BYREF
  const WCHAR *v15; // [rsp+D8h] [rbp-58h] BYREF
  const wchar_t *v16; // [rsp+E0h] [rbp-50h] BYREF
  const wchar_t *v17; // [rsp+E8h] [rbp-48h] BYREF
  const WCHAR *v18; // [rsp+F0h] [rbp-40h] BYREF
  const wchar_t *v19; // [rsp+F8h] [rbp-38h] BYREF
  const wchar_t *v20; // [rsp+100h] [rbp-30h] BYREF
  __int64 v21[3]; // [rsp+108h] [rbp-28h] BYREF
  RTL_SRWLOCK *v22; // [rsp+130h] [rbp+0h] BYREF
  int v23; // [rsp+138h] [rbp+8h] BYREF
  int v24; // [rsp+140h] [rbp+10h] BYREF
  int v25; // [rsp+148h] [rbp+18h] BYREF

  if ( (a2[1] & 2) == 0 )
  {
    v4 = InputTraceLogging::Provider();
    if ( *(_DWORD *)v4 > 2u )
    {
      v12 = (const wchar_t *)*((_QWORD *)a2 + 6);
      LODWORD(v22) = a2[17];
      v23 = a2[4];
      v13 = (const WCHAR *)*((_QWORD *)a2 + 15);
      v14 = (const wchar_t *)*((_QWORD *)a2 + 14);
      v24 = a2[26];
      v15 = (const WCHAR *)*((_QWORD *)a2 + 12);
      v16 = (const wchar_t *)*((_QWORD *)a2 + 11);
      v25 = a2[20];
      v17 = (const wchar_t *)*((_QWORD *)a2 + 9);
      v8 = a2[8];
      v18 = (const WCHAR *)*((_QWORD *)a2 + 3);
      v9 = *a2;
      v19 = (const wchar_t *)*((_QWORD *)a2 + 16);
      v10 = a2[16];
      v20 = (const wchar_t *)*((_QWORD *)a2 + 7);
      v11 = a2[2];
      v21[0] = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v4,
        byte_1803A4031,
        (const GUID *)(*(_QWORD *)(a1 + 272) + 8LL),
        (__int64)v4,
        (__int64)v21,
        (__int64)&v11,
        &v20,
        (__int64)&v10,
        &v19,
        (__int64)&v9,
        &v18,
        (__int64)&v8,
        &v17,
        (__int64)&v25,
        &v16,
        &v15,
        (__int64)&v24,
        &v14,
        &v13,
        (__int64)&v23,
        (__int64)&v22,
        &v12);
    }
  }
  wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &v22);
  v5 = *(_DWORD **)(a1 + 272);
  v6 = a2[2];
  if ( v6 != v5[22] && (v6 != v5[18] || (int)v5[18] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v5 + 20), (const struct wil::FailureInfo *)a2);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v22);
  return 1;
}

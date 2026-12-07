/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z
 *     ?get@?$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@P6AXXZ@Z
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        _QWORD *a1,
        int *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  _DWORD *v6; // rcx
  int v7; // eax
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r8
  int v12; // [rsp+B0h] [rbp-80h] BYREF
  int v13; // [rsp+B4h] [rbp-7Ch] BYREF
  __int64 v14; // [rsp+B8h] [rbp-78h] BYREF
  __int64 v15; // [rsp+C0h] [rbp-70h] BYREF
  __int64 v16; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v17; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v18; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v19; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v20; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v21; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v22; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v23; // [rsp+100h] [rbp-30h] BYREF
  __int64 v24; // [rsp+108h] [rbp-28h] BYREF
  __int64 v25[4]; // [rsp+110h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+140h] [rbp+10h] BYREF
  __int64 v27; // [rsp+148h] [rbp+18h] BYREF
  __int64 v28; // [rsp+150h] [rbp+20h] BYREF
  __int64 v29; // [rsp+158h] [rbp+28h] BYREF

  if ( (a2[1] & 2) == 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 16LL))(a1, (unsigned int)a2[4]) )
    {
      v9 = wil::details::static_lazy<BannerLogging>::get(
             v4,
             (void (__cdecl *)())_lambda_a16fd3360bf87acf34001323bee499c2_::_lambda_invoker_cdecl_)[1];
      if ( *(_DWORD *)v9 > 2u
        && (*(_QWORD *)(v9 + 16) & 0x200000000000LL) != 0
        && (*(_QWORD *)(v9 + 24) & 0x200000000000LL) == *(_QWORD *)(v9 + 24) )
      {
        v22 = *((_QWORD *)a2 + 6);
        LODWORD(SRWLock) = a2[17];
        LODWORD(v27) = a2[4];
        v21 = *((_QWORD *)a2 + 15);
        v11 = a1[6];
        v20 = *((_QWORD *)a2 + 14);
        LODWORD(v28) = a2[26];
        v19 = *((_QWORD *)a2 + 12);
        v18 = *((_QWORD *)a2 + 11);
        LODWORD(v29) = a2[20];
        v17 = *((_QWORD *)a2 + 9);
        v13 = a2[8];
        v16 = *((_QWORD *)a2 + 3);
        v12 = *a2;
        v23 = *((_QWORD *)a2 + 16);
        LODWORD(v14) = a2[16];
        v24 = *((_QWORD *)a2 + 7);
        LODWORD(v15) = a2[2];
        v25[0] = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v9,
          (unsigned __int8 *)dword_180751A46,
          (const GUID *)(v11 + 8),
          v9,
          (__int64)v25,
          (__int64)&v15,
          (const char **)&v24,
          (__int64)&v14,
          (const char **)&v23,
          (__int64)&v12,
          (const WCHAR **)&v16,
          (__int64)&v13,
          (const char **)&v17,
          (__int64)&v29,
          (const char **)&v18,
          (const WCHAR **)&v19,
          (__int64)&v28,
          (const char **)&v20,
          (const WCHAR **)&v21,
          (__int64)&v27,
          (__int64)&SRWLock,
          (const char **)&v22);
      }
    }
    else
    {
      v5 = wil::details::static_lazy<BannerLogging>::get(
             v4,
             (void (__cdecl *)())_lambda_a16fd3360bf87acf34001323bee499c2_::_lambda_invoker_cdecl_)[1];
      if ( *(_DWORD *)v5 > 2u
        && (*(_QWORD *)(v5 + 16) & 0x200000000000LL) != 0
        && (*(_QWORD *)(v5 + 24) & 0x200000000000LL) == *(_QWORD *)(v5 + 24) )
      {
        v10 = a1[6];
        v15 = *((_QWORD *)a2 + 15);
        v14 = *((_QWORD *)a2 + 14);
        LODWORD(SRWLock) = a2[26];
        v16 = *((_QWORD *)a2 + 12);
        v17 = *((_QWORD *)a2 + 11);
        LODWORD(v27) = a2[20];
        v18 = *((_QWORD *)a2 + 9);
        LODWORD(v28) = a2[8];
        v19 = *((_QWORD *)a2 + 3);
        LODWORD(v29) = *a2;
        v20 = *((_QWORD *)a2 + 16);
        v12 = a2[16];
        v21 = *((_QWORD *)a2 + 7);
        v13 = a2[2];
        v22 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v5,
          (unsigned __int8 *)dword_180751BD7,
          (const GUID *)(v10 + 8),
          v5,
          (__int64)&v22,
          (__int64)&v13,
          (const char **)&v21,
          (__int64)&v12,
          (const char **)&v20,
          (__int64)&v29,
          (const WCHAR **)&v19,
          (__int64)&v28,
          (const char **)&v18,
          (__int64)&v27,
          (const char **)&v17,
          (const WCHAR **)&v16,
          (__int64)&SRWLock,
          (const char **)&v14,
          (const WCHAR **)&v15);
      }
    }
  }
  wil::ActivityBase<OpenWithLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)a1,
    &SRWLock);
  v6 = (_DWORD *)a1[6];
  v7 = a2[2];
  if ( v7 != v6[22] && (v7 != v6[19] || (int)v6[19] >= 0) )
  {
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v6 + 20), (const struct wil::FailureInfo *)a2);
  }
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
  return 1;
}

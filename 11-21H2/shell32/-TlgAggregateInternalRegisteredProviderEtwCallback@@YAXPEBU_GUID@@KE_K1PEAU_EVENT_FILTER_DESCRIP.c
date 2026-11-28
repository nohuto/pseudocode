/*
 * XREFs of ?TlgAggregateInternalRegisteredProviderEtwCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x1800D61A0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@44AEBU?$_tlgWrapperByVal@$03@@5555@Z @ 0x1805A8D9C (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U2@U2@U-$_tlgWrapperByVal@$03@@U3@U.c)
 *     FlushLookUpTableBucket @ 0x1805A9010 (FlushLookUpTableBucket.c)
 *     LookUpTableFlushPartial @ 0x1805A9100 (LookUpTableFlushPartial.c)
 *     UpdateInternalStatsOnFlush @ 0x1805A9178 (UpdateInternalStatsOnFlush.c)
 */

void __fastcall TlgAggregateInternalRegisteredProviderEtwCallback(
        const struct _GUID *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        struct _EVENT_FILTER_DESCRIPTOR *a6,
        _QWORD *a7)
{
  unsigned int v7; // edi
  void (__fastcall *v9)(const struct _GUID *, _QWORD); // rax
  int v10; // r8d
  __int64 v11; // r9
  __int64 v12; // rcx
  __int128 v13; // xmm0
  int v14; // [rsp+70h] [rbp-61h] BYREF
  int v15; // [rsp+74h] [rbp-5Dh] BYREF
  int v16; // [rsp+78h] [rbp-59h] BYREF
  int v17; // [rsp+7Ch] [rbp-55h] BYREF
  int v18; // [rsp+80h] [rbp-51h] BYREF
  __int64 v19; // [rsp+88h] [rbp-49h] BYREF
  __int64 v20; // [rsp+90h] [rbp-41h] BYREF
  __int64 v21; // [rsp+98h] [rbp-39h] BYREF
  __int128 *v22; // [rsp+A0h] [rbp-31h] BYREF
  __int64 v23; // [rsp+C8h] [rbp-9h]
  __int128 v24; // [rsp+D0h] [rbp-1h] BYREF

  v7 = 0;
  v9 = (void (__fastcall *)(const struct _GUID *, _QWORD))a7[39];
  if ( v9 )
    v9(a1, a2);
  if ( a2 == 1 )
  {
    if ( *((_DWORD *)a7 + 64) )
    {
      UpdateInternalStatsOnFlush(a7);
      if ( a7[34] )
      {
        if ( (unsigned int)dword_1807540A8 > 5 && tlgKeywordOn((__int64)&dword_1807540A8, 0x200000000000LL) )
        {
          v12 = *(_QWORD *)(a7[41] + 8LL);
          v13 = *(_OWORD *)(v12 - 16);
          v14 = *((_DWORD *)a7 + 77);
          v15 = *((_DWORD *)a7 + 76);
          v16 = *((_DWORD *)a7 + 75);
          v17 = *((_DWORD *)a7 + 74);
          v18 = *((_DWORD *)a7 + 73);
          v20 = *((unsigned int *)a7 + 72);
          v21 = a7[35];
          v22 = &v24;
          v24 = v13;
          v19 = v11;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v12,
            (unsigned int)&unk_18069F5B3,
            v10,
            v11,
            (__int64)&v22,
            (__int64)&v21,
            (__int64)&v20,
            (__int64)&v19,
            (__int64)&v18,
            (__int64)&v17,
            (__int64)&v16,
            (__int64)&v15,
            (__int64)&v14);
        }
        *((_OWORD *)a7 + 17) = 0LL;
        v23 = 0LL;
        *((_OWORD *)a7 + 18) = 0LL;
        a7[38] = v23;
      }
      do
        FlushLookUpTableBucket(a7, v7++);
      while ( v7 < 0x20 );
    }
  }
  else if ( a2 == 2 )
  {
    LookUpTableFlushPartial(a7);
  }
}

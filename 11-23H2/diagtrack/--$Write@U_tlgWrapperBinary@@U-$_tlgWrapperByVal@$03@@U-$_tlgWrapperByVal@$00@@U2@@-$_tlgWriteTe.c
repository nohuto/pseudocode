/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@4@Z @ 0x1800057DC
 * Callers:
 *     ?VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D84AC (-VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800C41F0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Fill@?$_tlgWrapperByVal@$03@@QEBAPEAXPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x1800DE0A8 (-Fill@-$_tlgWrapperByVal@$03@@QEBAPEAXPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 *     ?Fill@_tlgWrapperBinary@@QEBAPEAXPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x1800E2F60 (-Fill@_tlgWrapperBinary@@QEBAPEAXPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 *     ?Fill@?$_tlgWrapperByVal@$00@@QEBAPEAXPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x1800E7950 (-Fill@-$_tlgWrapperByVal@$00@@QEBAPEAXPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        int a1,
        int a2,
        int a3,
        int a4,
        _tlgWrapperBinary *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _BYTE v9[32]; // [rsp+60h] [rbp-88h] BYREF
  _BYTE v10[32]; // [rsp+80h] [rbp-68h] BYREF
  __int64 v11; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v12; // [rsp+B0h] [rbp-38h] BYREF
  __int64 v13; // [rsp+C0h] [rbp-28h] BYREF

  _tlgWrapperByVal<4>::Fill(a8, &v13);
  _tlgWrapperByVal<1>::Fill(a7, &v12);
  _tlgWrapperByVal<4>::Fill(a6, &v11);
  _tlgWrapperBinary::Fill(a5, (struct _EVENT_DATA_DESCRIPTOR *)v10);
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, a4, 7u, (PEVENT_DATA_DESCRIPTOR)v9);
}

/*
 * XREFs of InkProcessorOnThreadExit
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall InkProcessorOnThreadExit(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  _QWORD *i; // rdi
  __int64 v8; // [rsp+30h] [rbp-58h] BYREF
  __int64 v9; // [rsp+38h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+40h] [rbp-48h] BYREF
  __int64 *v11; // [rsp+60h] [rbp-28h]
  int v12; // [rsp+68h] [rbp-20h]
  int v13; // [rsp+6Ch] [rbp-1Ch]

  v4 = *(_QWORD *)(SGDGetUserSessionState(a1, a2, a3) + 3448);
  if ( v4 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v4, 0);
    if ( *(_BYTE *)(v4 + 8) )
    {
      for ( i = *(_QWORD **)(v4 + 96); i != (_QWORD *)(v4 + 96); i = (_QWORD *)*i )
      {
        (*(void (__fastcall **)(_QWORD *, _QWORD))(*(i - 1) + 24LL))(i - 1, *a1);
      }
    }
    else if ( (unsigned int)dword_1C035A0A8 > 2 )
    {
      LODWORD(v8) = -1073741823;
      v9 = (__int64)"Ink processor not enabled";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)&dword_1C035A0A8,
        byte_1C0322E0B,
        v5,
        v6,
        (__int64)&v8,
        (void **)&v9);
    }
    ExReleasePushLockExclusiveEx((PULONG_PTR)v4, 0);
    KeLeaveCriticalRegion();
  }
  else if ( (unsigned int)dword_1C035A0A8 > 2 )
  {
    v13 = 0;
    v11 = &v8;
    LODWORD(v8) = -1073741823;
    v12 = 4;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C035A0A8, (unsigned __int8 *)dword_1C0321886, 0LL, 0LL, 3u, &v10);
  }
}

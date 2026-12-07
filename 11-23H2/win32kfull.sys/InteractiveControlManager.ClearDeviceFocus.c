/*
 * XREFs of ?ClearDeviceFocus@InteractiveControlManager@@QEAAJK@Z
 * Callers:
 *     ?UpdateInputTarget@InteractiveControlDevice@@QEAAPEAUtagWND@@I@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?SetFocus@InteractiveControlDevice@@QEAAXPEAUtagWND@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@H@Z
 */

__int64 __fastcall InteractiveControlManager::ClearDeviceFocus(
        InteractiveControlManager *this,
        int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  _QWORD v10[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  LODWORD(v11) = a2;
  if ( (unsigned int)dword_1C035A0E0 > 4 )
  {
    LODWORD(v11) = 0;
    v12 = (__int64)"InteractiveControlManager::ClearDeviceFocus entry";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1C035A0E0,
      byte_1C0322FC6,
      a3,
      a4,
      (void **)&v12,
      (__int64)&v11);
  }
  v5 = (__int64 *)((char *)this + 40);
  v6 = 5LL;
  do
  {
    if ( *v5 )
    {
      InteractiveControlDevice::SetFocus(*v5, 0LL, 0, 1);
    }
    ++v5;
    --v6;
  }
  while ( v6 );
  v10[1] = 0LL;
  v10[0] = this;
  HMAssignmentLock((__int64)v10, 0LL);
  if ( (unsigned int)dword_1C035A0E0 > 4 )
  {
    LODWORD(v11) = 0;
    v12 = (__int64)"InteractiveControlManager::ClearDeviceFocus exit";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1C035A0E0,
      byte_1C0322F55,
      v7,
      v8,
      (void **)&v12,
      (__int64)&v11);
  }
  return 0LL;
}

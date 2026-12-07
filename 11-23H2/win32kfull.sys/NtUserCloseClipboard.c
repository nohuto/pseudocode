/*
 * XREFs of NtUserCloseClipboard
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     _tlgKeywordOn
 *     UserGetLastError
 *     xxxCloseClipboard
 */

__int64 NtUserCloseClipboard()
{
  const unsigned __int16 *v0; // rdi
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // r8
  __int64 v5; // r9
  int LastError; // eax
  int v8; // eax
  bool v9; // sf
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // [rsp+70h] [rbp+28h] BYREF
  const unsigned __int16 *v15; // [rsp+78h] [rbp+30h] BYREF
  const char *v16; // [rsp+80h] [rbp+38h] BYREF
  __int64 v17; // [rsp+88h] [rbp+40h] BYREF

  EnterCrit(0LL, 0LL);
  v0 = (const unsigned __int16 *)(*(_QWORD *)(gptiCurrent + 432LL) + 1008LL);
  v3 = (int)xxxCloseClipboard(0LL);
  if ( (unsigned int)dword_1C035A060 > 5 && tlgKeywordOn((__int64)&dword_1C035A060, 0x400000000000LL) )
  {
    v15 = v0;
    if ( (_DWORD)v3 )
    {
      LastError = 0;
    }
    else
    {
      LastError = UserGetLastError();
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
      }
    }
    v14 = LastError;
    v16 = "FunctionExit";
    v17 = 1LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v2,
      byte_1C0321545,
      v4,
      (__int64)&v17,
      (void **)&v16,
      (__int64)&v14,
      &v15);
  }
  if ( !(_DWORD)v3 )
  {
    v8 = UserGetLastError();
    v9 = v8 < 0;
    if ( v8 > 0 )
    {
      v9 = 1;
    }
    if ( v9 && (unsigned int)dword_1C035A1B8 > 5 && tlgKeywordOn((__int64)&dword_1C035A1B8, 1LL) )
    {
      v15 = v0;
      v10 = UserGetLastError();
      if ( v10 > 0 )
      {
        v10 = (unsigned __int16)v10 | 0x80070000;
      }
      v14 = v10;
      v16 = "FunctionExit";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v11,
        byte_1C0321507,
        v12,
        v13,
        (void **)&v16,
        (__int64)&v14,
        &v15);
    }
  }
  UserSessionSwitchLeaveCrit(v2, v1, v4, v5);
  return v3;
}

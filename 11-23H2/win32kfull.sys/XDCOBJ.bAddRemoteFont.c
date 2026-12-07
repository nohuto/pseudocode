/*
 * XREFs of ?bAddRemoteFont@XDCOBJ@@QEAAHPEAVPFF@@@Z
 * Callers:
 *     ?bLoadRemoteFonts@PUBLIC_PFTOBJ@@QEAAHAEAVXDCOBJ@@PEAPEAU_FONTFILEVIEW@@IPEAUtagDESIGNVECTOR@@PEAU_UNIVERSAL_FONT_ID@@PEAH@Z
 *     NtGdiAddEmbFontToDC
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     _tlgKeywordOn
 *     Feature_1036156218__private_IsEnabledDeviceUsage
 */

__int64 __fastcall XDCOBJ::bAddRemoteFont(XDCOBJ *this, struct PFF *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  _QWORD *v9; // rax
  int v10; // [rsp+40h] [rbp-18h] BYREF
  __int64 v11; // [rsp+48h] [rbp-10h] BYREF
  int v12; // [rsp+70h] [rbp+18h] BYREF
  int v13; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  if ( (unsigned int)Feature_1036156218__private_IsEnabledDeviceUsage() && *((_DWORD *)a2 + 16) == -1 )
  {
    if ( (unsigned int)dword_1C035A1B8 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
      {
        v12 = 0;
        v13 = 1;
        v11 = 0x1000000LL;
        v10 = 127506;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v5,
          byte_1C0323F9C,
          v6,
          v7,
          (__int64)&v10,
          (__int64)&v11,
          (__int64)&v13,
          (__int64)&v12);
      }
    }
    return 0LL;
  }
  else
  {
    v9 = (_QWORD *)Win32AllocPoolZInit(16LL, 1684300103LL);
    if ( v9 )
    {
      v4 = 1;
      v9[1] = *(_QWORD *)(*(_QWORD *)this + 2072LL);
      *(_QWORD *)(*(_QWORD *)this + 2072LL) = v9;
      *v9 = a2;
      ++*((_DWORD *)a2 + 16);
    }
    return v4;
  }
}

/*
 * XREFs of ?OnErrorReported@ContentDeliveryManagerLogging@Background@ContentDeliveryManager@@UEAAX_NAEBUFailureInfo@wil@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@_W@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@_W@@45456456445@Z
 *     ?Provider@ContentDeliveryManagerLogging@Background@ContentDeliveryManager@@SAQEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

void __fastcall ContentDeliveryManager::Background::ContentDeliveryManagerLogging::OnErrorReported(
        ContentDeliveryManager::Background::ContentDeliveryManagerLogging *this,
        __int64 a2,
        const struct wil::FailureInfo *a3)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  int v8; // [rsp+B0h] [rbp-80h] BYREF
  int v9; // [rsp+B4h] [rbp-7Ch] BYREF
  int v10; // [rsp+B8h] [rbp-78h] BYREF
  int v11; // [rsp+BCh] [rbp-74h] BYREF
  int v12; // [rsp+C0h] [rbp-70h] BYREF
  int v13; // [rsp+C4h] [rbp-6Ch] BYREF
  int v14; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v15; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v16; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v17; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v18; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v19; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v20; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v21; // [rsp+100h] [rbp-30h] BYREF
  __int64 v22; // [rsp+108h] [rbp-28h] BYREF
  __int64 v23; // [rsp+110h] [rbp-20h] BYREF
  __int64 v24; // [rsp+118h] [rbp-18h] BYREF
  __int64 v25; // [rsp+148h] [rbp+18h] BYREF

  v4 = ContentDeliveryManager::Background::ContentDeliveryManagerLogging::Provider((__int64)this);
  if ( *(_DWORD *)v4 > 5u )
  {
    if ( tlgKeywordOn((__int64)v4, 0x400000000000LL, v5, v4) )
    {
      v7 = *((_QWORD *)a3 + 6);
      v8 = *((_DWORD *)a3 + 4);
      v16 = *((_QWORD *)a3 + 15);
      v17 = *((_QWORD *)a3 + 14);
      v9 = *((_DWORD *)a3 + 26);
      v18 = *((_QWORD *)a3 + 12);
      v19 = *((_QWORD *)a3 + 11);
      v10 = *((_DWORD *)a3 + 20);
      v20 = *((_QWORD *)a3 + 9);
      v11 = *((_DWORD *)a3 + 8);
      v21 = *((_QWORD *)a3 + 3);
      v12 = *(_DWORD *)a3;
      v22 = *((_QWORD *)a3 + 16);
      v13 = *((_DWORD *)a3 + 16);
      v23 = *((_QWORD *)a3 + 7);
      v14 = *((_DWORD *)a3 + 2);
      v15 = v7;
      LODWORD(v25) = *((_DWORD *)a3 + 17);
      v24 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v6,
        (unsigned __int8 *)dword_18017A60D,
        0LL,
        v6,
        (__int64)&v24,
        (__int64)&v14,
        (const wchar_t **)&v23,
        (__int64)&v13,
        (const wchar_t **)&v22,
        (__int64)&v12,
        (const wchar_t **)&v21,
        (__int64)&v11,
        (const wchar_t **)&v20,
        (__int64)&v10,
        (const wchar_t **)&v19,
        (const wchar_t **)&v18,
        (__int64)&v9,
        (const wchar_t **)&v17,
        (const wchar_t **)&v16,
        (__int64)&v8,
        (__int64)&v25,
        (const wchar_t **)&v15);
    }
  }
}

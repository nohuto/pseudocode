/*
 * XREFs of ?LogRemoteVsyncTimeout@BLTQUEUE@@AEAAXXZ
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@2@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall BLTQUEUE::LogRemoteVsyncTimeout(BLTQUEUE *this)
{
  __int64 v1; // rcx
  __int64 v2; // r8
  unsigned int v3; // r9d
  __int64 v4; // [rsp+30h] [rbp-48h] BYREF
  __int64 v5; // [rsp+38h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+40h] [rbp-38h] BYREF

  if ( (unsigned int)dword_1C013F8A8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C013F8A8, 0x400000080000LL) )
    {
      v4 = 33556480LL;
      v5 = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v1,
        byte_1C00AB0F2,
        v2,
        (__int64)&v5,
        (__int64)&v4);
      v3 = dword_1C013F8A8;
    }
    if ( v3 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_1C013F8A8, 0x80000LL) )
      {
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1C013F8A8,
          (unsigned __int8 *)dword_1C00AB132,
          0LL,
          0LL,
          2u,
          &v6);
      }
    }
  }
}

/*
 * XREFs of NtGdiSelectBrush
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     _tlgKeywordOn
 */

__int64 __fastcall NtGdiSelectBrush(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v8; // [rsp+40h] [rbp+7h] BYREF
  __int64 v9; // [rsp+48h] [rbp+Fh] BYREF
  _QWORD v10[4]; // [rsp+50h] [rbp+17h] BYREF
  _BYTE v11[32]; // [rsp+70h] [rbp+37h] BYREF
  int v12; // [rsp+B0h] [rbp+77h] BYREF
  int v13; // [rsp+B8h] [rbp+7Fh] BYREF

  v3 = 0LL;
  DCOBJ::DCOBJ((DCOBJ *)v10, a1);
  if ( !v10[0] )
  {
LABEL_9:
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v11);
    return v3;
  }
  if ( *(_WORD *)(v10[0] + 12LL) == 1 )
  {
    v3 = GreSelectBrushInternal((__int64)v10, a2, 0LL);
    if ( v10[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v10);
    }
    goto LABEL_9;
  }
  if ( (unsigned int)dword_1C035A1B8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
    {
      v12 = 0;
      v13 = 0;
      v9 = 0x1000000LL;
      v8 = 80231;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v4,
        byte_1C0323F9C,
        v5,
        v6,
        (__int64)&v8,
        (__int64)&v9,
        (__int64)&v13,
        (__int64)&v12);
    }
  }
  DCOBJ::~DCOBJ((DCOBJ *)v10);
  return 0LL;
}

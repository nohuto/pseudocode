/*
 * XREFs of ?DpiOpmLogSetLevel@@YAXJII@Z
 * Callers:
 *     ?DpiPdoHandleOpmIoctlsInternal@@YAJPEAU_FDO_CONTEXT@@PEAU_PDO_CONTEXT@@KPEAXK2KPEA_K@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapSz@D@@@Z
 *     _tlgKeywordOn
 */

void __fastcall DpiOpmLogSetLevel(int a1, int a2, int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentProcess; // rax
  const CHAR *ProcessImageFileName; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // [rsp+50h] [rbp-20h] BYREF
  int v13; // [rsp+54h] [rbp-1Ch] BYREF
  const CHAR *v14; // [rsp+58h] [rbp-18h] BYREF
  __int64 v15; // [rsp+60h] [rbp-10h] BYREF
  __int64 v16; // [rsp+68h] [rbp-8h] BYREF
  int v17; // [rsp+98h] [rbp+28h] BYREF

  if ( (unsigned int)dword_1C013F8A8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C013F8A8, 0x400000100000LL) )
    {
      CurrentProcess = PsGetCurrentProcess(v7, v6);
      ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName(CurrentProcess);
      v17 = a1;
      v14 = ProcessImageFileName;
      v12 = a3;
      v13 = a2;
      v15 = 33556480LL;
      v16 = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v10,
        byte_1C00A9938,
        v11,
        (__int64)&v16,
        (__int64)&v15,
        (__int64)&v13,
        (__int64)&v12,
        (__int64)&v17,
        &v14);
    }
  }
}

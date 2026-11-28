/*
 * XREFs of ??1CNameValuePairs@@QEAA@XZ @ 0x18020FEA0
 * Callers:
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x180210350 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?SetSize@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x1800964E0 (-SetSize@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CNameValuePairs::~CNameValuePairs(CNameValuePairs *this)
{
  void *v2; // rsi
  HANDLE ProcessHeap; // rax
  __int64 v4; // rbx
  HANDLE v5; // rax
  __int64 v6; // rbx
  HANDLE v7; // rax
  __int64 v8; // rbx
  HANDLE v9; // rax
  __int64 v10; // rbx
  HANDLE v11; // rax
  __int64 v12; // rbx
  HANDLE v13; // rax
  __int64 v14; // rbx
  HANDLE v15; // rax
  __int64 v16; // rbx
  HANDLE v17; // rax

  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::SetSize(
    (__int64)this + 104,
    0);
  v2 = (void *)*((_QWORD *)this + 14);
  if ( v2 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2);
    *((_QWORD *)this + 14) = 0LL;
  }
  v4 = *((_QWORD *)this + 11);
  if ( v4 )
  {
    v5 = GetProcessHeap();
    HeapFree(v5, 0, (LPVOID)(v4 - 4));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    *((_QWORD *)this + 11) = 0LL;
  }
  v6 = *((_QWORD *)this + 10);
  if ( v6 )
  {
    v7 = GetProcessHeap();
    HeapFree(v7, 0, (LPVOID)(v6 - 4));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    *((_QWORD *)this + 10) = 0LL;
  }
  v8 = *((_QWORD *)this + 9);
  if ( v8 )
  {
    v9 = GetProcessHeap();
    HeapFree(v9, 0, (LPVOID)(v8 - 4));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    *((_QWORD *)this + 9) = 0LL;
  }
  v10 = *((_QWORD *)this + 7);
  if ( v10 )
  {
    v11 = GetProcessHeap();
    HeapFree(v11, 0, (LPVOID)(v10 - 4));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    *((_QWORD *)this + 7) = 0LL;
  }
  v12 = *((_QWORD *)this + 5);
  if ( v12 )
  {
    v13 = GetProcessHeap();
    HeapFree(v13, 0, (LPVOID)(v12 - 4));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    *((_QWORD *)this + 5) = 0LL;
  }
  v14 = *((_QWORD *)this + 3);
  if ( v14 )
  {
    v15 = GetProcessHeap();
    HeapFree(v15, 0, (LPVOID)(v14 - 4));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    *((_QWORD *)this + 3) = 0LL;
  }
  v16 = *((_QWORD *)this + 2);
  if ( v16 )
  {
    v17 = GetProcessHeap();
    HeapFree(v17, 0, (LPVOID)(v16 - 4));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    *((_QWORD *)this + 2) = 0LL;
  }
}

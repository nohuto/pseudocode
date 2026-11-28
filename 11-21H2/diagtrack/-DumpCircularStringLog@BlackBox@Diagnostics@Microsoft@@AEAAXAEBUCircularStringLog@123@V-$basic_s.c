/*
 * XREFs of ?DumpCircularStringLog@BlackBox@Diagnostics@Microsoft@@AEAAXAEBUCircularStringLog@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801DAD5C
 * Callers:
 *     ?DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DAC84 (-DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapSz@_W@@@Z @ 0x18000711C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U2@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

int __fastcall Microsoft::Diagnostics::BlackBox::DumpCircularStringLog(const WCHAR *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r9
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rbx
  __int64 v9; // rcx
  _QWORD *v10; // r8
  __int64 v11; // r9
  const WCHAR *v12; // rax
  __int64 v14; // [rsp+40h] [rbp-48h] BYREF
  __int16 v15; // [rsp+48h] [rbp-40h]
  _BYTE v16[56]; // [rsp+50h] [rbp-38h] BYREF
  const WCHAR *v17; // [rsp+90h] [rbp+8h] BYREF
  __int64 v18; // [rsp+98h] [rbp+10h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+20h] BYREF

  v17 = a1;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v16,
    (struct _Mtx_internal_imp_t *)a2);
  v5 = *(_QWORD *)(a2 + 88);
  LODWORD(v6) = 0;
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(a2 + 96) - v5) >> 4);
  if ( *(unsigned int *)(a2 + 80) >= v7 )
    v6 = *(unsigned int *)(a2 + 80) % v7;
  LODWORD(v8) = v6;
  do
  {
    if ( *(_QWORD *)(v5 + 48LL * (unsigned int)v8 + 32)
      && (unsigned int)dword_1803FB270 > 5
      && tlgKeywordOn((__int64)&dword_1803FB270, 0x80000LL) )
    {
      v12 = (const WCHAR *)(v10 + 2);
      if ( v10[5] >= 8uLL )
        v12 = *(const WCHAR **)v12;
      v17 = v12;
      v18 = v10[1];
      v19 = *v10;
      v14 = *(_QWORD *)a3;
      v15 = 2 * *(_WORD *)(a3 + 8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>>(
        v9,
        byte_1803A039B,
        (__int64)v10,
        v11,
        &v14,
        (__int64)&v19,
        (__int64)&v18,
        &v17);
    }
    v5 = *(_QWORD *)(a2 + 88);
    v8 = (unsigned int)(v8 + 1) % (0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(a2 + 96) - v5) >> 4));
  }
  while ( (_DWORD)v8 != (_DWORD)v6 );
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v16);
}

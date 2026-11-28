/*
 * XREFs of ?DumpCircularStringLog@BlackBox@Diagnostics@Microsoft@@AEAAXAEBUCircularStringLog@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801E73F0
 * Callers:
 *     ?DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E7318 (-DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapSz@_W@@@Z @ 0x180005E68 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U2@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 */

int __fastcall Microsoft::Diagnostics::BlackBox::DumpCircularStringLog(const WCHAR *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r9
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rbx
  __int64 v9; // rcx
  _QWORD *v10; // r8
  const WCHAR *v11; // rax
  __int64 v13; // [rsp+40h] [rbp-48h] BYREF
  __int16 v14; // [rsp+48h] [rbp-40h]
  _BYTE v15[56]; // [rsp+50h] [rbp-38h] BYREF
  const WCHAR *v16; // [rsp+90h] [rbp+8h] BYREF
  __int64 v17; // [rsp+98h] [rbp+10h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+20h] BYREF

  v16 = a1;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v15,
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
      && (unsigned int)dword_18044F228 > 5
      && tlgKeywordOn((__int64)&dword_18044F228, 0x80000LL) )
    {
      v11 = (const WCHAR *)(v10 + 2);
      if ( v10[5] >= 8uLL )
        v11 = *(const WCHAR **)v11;
      v16 = v11;
      v17 = v10[1];
      v18 = *v10;
      v13 = *(_QWORD *)a3;
      v14 = 2 * *(_WORD *)(a3 + 8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>>(
        v9,
        (int)&unk_1803E9D26,
        (__int64)v10,
        v5,
        &v13,
        (__int64)&v18,
        (__int64)&v17,
        &v16);
      v5 = *(_QWORD *)(a2 + 88);
    }
    v8 = (unsigned int)(v8 + 1) % (0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(a2 + 96) - v5) >> 4));
  }
  while ( (_DWORD)v8 != (_DWORD)v6 );
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v15);
}

/*
 * XREFs of ?LogHttpEvent@BlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801373D4
 * Callers:
 *     _lambda_0e5add633bc796b2ff997f222b5290d3_::operator() @ 0x18005B5E8 (_lambda_0e5add633bc796b2ff997f222b5290d3_--operator().c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

int __fastcall Microsoft::Diagnostics::BlackBox::LogHttpEvent(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned __int64 v4; // rbx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 + 208;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 208));
  v4 = *(_QWORD *)(v2 + 88)
     + 48
     * (*(unsigned int *)(v2 + 80)
      % (0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(v2 + 96) - *(_QWORD *)(v2 + 88)) >> 4)));
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *(_FILETIME *)v4 = SystemTimeAsFileTime;
  *(_QWORD *)(v4 + 8) = GetTickCount64();
  std::wstring::operator=(v4 + 16, a2);
  ++*(_DWORD *)(v2 + 80);
  return _Mtx_unlock((_Mtx_t)v2);
}

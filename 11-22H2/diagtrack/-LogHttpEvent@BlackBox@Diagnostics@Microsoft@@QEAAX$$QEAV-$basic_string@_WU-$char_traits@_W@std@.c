/*
 * XREFs of ?LogHttpEvent@BlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18004B064
 * Callers:
 *     _lambda_510fd299e5c2fbd0d39258e09ede6f8c_::operator() @ 0x180195A10 (_lambda_510fd299e5c2fbd0d39258e09ede6f8c_--operator().c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1E0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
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

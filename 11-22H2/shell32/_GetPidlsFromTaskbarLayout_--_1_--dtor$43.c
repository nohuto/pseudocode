/*
 * XREFs of _GetPidlsFromTaskbarLayout_::_1_::dtor$43 @ 0x1801862BC
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@QEAA@XZ @ 0x180272240 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@QEAA@XZ.c)
 */

void __fastcall GetPidlsFromTaskbarLayout_::_1_::dtor_43(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 104) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 104) &= ~8u;
    std::pair<std::wstring,int>::~pair<std::wstring,int>((void *)(a2 + 56));
  }
}

/*
 * XREFs of ?clear@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1802EC6E4
 * Callers:
 *     ??4?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802CB108 (--4-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-$pai.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::clear(
        __int64 *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 result; // rax

  v2 = a1[1];
  v3 = *a1;
  if ( *a1 != v2 )
  {
    do
    {
      v4 = *(_QWORD *)(v3 + 8);
      if ( v4 )
      {
        *(_QWORD *)(v3 + 8) = 0LL;
        result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
      v3 += 16LL;
    }
    while ( v3 != v2 );
    v3 = *a1;
  }
  a1[1] = v3;
  return result;
}

/*
 * XREFs of ?_Tidy@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAXXZ
 * Callers:
 *     ??1NotesManager@@UEAA@XZ
 * Callees:
 *     _guard_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(
        __int64 *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( *a1 )
  {
    v3 = a1[1];
    while ( v2 != v3 )
    {
      v4 = *(_QWORD *)(v2 + 8);
      if ( v4 )
      {
        *(_QWORD *)(v2 + 8) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
      v2 += 16LL;
    }
    result = operator delete(*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}

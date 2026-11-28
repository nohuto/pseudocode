/*
 * XREFs of _lambda_c08980453fdf8db8b180efb9baf16203_::operator() @ 0x1802DE578
 * Callers:
 *     wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___ @ 0x1802DD594 (wil--ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@IEBAXXZ @ 0x1802DEC8C (-InternalAddRef@-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Reserve@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1802E0DC0 (-_Reserve@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_c08980453fdf8db8b180efb9baf16203_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rbx
  int v3; // ebp
  __int64 v4; // rdi
  __int64 v5; // rax

  v2 = *a1 + 61;
  AcquireSRWLockExclusive(v2);
  v3 = HIDWORD((*a1)[33].Ptr) + 1;
  v4 = (__int64)&(*a1)[69];
  if ( (*a1)[70].Ptr == (*a1)[71].Ptr )
    std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Reserve(&(*a1)[69]);
  v5 = *(_QWORD *)(v4 + 8);
  *(_DWORD *)v5 = v3;
  *(_QWORD *)(v5 + 8) = a1[1];
  Microsoft::WRL::ComPtr<INotesManagerCallback>::InternalAddRef();
  *(_QWORD *)(v4 + 8) += 16LL;
  HIDWORD((*a1)[33].Ptr) = v3;
  LODWORD(a1[2]->Ptr) = v3;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}

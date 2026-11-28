/*
 * XREFs of ?Release@?$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18007FEA0
 * Callers:
 *     ?Release@?$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Microsoft@@W7EAAKXZ @ 0x1800F31A0 (-Release@-$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V234_ea_1800F31A0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  unsigned int v4; // edi
  int v6; // ebx

  v2 = 0x7FFFFFFFLL;
  do
  {
    v3 = *(unsigned int *)(a1 + 20);
    if ( (_DWORD)v3 == 0x7FFFFFFF )
      break;
    a2 = (unsigned int)(v3 - 1);
  }
  while ( (_DWORD)v3 != _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 20), a2, v3) );
  v4 = v3 - 1;
  if ( (_DWORD)v3 == 1 )
  {
    v6 = *(_DWORD *)(a1 + 28) & 5;
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL, v3, 0x7FFFFFFFLL);
    if ( v6 == 5 && Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, __int64, __int64, __int64))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL))(
        Microsoft::WRL::Details::ModuleBase::module_,
        a2,
        v3,
        v2);
  }
  else if ( (*(_DWORD *)(a1 + 28) & 6) == 0 && (_DWORD)v3 == 2 && Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, _QWORD, __int64, __int64))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL))(
      Microsoft::WRL::Details::ModuleBase::module_,
      *(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_,
      v3,
      0x7FFFFFFFLL);
  }
  return v4;
}

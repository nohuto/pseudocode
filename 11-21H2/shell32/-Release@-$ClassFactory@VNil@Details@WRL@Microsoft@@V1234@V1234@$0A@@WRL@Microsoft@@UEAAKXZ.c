/*
 * XREFs of ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1800D0830
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        __int64 *a1)
{
  signed __int32 i; // r8d
  int v2; // eax
  unsigned __int32 v3; // ebx
  bool v5; // zf
  __int64 v6; // rax

  for ( i = *((_DWORD *)a1 + 3); i != 0x7FFFFFFF; i = *((_DWORD *)a1 + 3) )
  {
    if ( i == _InterlockedCompareExchange((volatile signed __int32 *)a1 + 3, i - 1, i) )
      break;
  }
  v2 = *((_DWORD *)a1 + 5);
  v3 = i - 1;
  if ( i != 1 )
  {
    if ( (v2 & 6) == 0 && i == 2 )
    {
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    return v3;
  }
  v5 = (v2 & 5) == 5;
  v6 = *a1;
  if ( !v5 )
  {
    (*(void (__fastcall **)(__int64 *, __int64))(v6 + 40))(a1, 1LL);
    return v3;
  }
  (*(void (__fastcall **)(__int64 *, __int64))(v6 + 40))(a1, 1LL);
  if ( !Microsoft::WRL::Details::ModuleBase::module_ )
    return v3;
  (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                       + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return v3;
}

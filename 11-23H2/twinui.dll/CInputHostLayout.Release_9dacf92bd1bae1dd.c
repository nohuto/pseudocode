/*
 * XREFs of ?Release@CInputHostLayout@@UEAAKXZ
 * Callers:
 *     ?Release@CInputHostLayout@@WCA@EAAKXZ
 *     ?Release@CInputHostLayout@@WEI@EAAKXZ
 *     ?Release@CInputHostLayout@@WFA@EAAKXZ
 *     ?Release@CInputHostLayout@@WII@EAAKXZ
 *     ?Release@CInputHostLayout@@WJA@EAAKXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CInputHostLayout::Release(CInputHostLayout *this)
{
  __int64 v1; // r9
  __int64 v2; // r8
  unsigned int v3; // ebx

  v1 = 0x7FFFFFFFLL;
  do
  {
    v2 = *((unsigned int *)this + 39);
  }
  while ( (_DWORD)v2 != 0x7FFFFFFF
       && (_DWORD)v2 != _InterlockedCompareExchange((volatile signed __int32 *)this + 39, v2 - 1, v2) );
  v3 = v2 - 1;
  if ( (_DWORD)v2 == 1 )
  {
    if ( this )
    {
      (*(void (__fastcall **)(char *, __int64, __int64, __int64))(*((_QWORD *)this + 9) + 64LL))(
        (char *)this + 72,
        1LL,
        v2,
        0x7FFFFFFFLL);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, _QWORD, __int64, __int64))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL))(
        Microsoft::WRL::Details::ModuleBase::module_,
        *(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_,
        v2,
        v1);
    }
  }
  return v3;
}

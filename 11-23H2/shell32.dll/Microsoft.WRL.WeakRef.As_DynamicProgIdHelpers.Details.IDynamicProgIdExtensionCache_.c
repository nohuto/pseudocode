/*
 * XREFs of ??$As@UIDynamicProgIdExtensionCache@Details@DynamicProgIdHelpers@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDynamicProgIdExtensionCache@Details@DynamicProgIdHelpers@@@WRL@Microsoft@@@Details@12@@Z
 * Callers:
 *     ??1DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UEAA@XZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::WeakRef::As<DynamicProgIdHelpers::Details::IDynamicProgIdExtensionCache>(
        __int64 a1,
        __int64 *a2)
{
  __int64 result; // rax

  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(a2);
  result = 0LL;
  *a2 = 0LL;
  if ( DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_weakDynamicProgIdCache )
  {
    return (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(*DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_weakDynamicProgIdCache
                                                                + 24LL))(
             DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_weakDynamicProgIdCache,
             &GUID_bef2fced_bb2a_4177_84fa_90ba8119b476,
             a2);
  }
  return result;
}

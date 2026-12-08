/*
 * XREFs of ??1?$tuple@U?$com_ptr@UIServiceProvider@@@winrt@@UCRect@Geometry@@I@std@@QEAA@XZ
 * Callers:
 *     _std::bind_winrt::fire_and_forget_(__cdecl_)(std::vector_winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData_std::allocator_winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData____winrt::com_ptr_IServiceProvider__Geometry::CRect_const_&_unsigned_int)_std::vector_winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData_std::allocator_winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData____&_winrt::com_ptr_IServiceProvider__&_Geometry::CRect_unsigned_int__::_1_::dtor$4
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 */

__int64 __fastcall std::tuple<winrt::com_ptr<IServiceProvider>,Geometry::CRect,unsigned int>::~tuple<winrt::com_ptr<IServiceProvider>,Geometry::CRect,unsigned int>(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rcx
  __int64 result; // rax

  v1 = (RTL_SRWLOCK *)(a1 + 24);
  if ( v1->Ptr )
  {
    return winrt::com_ptr<ISnapComponent>::unconditional_release_ref(v1);
  }
  return result;
}

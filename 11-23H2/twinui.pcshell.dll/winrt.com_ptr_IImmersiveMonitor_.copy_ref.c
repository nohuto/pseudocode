/*
 * XREFs of ?copy_ref@?$com_ptr@UIImmersiveMonitor@@@winrt@@AEAAXPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     TouchEdgeGripperHost::ShowGripperAsync$_ResumeCoro$1
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<IImmersiveMonitor>::copy_ref(__int64 *a1, __int64 a2)
{
  __int64 result; // rax

  if ( *a1 != a2 )
  {
    if ( *a1 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((RTL_SRWLOCK *)a1);
    }
    *a1 = a2;
    return Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1);
  }
  return result;
}

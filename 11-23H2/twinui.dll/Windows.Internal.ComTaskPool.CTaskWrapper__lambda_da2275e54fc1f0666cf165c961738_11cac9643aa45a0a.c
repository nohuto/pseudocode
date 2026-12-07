/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f___::_scalar_deleting_destructor_(
        __int64 a1,
        __int64 a2)
{
  char v3; // bl

  v3 = a2;
  std::function<void (void)>::~function<void (void)>(a1 + 16, a2);
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (v3 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}

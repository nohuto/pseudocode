/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f___::_scalar_deleting_destructor_ @ 0x18041CA30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x180231F10 (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  std::function<void (void)>::~function<void (void)>((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}

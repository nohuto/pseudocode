/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4419c9350551c73a5de6550ccc9e9de2___::_scalar_deleting_destructor_ @ 0x1800B60A0
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4419c9350551c73a5de6550ccc9e9de2___::_CTaskWrapper__lambda_4419c9350551c73a5de6550ccc9e9de2___ @ 0x1800B5F0C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4419c9350551c73a5de6550ccc9e9de2___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4419c9350551c73a5de6550ccc9e9de2___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4419c9350551c73a5de6550ccc9e9de2___::_CTaskWrapper__lambda_4419c9350551c73a5de6550ccc9e9de2___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}

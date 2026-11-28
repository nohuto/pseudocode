/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c5362b082e36ec33ad1e438390799ba3___::_scalar_deleting_destructor_ @ 0x180123EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c5362b082e36ec33ad1e438390799ba3___::_CTaskWrapper__lambda_c5362b082e36ec33ad1e438390799ba3___ @ 0x180122BAC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c5362b082e36ec33ad1e438390799ba3___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c5362b082e36ec33ad1e438390799ba3___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c5362b082e36ec33ad1e438390799ba3___::_CTaskWrapper__lambda_c5362b082e36ec33ad1e438390799ba3___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}

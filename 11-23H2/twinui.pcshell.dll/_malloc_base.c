/*
 * XREFs of _malloc_base
 * Callers:
 *     __tlregdtor
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl malloc_base(size_t Size)
{
  return _malloc_base(Size);
}

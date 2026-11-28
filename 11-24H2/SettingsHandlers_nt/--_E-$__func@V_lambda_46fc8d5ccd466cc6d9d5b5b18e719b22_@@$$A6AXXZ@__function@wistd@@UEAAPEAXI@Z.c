/*
 * XREFs of ??_E?$__func@V_lambda_46fc8d5ccd466cc6d9d5b5b18e719b22_@@$$A6AXXZ@__function@wistd@@UEAAPEAXI@Z @ 0x1801503D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$__func@V_lambda_46fc8d5ccd466cc6d9d5b5b18e719b22_@@$$A6AXXZ@__function@wistd@@UEAA@XZ @ 0x1801500F8 (--1-$__func@V_lambda_46fc8d5ccd466cc6d9d5b5b18e719b22_@@$$A6AXXZ@__function@wistd@@UEAA@XZ.c)
 */

_QWORD *__fastcall wistd::__function::__func<_lambda_46fc8d5ccd466cc6d9d5b5b18e719b22_,void (void)>::`vector deleting destructor'(
        _QWORD *Block,
        char a2)
{
  wistd::__function::__func<_lambda_46fc8d5ccd466cc6d9d5b5b18e719b22_,void (void)>::~__func<_lambda_46fc8d5ccd466cc6d9d5b5b18e719b22_,void (void)>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}

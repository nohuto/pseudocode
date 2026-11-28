/*
 * XREFs of std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::push_back @ 0x18009148C
 * Callers:
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x180088908 (_anonymous_namespace_--ListCompatibleDrivers.c)
 * Callees:
 *     <none>
 */

void **__fastcall std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::push_back(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx
  void **result; // rax

  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 == *(_QWORD *)(a1 + 16) )
    return std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Emplace_reallocate__anonymous_namespace_::DriverInfo_(
             (void ***)a1,
             (void **)v3,
             a2);
  *(_OWORD *)v3 = 0LL;
  *(_QWORD *)(v3 + 16) = 0LL;
  *(_QWORD *)(v3 + 24) = 0LL;
  *(_OWORD *)v3 = *(_OWORD *)a2;
  *(_OWORD *)(v3 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  result = (void **)*(unsigned __int8 *)(a2 + 32);
  *(_BYTE *)(v3 + 32) = (_BYTE)result;
  *(_QWORD *)(a1 + 8) += 40LL;
  return result;
}

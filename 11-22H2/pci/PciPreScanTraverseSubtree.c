/*
 * XREFs of PciPreScanTraverseSubtree @ 0x1C005BD30
 * Callers:
 *     PciPreScanBus @ 0x1C005A5CC (PciPreScanBus.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1C0079510 (PciPreScanAssignBusNumbersSubtree.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciPreScanTraverseSubtree(
        __int64 a1,
        void (__fastcall *a2)(__int64, __int64, __int64),
        __int64 a3,
        __int64 a4,
        char a5)
{
  __int64 v6; // rsi
  void (__fastcall *v8)(__int64, __int64, __int64); // r9
  __int64 v10; // rbx
  _QWORD **v11; // rdi
  __int64 result; // rax
  __int64 *v13; // rcx
  _QWORD *i; // r14
  _QWORD *v15; // rcx

  *(_QWORD *)(a1 + 32) = 0LL;
  v6 = 0LL;
  v8 = a2;
  v10 = a1;
LABEL_2:
  if ( !a5 )
  {
    v8(v10, a4, a3);
    v8 = a2;
  }
  while ( 1 )
  {
    v11 = (_QWORD **)(v10 + 16);
    result = *(_QWORD *)(v10 + 16);
    if ( result != v10 + 16 )
    {
      v13 = *(__int64 **)(v10 + 32);
      if ( v13 )
        result = *v13;
      *(_QWORD *)(v10 + 32) = result;
      if ( (_QWORD **)result != v11 )
      {
        *(_QWORD *)(result + 32) = 0LL;
        v6 = v10;
        v10 = result;
        goto LABEL_2;
      }
      if ( a5 )
      {
        for ( i = *v11; i != v11; v8 = a2 )
        {
          v15 = i;
          i = (_QWORD *)*i;
          result = ((__int64 (__fastcall *)(_QWORD *, __int64, __int64))v8)(v15, a4, a3);
        }
      }
    }
    *(_QWORD *)(v10 + 32) = 0LL;
    if ( v10 == a1 )
      break;
    v10 = v6;
    v6 = *(_QWORD *)(v6 + 40);
  }
  if ( a5 )
    return ((__int64 (__fastcall *)(__int64, __int64, __int64))v8)(v10, a4, a3);
  return result;
}

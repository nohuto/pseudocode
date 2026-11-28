/*
 * XREFs of ?erase@?$vector_nothrow@Uchange_subscription@fc@@@fc@@QEAAXPEAUchange_subscription@2@@Z @ 0x1800E65B0
 * Callers:
 *     ?unsubscribe_changes@registry_store@fc@@QEAAXPEAU__FC_CHANGES_SUBSCRIPTION__@2@@Z @ 0x1800E9C84 (-unsubscribe_changes@registry_store@fc@@QEAAXPEAU__FC_CHANGES_SUBSCRIPTION__@2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall fc::vector_nothrow<fc::change_subscription>::erase(__int64 *a1, __int64 a2)
{
  __int64 v2; // r9
  unsigned __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 result; // rax

  v2 = a1[2];
  v4 = 0xAAAAAAAAAAAAAAABuLL * ((a2 - *a1) >> 3);
  if ( v4 < v2 - 1 )
  {
    v5 = 24 * v4;
    do
    {
      v6 = *a1;
      ++v4;
      *(_OWORD *)(v5 + v6) = *(_OWORD *)(v5 + *a1 + 24);
      *(_QWORD *)(v5 + v6 + 16) = *(_QWORD *)(v5 + v6 + 40);
      v5 += 24LL;
      v2 = a1[2];
    }
    while ( v4 < v2 - 1 );
  }
  result = v2 - 1;
  a1[2] = v2 - 1;
  return result;
}

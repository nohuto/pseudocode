/*
 * XREFs of sub_18016E6A4 @ 0x18016E6A4
 * Callers:
 *     sub_1800FDF6C @ 0x1800FDF6C (sub_1800FDF6C.c)
 *     sub_18016DB80 @ 0x18016DB80 (sub_18016DB80.c)
 *     sub_18016E0F0 @ 0x18016E0F0 (sub_18016E0F0.c)
 * Callees:
 *     sub_18007550C @ 0x18007550C (sub_18007550C.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

ULONG __fastcall sub_18016E6A4(__int64 a1, ULONG a2, _QWORD *a3, ULONG *a4)
{
  void *v4; // rbx
  ULONG v5; // esi
  ULONG i; // edi
  int v10; // edi
  ULONG result; // eax
  __int64 InputBuffer[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+68h] [rbp+10h] BYREF

  v4 = 0LL;
  LODWORD(v13) = a2;
  v5 = 0;
  for ( i = a2; ; i = v13 )
  {
    if ( i > v5 )
    {
      if ( v4 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)(a1 + 176) + 40LL))(
          v4,
          *(_QWORD *)(*(_QWORD *)(a1 + 176) + 48LL));
      v4 = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(a1 + 176) + 32LL))(
                     i,
                     *(_QWORD *)(*(_QWORD *)(a1 + 176) + 48LL));
      if ( !v4 )
        return 14;
      v5 = i;
    }
    InputBuffer[0] = *(_QWORD *)(a1 + 168);
    v10 = sub_18007550C(0x224027u, InputBuffer, 8u, v4, v5, &v13);
    if ( v10 != -2147483643 )
      break;
  }
  if ( v10 >= 0 )
  {
    *a3 = v4;
    result = 0;
    *a4 = v5;
  }
  else
  {
    if ( v4 )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)(a1 + 176) + 40LL))(
        v4,
        *(_QWORD *)(*(_QWORD *)(a1 + 176) + 48LL));
    return RtlNtStatusToDosError(v10);
  }
  return result;
}

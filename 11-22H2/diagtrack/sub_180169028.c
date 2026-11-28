/*
 * XREFs of sub_180169028 @ 0x180169028
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_180169028()
{
  char v0; // of
  char v1; // ah
  _BYTE *v2; // rbx
  _BYTE *v3; // rsi
  __int64 v5; // [rsp-8h] [rbp-8h]

  if ( !v0 )
    JUMPOUT(0x180169064LL);
  *v2 ^= v1;
  *(_BYTE *)(v5 + 1) = *v3;
  return dllmain_crt_dispatch();
}

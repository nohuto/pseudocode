/*
 * XREFs of NtGdiRectVisible
 * Callers:
 *     <none>
 * Callees:
 *     GreRectVisible
 */

__int64 __fastcall NtGdiRectVisible(__int64 a1, _OWORD *a2)
{
  LONG v3[8]; // [rsp+28h] [rbp-20h] BYREF

  *(_OWORD *)v3 = 0LL;
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    a2 = (_OWORD *)MmUserProbeAddress;
  }
  *(_OWORD *)v3 = *a2;
  return GreRectVisible(a1, v3);
}

/*
 * XREFs of PcwEnumerateInstances @ 0x1800AFEA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007550C @ 0x18007550C (sub_18007550C.c)
 */

__int64 __fastcall PcwEnumerateInstances(__int64 a1, __int64 a2, __int64 a3, void *a4, ULONG a5, _DWORD *a6)
{
  NTSTATUS v6; // eax
  unsigned int v7; // ecx
  _WORD v9[4]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h]
  __int64 v11; // [rsp+40h] [rbp-18h]
  __int64 v12; // [rsp+48h] [rbp-10h]

  v9[0] = *(_WORD *)a2;
  v10 = *(_QWORD *)(a2 + 8);
  v9[1] = *(_WORD *)a3;
  v11 = *(_QWORD *)(a3 + 8);
  v12 = a1;
  v6 = sub_18007550C(0x224017u, v9, 0x20u, a4, a5, a6);
  v7 = 0;
  if ( v6 < 0 )
    return (unsigned int)v6;
  return v7;
}

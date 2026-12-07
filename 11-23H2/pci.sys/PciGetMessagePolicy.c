/*
 * XREFs of PciGetMessagePolicy
 * Callers:
 *     PciPopulateMsiRequirements
 * Callees:
 *     PciGetMessageAffinityMask
 *     PciGetMessageDevicePolicy
 *     PciGetMessageRangeElements
 */

__int64 __fastcall PciGetMessagePolicy(
        __int64 a1,
        int a2,
        unsigned int a3,
        _BYTE *a4,
        _BYTE *a5,
        _WORD *a6,
        _DWORD *a7,
        __int16 *a8,
        _QWORD *a9)
{
  __int64 *v13; // rax
  __int64 *v14; // r8
  __int64 *v15; // rdx
  __int64 result; // rax
  __int64 v17; // r8
  int v18; // edx
  unsigned int v19; // r9d
  int v20; // edx
  __int16 v21; // cx
  int v22; // [rsp+40h] [rbp-30h] BYREF
  int v23; // [rsp+44h] [rbp-2Ch] BYREF
  int v24; // [rsp+48h] [rbp-28h] BYREF
  int v25; // [rsp+4Ch] [rbp-24h] BYREF
  int v26; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v27; // [rsp+54h] [rbp-1Ch] BYREF
  __int64 v28; // [rsp+58h] [rbp-18h] BYREF
  _QWORD v29[2]; // [rsp+60h] [rbp-10h] BYREF

  v29[0] = 0LL;
  v24 = 0;
  v22 = 0;
  v27 = 0;
  v23 = 0;
  v25 = 0;
  v26 = 0;
  v28 = 0LL;
  *a5 = 0;
  if ( (int)PciGetMessageRangeElements(a1, a3, &v24, &v22, (unsigned int *)&v26, &v27, (__int64)&v25, v29) < 0 )
  {
    v26 = 0;
    v27 = a2 - 1;
    v14 = (__int64 *)&v22;
    v13 = v29;
    v25 = 1;
    v15 = (__int64 *)&v24;
  }
  else
  {
    v13 = &v28;
    v14 = &v28;
    v15 = &v28;
  }
  result = PciGetMessageDevicePolicy(a1, v15, v14, &v23, v13);
  if ( (int)result >= 0 )
  {
    v18 = v24;
    *a5 = 1;
    if ( v18 == 5 )
    {
      v19 = v25;
      v20 = v26;
      *a6 = 4;
      *a7 = v22;
      *a8 = 0;
      *a9 = 0LL;
      return PciGetMessageAffinityMask(a3, v20, v17, v19, v23, a4, a8, a9);
    }
    else
    {
      *a6 = v18;
      *a7 = v22;
      *a9 = v29[0];
      if ( !v23 || v18 == 4 )
      {
        v21 = 0;
      }
      else
      {
        v21 = -1;
      }
      *a8 = v21;
      return 0LL;
    }
  }
  return result;
}

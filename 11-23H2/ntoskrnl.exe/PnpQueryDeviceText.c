/*
 * XREFs of PnpQueryDeviceText
 * Callers:
 *     PiProcessNewDeviceNode
 * Callees:
 *     ExFreePoolWithTag
 *     IopSynchronousCall
 *     memset
 *     PiNormalizeDeviceText
 */

__int64 __fastcall PnpQueryDeviceText(_QWORD *a1, int a2, __int64 a3, PVOID *a4)
{
  unsigned int v7; // ebx
  int v8; // eax
  PVOID v9; // rsi
  wchar_t *v11; // [rsp+30h] [rbp-50h] BYREF
  _DWORD v12[18]; // [rsp+38h] [rbp-48h] BYREF
  PVOID P; // [rsp+B8h] [rbp+38h] BYREF

  P = 0LL;
  v11 = 0LL;
  *a4 = 0LL;
  memset(v12, 0, sizeof(v12));
  v12[2] = a2;
  v12[4] = PsDefaultSystemLocaleId;
  v7 = -1073741637;
  LOWORD(v12[0]) = 3099;
  v8 = IopSynchronousCall(a1, (__int64)v12, STATUS_NOT_SUPPORTED, 0LL, &P);
  v9 = P;
  if ( P )
  {
    v7 = v8;
    if ( v8 >= 0 )
    {
      *a4 = P;
      if ( (int)PiNormalizeDeviceText((const WCHAR *)v9, &v11) >= 0 )
      {
        if ( v11 )
        {
          *a4 = v11;
          ExFreePoolWithTag(v9, 0);
        }
      }
    }
  }
  return v7;
}

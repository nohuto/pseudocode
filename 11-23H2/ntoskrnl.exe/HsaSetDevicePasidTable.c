/*
 * XREFs of HsaSetDevicePasidTable
 * Callers:
 *     <none>
 * Callees:
 *     HsaUpdateDeviceTableEntry
 *     memset
 */

__int64 *__fastcall HsaSetDevicePasidTable(KSPIN_LOCK a1, int a2, __int64 a3, char a4)
{
  _DWORD *v7; // rax
  __int64 *result; // rax
  int v9; // [rsp+40h] [rbp-31h]
  int v10; // [rsp+48h] [rbp-29h]
  _DWORD v11[28]; // [rsp+58h] [rbp-19h] BYREF
  int v12; // [rsp+D8h] [rbp+67h] BYREF
  int v13; // [rsp+DCh] [rbp+6Bh]

  v13 = 0;
  v12 = a2;
  memset(v11, 0, sizeof(v11));
  if ( a4 )
  {
    v7 = 0LL;
  }
  else
  {
    if ( a3 )
    {
      v11[12] = *(_DWORD *)(a3 + 16);
    }
    else
    {
      result = (__int64 *)*(unsigned int *)(a1 + 172);
      v11[0] = 1;
      if ( (_DWORD)result == 2 )
      {
        v11[1] = 1;
      }
      else
      {
        if ( (_DWORD)result != 1 )
        {
          return result;
        }
        v11[1] = 0;
        v11[12] = 0;
      }
    }
    v7 = v11;
  }
  return HsaUpdateDeviceTableEntry(a1, &v12, a3, 0, (__int64)v7, 0, 0, v9, v10, 0LL);
}

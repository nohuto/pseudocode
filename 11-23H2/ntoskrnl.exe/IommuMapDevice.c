/*
 * XREFs of IommuMapDevice
 * Callers:
 *     <none>
 * Callees:
 *     HalpIommuCreateDevice
 *     HalpIommuDeleteDevice
 *     IommupMapDeviceInternal
 */

__int64 __fastcall IommuMapDevice(KSPIN_LOCK **a1, __int64 a2, void *a3, int *a4, __int64 **a5)
{
  __int64 **v5; // rsi
  __int64 *v6; // rbx
  int Device; // eax
  int v10; // edi
  __int64 *v11; // rax

  v5 = a5;
  v6 = 0LL;
  a5 = 0LL;
  *v5 = 0LL;
  if ( *(_DWORD *)a2 != 1 || (*(_BYTE *)(a2 + 4) & 1) != 0 || (*(_BYTE *)(a2 + 10) & 3) != 0 )
  {
    goto LABEL_9;
  }
  Device = HalpIommuCreateDevice(a2, a3, 0LL, 1, (__int64 *)&a5);
  v6 = (__int64 *)a5;
  v10 = Device;
  if ( Device < 0 )
  {
    goto LABEL_10;
  }
  v11 = a5[3];
  if ( v11 && v11 != (__int64 *)HalpIommuBypassDomain )
  {
LABEL_9:
    v10 = -1073741637;
  }
  else
  {
    v10 = IommupMapDeviceInternal(*a1, (__int64)a5, a4);
    if ( v10 >= 0 )
    {
      *v5 = v6;
      return (unsigned int)v10;
    }
  }
LABEL_10:
  if ( v6 )
  {
    HalpIommuDeleteDevice(v6);
  }
  return (unsigned int)v10;
}

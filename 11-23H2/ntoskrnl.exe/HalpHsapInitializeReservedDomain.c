/*
 * XREFs of HalpHsapInitializeReservedDomain
 * Callers:
 *     HsaProcessDeviceExceptions
 * Callees:
 *     HsaUpdateDeviceTableEntry
 *     memset
 */

__int64 __fastcall HalpHsapInitializeReservedDomain(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r15
  unsigned int v3; // ebx
  _DWORD *v6; // rdi
  int v7; // ecx
  __int64 v8; // r9
  int v10; // [rsp+38h] [rbp-A0h]
  int v11; // [rsp+40h] [rbp-98h]
  _QWORD v12[14]; // [rsp+50h] [rbp-88h] BYREF
  int v13; // [rsp+E8h] [rbp+10h] BYREF
  int v14; // [rsp+ECh] [rbp+14h]

  v2 = *(_QWORD **)(a2 + 8);
  v3 = 0;
  v6 = (_DWORD *)*v2;
  if ( *(_DWORD *)*v2 == 1 )
  {
    if ( *((unsigned __int16 *)v6 + 4) == *(_DWORD *)(a1 + 160) )
    {
      memset(v12, 0, sizeof(v12));
      v7 = *((unsigned __int16 *)v6 + 6);
      LOBYTE(v8) = 1;
      LODWORD(v12[6]) = *(_DWORD *)a2;
      v12[5] = v2[2];
      v13 = v7;
      v12[0] = 0x200000001LL;
      v14 = 0;
      HsaUpdateDeviceTableEntry(a1, &v13, 0LL, v8, (__int64)v12, 0, 1, v10, v11, 0LL);
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return v3;
}

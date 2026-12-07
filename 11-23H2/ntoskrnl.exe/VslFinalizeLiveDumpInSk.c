/*
 * XREFs of VslFinalizeLiveDumpInSk
 * Callers:
 *     IopLiveDumpCaptureMemoryPages
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MmGetPhysicalAddress
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslFinalizeLiveDumpInSk(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rcx
  char *v7; // rdi
  unsigned int v8; // r8d
  __int64 v9; // rbx
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  int v11; // ebx
  __int64 v12; // rcx
  _QWORD v14[14]; // [rsp+20h] [rbp-118h] BYREF
  _BYTE v15[112]; // [rsp+90h] [rbp-A8h] BYREF

  memset(v14, 0, 0x68uLL);
  v6 = 4095LL;
  v7 = *(char **)(a3 + 32);
  v8 = *(_DWORD *)(a3 + 8) >> 12;
  LODWORD(v14[1]) = v8;
  if ( ((unsigned __int16)v7 & 0xFFF) != 0 || v7 != *(char **)a3 || (*(_DWORD *)(a3 + 40) & 0xFFF) != 0 || v8 > 0xB )
  {
    v11 = -1073741811;
LABEL_10:
    memset(v15, 0, 0x68uLL);
    LOBYTE(v12) = 2;
    VslpEnterIumSecureMode(v12, 60LL, 0LL, v15);
    return (unsigned int)v11;
  }
  v9 = 0LL;
  if ( v8 )
  {
    do
    {
      PhysicalAddress = MmGetPhysicalAddress(v7);
      v7 += 4096;
      v14[v9 + 2] = (unsigned __int64)PhysicalAddress.QuadPart >> 12;
      v9 = (unsigned int)(v9 + 1);
    }
    while ( (unsigned int)v9 < LODWORD(v14[1]) );
  }
  LOBYTE(v6) = 2;
  v11 = VslpEnterIumSecureMode(v6, 59LL, 0LL, v14);
  if ( v11 < 0 )
  {
    goto LABEL_10;
  }
  *a1 = v14[2];
  *a2 = v14[3];
  *(_DWORD *)(a3 + 40) = v14[4];
  return (unsigned int)v11;
}

/*
 * XREFs of CreateIoRing @ 0x18013CE70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_18013C02C @ 0x18013C02C (sub_18013C02C.c)
 *     sub_18013C4EC @ 0x18013C4EC (sub_18013C4EC.c)
 */

__int64 __fastcall CreateIoRing(int a1, int a2, unsigned int a3, int a4, PHANDLE IoRingHandle)
{
  PHANDLE v5; // rsi
  PHANDLE v11; // rdi
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // r9d
  int v15; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v5 = IoRingHandle;
  if ( !IoRingHandle )
    return 2147500035LL;
  *IoRingHandle = 0LL;
  IoRingHandle = 0LL;
  sub_18000EB5C(104LL, &IoRingHandle);
  v11 = IoRingHandle;
  if ( IoRingHandle )
  {
    memset(IoRingHandle, 0, 0x68uLL);
    *v11 = 0LL;
    *((_DWORD *)v11 + 22) = 0;
    *((_DWORD *)v11 + 23) = 0;
    *((_DWORD *)v11 + 24) = 0;
    *((_BYTE *)v11 + 56) = 1;
    v11[8] = (HANDLE)-1LL;
    v11[9] = (HANDLE)-1LL;
    v11[10] = (HANDLE)-1LL;
    IoRingHandle = v11;
    v12 = sub_18013C02C(v11, a1, a2, a3, a4);
    v13 = v12;
    if ( v12 >= 0 )
    {
      *v5 = v11;
      return 0LL;
    }
    v14 = v12;
    v15 = 145;
  }
  else
  {
    IoRingHandle = 0LL;
    v13 = -2147024882;
    v15 = 144;
    v14 = -2147024882;
  }
  sub_180013598((int)retaddr, v15, (int)"mincore\\ioringlib\\src\\ioring.cpp", v14);
  sub_18013C4EC(&IoRingHandle);
  return v13;
}

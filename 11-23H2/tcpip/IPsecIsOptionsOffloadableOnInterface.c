/*
 * XREFs of IPsecIsOptionsOffloadableOnInterface @ 0x1C026E65C
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x1C01ABE00 (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x1C009E82C (IPSecDeRefItomIf.c)
 *     IPSecFindAndRefUpInterface @ 0x1C0264514 (IPSecFindAndRefUpInterface.c)
 */

bool __fastcall IPsecIsOptionsOffloadableOnInterface(__int64 *a1, int a2)
{
  bool v3; // bl
  int v4; // eax
  __int64 *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v3 = 0;
  if ( !IPSecFindAndRefUpInterface(a1, a2, &v6) )
  {
    if ( a2 )
    {
      if ( *((_DWORD *)v6 + 16) == 2 )
        v3 = *((_BYTE *)v6 + 78) != 0;
    }
    else
    {
      v4 = *((_DWORD *)v6 + 16);
      v3 = 1;
      if ( (v4 != 1 || !*((_DWORD *)v6 + 21)) && (v4 != 2 || !*((_BYTE *)v6 + 77)) )
        v3 = 0;
    }
  }
  if ( v6 )
    IPSecDeRefItomIf((__int64)v6, (__int64)&v6);
  return v3;
}

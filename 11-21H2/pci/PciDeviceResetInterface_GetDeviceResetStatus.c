/*
 * XREFs of PciDeviceResetInterface_GetDeviceResetStatus @ 0x1C0024E00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     PciQueryParentResetInterface @ 0x1C0071EE4 (PciQueryParentResetInterface.c)
 */

__int64 __fastcall PciDeviceResetInterface_GetDeviceResetStatus(__int64 a1, _BYTE *a2, _QWORD *a3, _QWORD *a4)
{
  int ParentResetInterface; // ebp
  signed __int32 v9; // edx
  signed __int32 v10; // edx
  signed __int32 v11; // edx
  __int64 v12; // rax
  __int64 (__fastcall *v13)(_QWORD, _BYTE *, _QWORD *, _QWORD *); // r10
  _QWORD v15[10]; // [rsp+30h] [rbp-68h] BYREF

  memset(v15, 0, sizeof(v15));
  *a2 = 0;
  ParentResetInterface = 0;
  *a4 = 0LL;
  v9 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1956), 0, 0);
  if ( v9 )
  {
    *a2 = 1;
    v10 = v9 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        if ( v11 == 1 )
          *a3 |= 2uLL;
      }
      else
      {
        *a3 |= 4uLL;
      }
    }
    else
    {
      *a3 |= 1uLL;
    }
    v12 = *(_QWORD *)(a1 + 1408);
    if ( (v12 & 0x800000000000LL) != 0 )
    {
      *a4 |= 4uLL;
      v12 = *(_QWORD *)(a1 + 1408);
    }
    if ( (v12 & 0x1000000000000LL) != 0 )
      *a4 |= 0x100000000uLL;
  }
  else if ( !*(_BYTE *)(a1 + 48) )
  {
    ParentResetInterface = PciQueryParentResetInterface(a1, 3LL, v15);
    if ( ParentResetInterface >= 0 )
    {
      v13 = (__int64 (__fastcall *)(_QWORD, _BYTE *, _QWORD *, _QWORD *))v15[9];
      if ( v15[9] )
      {
        if ( WORD1(v15[0]) >= 3u )
        {
          if ( (*(_BYTE *)(a1 + 1414) & 1) != 0 )
            *a4 |= 0x100000000uLL;
          ParentResetInterface = v13(v15[1], a2, a3, a4);
          if ( v15[3] )
            ((void (__fastcall *)(_QWORD))v15[3])(v15[1]);
        }
      }
    }
  }
  return (unsigned int)ParentResetInterface;
}

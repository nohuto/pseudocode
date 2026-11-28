/*
 * XREFs of PciDeviceResetInterface_GetDeviceResetStatus @ 0x1C0027520
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E580 (memset.c)
 *     PciQueryParentResetInterface @ 0x1C0075B84 (PciQueryParentResetInterface.c)
 */

__int64 __fastcall PciDeviceResetInterface_GetDeviceResetStatus(__int64 a1, _BYTE *a2, _QWORD *a3, _QWORD *a4)
{
  int ParentResetInterface; // ebp
  signed __int32 v9; // edx
  signed __int32 v10; // edx
  signed __int32 v11; // edx
  __int64 (__fastcall *v12)(_QWORD, _BYTE *, _QWORD *, _QWORD *); // rax
  _QWORD v14[10]; // [rsp+30h] [rbp-68h] BYREF

  memset(v14, 0, sizeof(v14));
  *a2 = 0;
  ParentResetInterface = 0;
  *a4 = 0LL;
  v9 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1960), 0, 0);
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
    if ( _bittest64((const signed __int64 *)(a1 + 1408), 0x2Fu) )
      *a4 |= 1uLL;
    if ( (*(_BYTE *)(a1 + 1414) & 1) != 0 )
      *a4 |= 2uLL;
  }
  else if ( !*(_BYTE *)(a1 + 48) )
  {
    ParentResetInterface = PciQueryParentResetInterface(a1, 3LL, v14);
    if ( ParentResetInterface >= 0 )
    {
      v12 = (__int64 (__fastcall *)(_QWORD, _BYTE *, _QWORD *, _QWORD *))v14[9];
      if ( v14[9] )
      {
        if ( WORD1(v14[0]) >= 3u )
        {
          if ( (*(_BYTE *)(a1 + 1414) & 1) != 0 )
            *a4 |= 2uLL;
          ParentResetInterface = v12(v14[1], a2, a3, a4);
          if ( v14[3] )
            ((void (__fastcall *)(_QWORD))v14[3])(v14[1]);
        }
      }
    }
  }
  return (unsigned int)ParentResetInterface;
}

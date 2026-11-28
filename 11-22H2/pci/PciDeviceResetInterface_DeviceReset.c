/*
 * XREFs of PciDeviceResetInterface_DeviceReset @ 0x1C0027330
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E480 (memset.c)
 *     PciAttemptDeviceReset @ 0x1C006CDD4 (PciAttemptDeviceReset.c)
 *     PciQueryParentResetInterface @ 0x1C0075B34 (PciQueryParentResetInterface.c)
 */

__int64 __fastcall PciDeviceResetInterface_DeviceReset(__int64 a1, int a2, unsigned int a3, __int64 a4)
{
  int ParentResetInterface; // ebx
  _QWORD v10[10]; // [rsp+30h] [rbp-58h] BYREF

  memset(v10, 0, sizeof(v10));
  if ( a2 )
  {
    if ( a2 != 1 || *(_BYTE *)(a1 + 48) )
    {
      return (unsigned int)-1073741637;
    }
    else
    {
      ParentResetInterface = PciQueryParentResetInterface(a1, 1LL, v10);
      if ( ParentResetInterface >= 0 )
      {
        if ( v10[4] )
        {
          ParentResetInterface = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))v10[4])(v10[1], 1LL, a3, 0LL);
          if ( v10[3] )
            ((void (__fastcall *)(_QWORD))v10[3])(v10[1]);
        }
      }
    }
  }
  else
  {
    ParentResetInterface = PciAttemptDeviceReset(a1);
    if ( a4 && *(_DWORD *)a4 >= 0x18u )
      (*(void (__fastcall **)(_QWORD, _QWORD))(a4 + 8))((unsigned int)ParentResetInterface, *(_QWORD *)(a4 + 16));
  }
  return (unsigned int)ParentResetInterface;
}

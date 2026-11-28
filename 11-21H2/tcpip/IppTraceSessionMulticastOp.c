/*
 * XREFs of IppTraceSessionMulticastOp @ 0x1C008CF60
 * Callers:
 *     IppProcessJoinRequest @ 0x1C008CDAC (IppProcessJoinRequest.c)
 *     IppValidateMulticastOptions @ 0x1C008CEB0 (IppValidateMulticastOptions.c)
 *     IppProcessAddSource @ 0x1C017C098 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C017C1E0 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C017C2D0 (IppProcessDropSource.c)
 *     IppProcessLeaveRequest @ 0x1C017C3B0 (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C017C478 (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x1C017C5C4 (IppProcessUnblockSource.c)
 * Callees:
 *     McTemplateK0qqqqqbr3br4_EtwWriteTransfer @ 0x1C017C758 (McTemplateK0qqqqqbr3br4_EtwWriteTransfer.c)
 *     McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer @ 0x1C017C830 (McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer.c)
 */

void __fastcall IppTraceSessionMulticastOp(int a1, int a2, int *a3, int *a4, int *a5, int a6)
{
  int v7; // ecx
  int v8; // eax
  int v9; // ecx
  int v10; // eax

  if ( a6 < 0 )
  {
    if ( a2 != 12 )
    {
      if ( a3 == &Ipv4Global )
      {
        if ( (byte_1C021908D & 4) != 0 )
        {
          if ( a5 )
            v9 = *a5;
          else
            v9 = 0;
          if ( a4 )
            v10 = *a4;
          else
            LOBYTE(v10) = 0;
          McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer(v9, a2, (_DWORD)a3, a1, v10, v9, 0, 0, 0LL, 0LL, a2, a6);
        }
      }
      else if ( (byte_1C021908D & 4) != 0 )
      {
        McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer(
          a4 != 0LL ? 0x10 : 0,
          a5 != 0LL ? 0x10 : 0,
          (_DWORD)a5,
          a1,
          0,
          0,
          a4 != 0LL ? 0x10 : 0,
          a5 != 0LL ? 0x10 : 0,
          (__int64)a4,
          (__int64)a5,
          a2,
          a6);
      }
    }
  }
  else if ( a3 == &Ipv4Global )
  {
    if ( (byte_1C021908D & 8) != 0 )
    {
      if ( a5 )
        v7 = *a5;
      else
        v7 = 0;
      if ( a4 )
        v8 = *a4;
      else
        LOBYTE(v8) = 0;
      McTemplateK0qqqqqbr3br4_EtwWriteTransfer(v7, a2, (_DWORD)a3, a1, v8, v7, 0, 0, 0LL, 0LL);
    }
  }
  else if ( (byte_1C021908D & 8) != 0 )
  {
    McTemplateK0qqqqqbr3br4_EtwWriteTransfer(
      a4 != 0LL ? 0x10 : 0,
      a5 != 0LL ? 0x10 : 0,
      (_DWORD)a5,
      a1,
      0,
      0,
      a4 != 0LL ? 0x10 : 0,
      a5 != 0LL ? 0x10 : 0,
      (__int64)a4,
      (__int64)a5);
  }
}

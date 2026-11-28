/*
 * XREFs of IppTraceSessionMulticastOp @ 0x1C007B3D8
 * Callers:
 *     IppProcessJoinRequest @ 0x1C007A770 (IppProcessJoinRequest.c)
 *     IppValidateMulticastOptions @ 0x1C007A9BC (IppValidateMulticastOptions.c)
 *     IppProcessAddSource @ 0x1C01898C8 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C0189A10 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C0189B00 (IppProcessDropSource.c)
 *     IppProcessLeaveRequest @ 0x1C0189BE0 (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C0189CA8 (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x1C0189DF4 (IppProcessUnblockSource.c)
 * Callees:
 *     McTemplateK0qqqqqbr3br4_EtwWriteTransfer @ 0x1C0189F88 (McTemplateK0qqqqqbr3br4_EtwWriteTransfer.c)
 *     McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer @ 0x1C018A060 (McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer.c)
 */

void __fastcall IppTraceSessionMulticastOp(int a1, int a2, int *a3, unsigned __int64 a4, int *a5, int a6)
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
        if ( (byte_1C022174D & 4) != 0 )
        {
          if ( a5 )
            v9 = *a5;
          else
            v9 = 0;
          if ( a4 )
            v10 = *(_DWORD *)a4;
          else
            LOBYTE(v10) = 0;
          McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer(v9, a2, (_DWORD)a3, a1, v10, v9, 0, 0, 0LL, 0LL, a2, a6);
        }
      }
      else if ( (byte_1C022174D & 4) != 0 )
      {
        McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer(
          a5 != 0LL ? 0x10 : 0,
          a4 & ((unsigned __int128)-(__int128)a4 >> 64),
          a5 != 0LL ? (unsigned int)a5 : 0,
          a1,
          0,
          0,
          a4 != 0 ? 0x10 : 0,
          a5 != 0LL ? 0x10 : 0,
          a4 & ((unsigned __int128)-(__int128)a4 >> 64),
          (unsigned __int64)a5 & -(__int64)(a5 != 0LL),
          a2,
          a6);
      }
    }
  }
  else if ( a3 == &Ipv4Global )
  {
    if ( (byte_1C022174D & 8) != 0 )
    {
      if ( a5 )
        v7 = *a5;
      else
        v7 = 0;
      if ( a4 )
        v8 = *(_DWORD *)a4;
      else
        LOBYTE(v8) = 0;
      McTemplateK0qqqqqbr3br4_EtwWriteTransfer(v7, a2, (_DWORD)a3, a1, v8, v7, 0, 0, 0LL, 0LL);
    }
  }
  else if ( (byte_1C022174D & 8) != 0 )
  {
    McTemplateK0qqqqqbr3br4_EtwWriteTransfer(
      a5 != 0LL ? 0x10 : 0,
      a4 & ((unsigned __int128)-(__int128)a4 >> 64),
      a5 != 0LL ? (unsigned int)a5 : 0,
      a1,
      0,
      0,
      a4 != 0 ? 0x10 : 0,
      a5 != 0LL ? 0x10 : 0,
      a4 & ((unsigned __int128)-(__int128)a4 >> 64),
      (unsigned __int64)a5 & -(__int64)(a5 != 0LL));
  }
}

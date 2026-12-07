/*
 * XREFs of IppTraceSessionMulticastOp
 * Callers:
 *     IppProcessAddSource
 *     IppProcessBlockSource
 *     IppProcessDropSource
 *     IppProcessJoinRequest
 *     IppProcessLeaveRequest
 *     IppProcessSetMulticastFilter
 *     IppProcessUnblockSource
 *     IppValidateMulticastOptions
 * Callees:
 *     McTemplateK0qqqqqbr3br4_EtwWriteTransfer
 *     McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer
 */

void __fastcall IppTraceSessionMulticastOp(int a1, __int64 a2, int *a3, unsigned __int64 a4, __int64 a5, int a6)
{
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax

  if ( a6 < 0 )
  {
    if ( (_DWORD)a2 != 12 )
    {
      if ( a3 == &Ipv4Global )
      {
        if ( (unk_1C022270D & 4) != 0 )
        {
          if ( a5 )
          {
            v9 = *(unsigned int *)a5;
          }
          else
          {
            v9 = 0LL;
          }
          if ( a4 )
          {
            v10 = *(_DWORD *)a4;
          }
          else
          {
            LOBYTE(v10) = 0;
          }
          McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer(v9, a2, (__int64)a3, a1, v10, v9, 0, 0, 0LL, 0LL, a2, a6);
        }
      }
      else if ( (unk_1C022270D & 4) != 0 )
      {
        McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer(
          a5 != 0 ? 0x10 : 0,
          a4 & ((unsigned __int128)-(__int128)a4 >> 64),
          a5 & -(__int64)(a5 != 0),
          a1,
          0,
          0,
          a4 != 0 ? 0x10 : 0,
          a5 != 0 ? 0x10 : 0,
          a4 & ((unsigned __int128)-(__int128)a4 >> 64),
          a5 & -(__int64)(a5 != 0),
          a2,
          a6);
      }
    }
  }
  else if ( a3 == &Ipv4Global )
  {
    if ( (unk_1C022270D & 8) != 0 )
    {
      if ( a5 )
      {
        v7 = *(unsigned int *)a5;
      }
      else
      {
        v7 = 0LL;
      }
      if ( a4 )
      {
        v8 = *(_DWORD *)a4;
      }
      else
      {
        LOBYTE(v8) = 0;
      }
      McTemplateK0qqqqqbr3br4_EtwWriteTransfer(v7, a2, (__int64)a3, a1, v8, v7, 0, 0, 0LL, 0LL);
    }
  }
  else if ( (unk_1C022270D & 8) != 0 )
  {
    McTemplateK0qqqqqbr3br4_EtwWriteTransfer(
      a5 != 0 ? 0x10 : 0,
      a4 & ((unsigned __int128)-(__int128)a4 >> 64),
      a5 & -(__int64)(a5 != 0),
      a1,
      0,
      0,
      a4 != 0 ? 0x10 : 0,
      a5 != 0 ? 0x10 : 0,
      a4 & ((unsigned __int128)-(__int128)a4 >> 64),
      a5 & -(__int64)(a5 != 0));
  }
}

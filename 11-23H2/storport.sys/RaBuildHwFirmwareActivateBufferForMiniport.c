/*
 * XREFs of RaBuildHwFirmwareActivateBufferForMiniport
 * Callers:
 *     RaidAdapterHwFirmwareActivateIoctl
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall RaBuildHwFirmwareActivateBufferForMiniport(_QWORD *a1, _IRP *a2, _QWORD *a3, int *a4)
{
  _IRP *MasterIrp; // r14
  unsigned int v5; // ebx
  char *v8; // r10
  int v9; // ebp
  __int64 v10; // rdi
  __int64 v11; // rsi
  char *Pool; // rax
  int v13; // eax
  int MdlAddress; // eax
  __int64 result; // rax

  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v5 = 0;
  v8 = 0LL;
  v9 = 0;
  if ( ((__int64)MasterIrp->MdlAddress & 0xC0000000) == 0xC0000000 )
  {
    v5 = -1073741811;
  }
  else
  {
    v10 = a1[8];
    if ( *(_DWORD *)v10 == 1431193940 )
    {
      v11 = *(_QWORD *)(v10 + 24);
    }
    else
    {
      v11 = a1[8];
    }
    v9 = 68;
    if ( *(_DWORD *)v10 != 1431193940 )
    {
      v10 = 0LL;
    }
    Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x44uLL, 0x72536152u, a1);
    v8 = Pool;
    if ( Pool )
    {
      *(_DWORD *)Pool = 28;
      *((_DWORD *)Pool + 4) = 1771392;
      *(_QWORD *)(Pool + 4) = 0x455241574D524946LL;
      if ( v10 )
      {
        v13 = *(_DWORD *)(v10 + 1320);
      }
      else
      {
        v13 = *(_DWORD *)(v11 + 4060);
      }
      *((_DWORD *)v8 + 3) = v13;
      *((_DWORD *)v8 + 6) = 40;
      *((_DWORD *)v8 + 7) = 1;
      *((_DWORD *)v8 + 8) = 24;
      *((_DWORD *)v8 + 9) = 3;
      *((_DWORD *)v8 + 10) = v10 == 0;
      *((_DWORD *)v8 + 12) = 12;
      *((_DWORD *)v8 + 11) = 56;
      *((_DWORD *)v8 + 14) = 1;
      *((_DWORD *)v8 + 15) = 12;
      v8[64] = BYTE4(MasterIrp->MdlAddress);
      MdlAddress = (int)MasterIrp->MdlAddress;
      if ( MdlAddress >= 0 )
      {
        if ( (MdlAddress & 0x40000000) != 0 )
        {
          *((_DWORD *)v8 + 10) |= 0x40000000u;
        }
      }
      else
      {
        *((_DWORD *)v8 + 10) |= 0x80000000;
      }
    }
    else
    {
      v5 = -1073741670;
    }
  }
  result = v5;
  *a4 = v9;
  *a3 = v8;
  return result;
}

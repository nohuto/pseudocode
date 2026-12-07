/*
 * XREFs of RaBuildHwFirmwareGetInfoBufferForMiniport
 * Callers:
 *     RaidAdapterHwFirmwareDownloadIoctl
 *     RaidAdapterHwFirmwareGetInfoIoctl
 *     RaUnitHwFirmwareGetInfoIoctl
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall RaBuildHwFirmwareGetInfoBufferForMiniport(_QWORD *a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  __int64 v4; // rbx
  unsigned int v5; // edi
  __int64 v8; // rsi
  char *Pool; // rax
  int v10; // ecx
  __int64 result; // rax

  v4 = a1[8];
  v5 = 0;
  if ( *(_DWORD *)v4 == 1431193940 )
  {
    v8 = *(_QWORD *)(v4 + 24);
  }
  else
  {
    v8 = a1[8];
  }
  if ( *(_DWORD *)v4 != 1431193940 )
  {
    v4 = 0LL;
  }
  Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x110uLL, 0x72536152u, a1);
  if ( Pool )
  {
    *(_DWORD *)Pool = 28;
    *((_DWORD *)Pool + 4) = 1771392;
    *(_QWORD *)(Pool + 4) = 0x455241574D524946LL;
    if ( v4 )
    {
      v10 = *(_DWORD *)(v4 + 1320);
    }
    else
    {
      v10 = *(_DWORD *)(v8 + 4060);
    }
    *((_DWORD *)Pool + 3) = v10;
    *((_DWORD *)Pool + 6) = 244;
    *((_DWORD *)Pool + 7) = 1;
    *((_DWORD *)Pool + 9) = 1;
    *((_DWORD *)Pool + 11) = 56;
    *((_DWORD *)Pool + 12) = 216;
    *((_DWORD *)Pool + 8) = 24;
    *((_DWORD *)Pool + 10) = v4 == 0;
    *((_DWORD *)Pool + 14) = 2;
    *((_DWORD *)Pool + 15) = 24;
  }
  else
  {
    v5 = -1073741670;
  }
  *a3 = Pool;
  result = v5;
  *a4 = 272;
  return result;
}

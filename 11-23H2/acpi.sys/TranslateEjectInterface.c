/*
 * XREFs of TranslateEjectInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 * Callees:
 *     ACPIGet
 *     ACPIInternalGetDeviceExtension
 *     BuildTranslatorRanges
 *     PnpBiosResourcesToNtResources
 */

__int64 __fastcall TranslateEjectInterface(ULONG_PTR a1, _IRP *a2)
{
  __int64 *DeviceExtension; // r14
  _LARGE_INTEGER ByteOffset; // rsi
  int Status; // ebx
  unsigned int v7; // r8d
  unsigned int v8; // r9d
  char *v9; // rdx
  _QWORD *Pool2; // rax
  void *v12; // rdi
  PVOID P[2]; // [rsp+50h] [rbp-10h] BYREF
  int v14; // [rsp+98h] [rbp+38h] BYREF
  PVOID v15; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+48h]

  v15 = 0LL;
  P[0] = 0LL;
  v14 = 0;
  v16 = 0LL;
  DeviceExtension = (__int64 *)ACPIInternalGetDeviceExtension(a1);
  ByteOffset = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset;
  if ( (int)ACPIGet(DeviceExtension, 1397900127, 268501000, 0LL, 0, 0LL, 0LL, (__int64)P, (__int64)&v14) < 0 )
  {
    goto LABEL_11;
  }
  Status = PnpBiosResourcesToNtResources(a1, (_BYTE *)P[0], 1LL, (__int64 *)&v15);
  if ( Status < 0 )
  {
    goto LABEL_12;
  }
  if ( v15 && (v7 = 0, (v8 = *((_DWORD *)v15 + 9)) != 0) )
  {
    v9 = (char *)v15 + 44;
    while ( 1 )
    {
      if ( *(v9 - 3) == -127 && (*(_WORD *)v9 & 0x6000) != 0 )
      {
        v16 = *((_QWORD *)v9 + 1);
        if ( *((_DWORD *)v9 + 1) != *((unsigned __int8 *)v15 + 32 * v7 + 9) || v16 != *(_QWORD *)(v9 - 20) )
        {
          break;
        }
      }
      ++v7;
      v9 += 32;
      if ( v7 >= v8 )
      {
        goto LABEL_11;
      }
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'XpcA');
    v12 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = DeviceExtension[95];
      Pool2[3] = v15;
      Status = BuildTranslatorRanges((__int64)Pool2, (_DWORD *)Pool2 + 2, Pool2 + 2);
      if ( Status < 0 )
      {
        ExFreePoolWithTag(v12, 0);
      }
      else
      {
        *(_DWORD *)ByteOffset.QuadPart = 65584;
        *(_QWORD *)(ByteOffset.QuadPart + 16) = PciConfigPinToLine;
        Status = 0;
        *(_QWORD *)(ByteOffset.QuadPart + 24) = PciConfigPinToLine;
        *(_QWORD *)(ByteOffset.QuadPart + 32) = TranslateBridgeResources;
        *(_QWORD *)(ByteOffset.QuadPart + 40) = TranslateBridgeRequirements;
        *(_QWORD *)(ByteOffset.QuadPart + 8) = v12;
      }
    }
    else
    {
      Status = -1073741670;
    }
  }
  else
  {
LABEL_11:
    Status = a2->IoStatus.Status;
  }
LABEL_12:
  if ( P[0] )
  {
    ExFreePoolWithTag(P[0], 0);
  }
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 0);
  }
  return (unsigned int)Status;
}

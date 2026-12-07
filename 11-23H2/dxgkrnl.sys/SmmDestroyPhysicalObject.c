/*
 * XREFs of SmmDestroyPhysicalObject
 * Callers:
 *     ?SysMmUnreferencePhysicalObject@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@@Z
 *     SmmCreatePhysicalObject
 * Callees:
 *     McTemplateK0xxqqtpqp_EtwWriteTransfer
 */

void __fastcall SmmDestroyPhysicalObject(PSIZE_T RegionSize, char a2)
{
  _DWORD *v2; // rsi
  PVOID *v5; // rdi
  unsigned __int64 v6; // rcx
  volatile signed __int64 *v7; // rax
  void *v8; // rcx

  v2 = (_DWORD *)RegionSize + 11;
  v5 = (PVOID *)(RegionSize + 1);
  if ( (Microsoft_Windows_DxgKrnl_SysMmEnableBits & 1) != 0 )
  {
    McTemplateK0xxqqtpqp_EtwWriteTransfer(
      RegionSize[2],
      &DestroyPhysicalObject,
      (*v2 >> 5) & 0xF,
      *RegionSize,
      RegionSize[1],
      (*v2 >> 1) & 0xF,
      (*v2 >> 10) & 3,
      (*v2 >> 9) & 1,
      RegionSize[2],
      (*v2 >> 5) & 0xF,
      RegionSize);
  }
  if ( a2 )
  {
    v6 = (unsigned int)*v2;
    if ( (v6 & 0x200) == 0 )
    {
      if ( (((unsigned int)v6 >> 1) & 0xF) == 1 )
      {
        ObfDereferenceObject(*v5);
      }
      else if ( (((unsigned int)v6 >> 1) & 0xF) == 2 )
      {
        MmFreePagesFromMdl((PMDL)*v5);
      }
      else if ( (((unsigned int)v6 >> 1) & 0xF) != 3 )
      {
        if ( (((unsigned int)v6 >> 1) & 0xF) == 4 )
        {
          ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v5, RegionSize, 0x8000u);
        }
        else if ( (((unsigned int)v6 >> 1) & 0xF) == 5 )
        {
          MmFreeContiguousMemory(*v5);
        }
        else
        {
          WdLogSingleEntry5(0LL, 484LL, 1LL, (__int64)RegionSize, (v6 >> 1) & 0xF, 0LL);
        }
      }
    }
  }
  _InterlockedExchangeAdd64(&qword_1C0140CD8, -(__int64)*RegionSize);
  v7 = (volatile signed __int64 *)&unk_1C0140CE8;
  if ( (*v2 & 1) == 0 )
  {
    v7 = (volatile signed __int64 *)&unk_1C0140CE0;
  }
  _InterlockedExchangeAdd64(v7, -(__int64)*RegionSize);
  v8 = (void *)RegionSize[3];
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  ExFreePoolWithTag(RegionSize, 0);
}

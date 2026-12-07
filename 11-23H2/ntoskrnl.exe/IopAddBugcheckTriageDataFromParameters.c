/*
 * XREFs of IopAddBugcheckTriageDataFromParameters
 * Callers:
 *     IopUpdateMinidumpContext
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopAddBugcheckPnpTriageData
 *     IopAddBugcheckPnpWatchdogTriageData
 *     IopAddBugcheckPowerTriageData
 *     IopAddBugcheckTriageDeviceNode
 *     IopAddBugcheckTriageThread
 *     KiIsAddressRangeValid
 *     memset
 *     PnpInitializeTriageBlock
 *     PnpSaveGlobalsToMinidump
 *     PopInternalAddToDumpFile
 */

char __fastcall IopAddBugcheckTriageDataFromParameters(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 MaxDataSize)
{
  char result; // al
  __int64 v10; // rcx
  unsigned __int64 v11; // rbp
  __int64 v12; // rcx
  __int64 v13; // r8
  char v14; // dl
  ULONG *v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  unsigned int v19; // r8d
  ULONG v20[20]; // [rsp+20h] [rbp-68h] BYREF

  IoAddTriageDumpDataBlock(a2 & 0xFFFFFFFFFFFFF000uLL, (PVOID)0x1000);
  IoAddTriageDumpDataBlock(a3 & 0xFFFFFFFFFFFFF000uLL, (PVOID)0x1000);
  IoAddTriageDumpDataBlock(a4 & 0xFFFFFFFFFFFFF000uLL, (PVOID)0x1000);
  result = IoAddTriageDumpDataBlock(MaxDataSize & 0xFFFFFFFFFFFFF000uLL, (PVOID)0x1000);
  if ( a1 == 205 || a1 == 214 )
  {
    result = IoAddTriageDumpDataBlock((a2 - 4096) & 0xFFFFFFFFFFFFF000uLL, (PVOID)0x1000);
  }
  if ( a1 == 335 || a1 == 348 )
  {
    result = KiIsAddressRangeValid(MaxDataSize, 16LL);
    if ( result )
    {
      result = IoAddTriageDumpDataBlock(MaxDataSize, (PVOID)0x10);
      v10 = *(_QWORD *)(MaxDataSize + 8);
      if ( v10 )
      {
        result = IopAddBugcheckTriageThread(v10);
      }
    }
  }
  switch ( a1 )
  {
    case 412:
      if ( a3 )
      {
        v11 = a2 - 16;
        if ( v11 <= 0x40 && (v11 & 0xF) == 0 )
        {
          v12 = a3;
          return IopAddBugcheckTriageThread(v12);
        }
      }
      return result;
    case 159:
      if ( a2 == 4 )
      {
        result = PnpSaveGlobalsToMinidump();
        if ( a4 )
        {
          return IopAddBugcheckPnpTriageData(a4, MaxDataSize);
        }
      }
      else if ( a2 == 3 )
      {
        return IopAddBugcheckPowerTriageData(a3, a4, MaxDataSize);
      }
      return result;
    case 469:
      PnpSaveGlobalsToMinidump();
      v13 = a4;
      v14 = 1;
      v15 = (ULONG *)a3;
      return IopAddBugcheckPnpWatchdogTriageData((__int64)v15, v14, v13);
    case 160:
      if ( a2 == 1560 )
      {
        v12 = a4;
        return IopAddBugcheckTriageThread(v12);
      }
      if ( a2 == 1561 )
      {
        result = IopAddBugcheckTriageDeviceNode(*(_QWORD *)(a3 + 48));
        if ( MaxDataSize )
        {
          return IopAddBugcheckTriageDeviceNode(MaxDataSize);
        }
        return result;
      }
      if ( a2 != 15 )
      {
        result = a2 + 16;
        if ( (unsigned __int64)(a2 - 240) > 1 )
        {
          return result;
        }
      }
      memset(v20, 0, sizeof(v20));
      PnpSaveGlobalsToMinidump();
      PnpInitializeTriageBlock(v20);
      v13 = MaxDataSize;
      v15 = v20;
      v14 = 0;
      return IopAddBugcheckPnpWatchdogTriageData((__int64)v15, v14, v13);
    case 257:
      if ( a3 )
      {
        return result;
      }
      result = KiIsAddressRangeValid(a4, 48896LL);
      if ( !result )
      {
        return result;
      }
      IoAddTriageDumpDataBlock(a4, (PVOID)0xBF00);
      IoAddTriageDumpDataBlock(*(_QWORD *)(a4 + 35264), (PVOID)0x4D0);
      v16 = *(_QWORD *)(a4 + 8);
      if ( KiIsAddressRangeValid(v16, 2320LL) )
      {
        IopAddBugcheckTriageThread(v16);
      }
      v17 = 0x2000LL;
      v18 = (*(_QWORD *)(*(_QWORD *)(a4 + 35264) + 152LL) - 4096LL) & 0xFFFFFFFFFFFFF000uLL;
      return IoAddTriageDumpDataBlock(v18, (PVOID)v17);
    case 416:
      IopAddBugcheckTriageThread(a4);
      return PopInternalAddToDumpFile(0LL, 0, 0LL);
    case 292:
      result = KiIsAddressRangeValid(a3, 128LL);
      if ( result )
      {
        v19 = *(_DWORD *)(a3 + 20);
        v17 = 72 * (unsigned int)*(unsigned __int16 *)(a3 + 10) + 128;
        v18 = a3;
        if ( v19 >= (unsigned int)v17 )
        {
          v17 = v19;
        }
        return IoAddTriageDumpDataBlock(v18, (PVOID)v17);
      }
      break;
  }
  return result;
}

/*
 * XREFs of IppMulticastTraceInfo
 * Callers:
 *     IppAddSourcesToMulticastGroup
 *     IppCreateMulticastSessionStateComplete
 *     IppModifyMulticastGroupUnderLock
 *     IppRemoveSourcesFromMulticastGroup
 *     IppSetMulticastDiscoveryVersion
 * Callees:
 *     McTemplateK0qqqqbr3q_EtwWriteTransfer
 */

void __fastcall IppMulticastTraceInfo(int a1, _DWORD *a2, __int64 a3, char a4)
{
  int v5; // eax
  int v6; // r9d

  if ( a2 && *(int **)(*(_QWORD *)a2 + 40LL) == &Ipv4Global )
  {
    if ( (unk_1C022270D & 8) != 0 )
    {
      if ( a3 )
      {
        v5 = *(_DWORD *)a3;
      }
      else
      {
        LOBYTE(v5) = 0;
      }
      McTemplateK0qqqqbr3q_EtwWriteTransfer((__int64)&Ipv4Global, (__int64)a2, a3, a1, a2[2], v5, 0, 0LL, a4);
    }
  }
  else if ( (unk_1C022270D & 8) != 0 )
  {
    if ( a2 )
    {
      v6 = a2[2];
    }
    else
    {
      LOBYTE(v6) = 0;
    }
    McTemplateK0qqqqbr3q_EtwWriteTransfer(
      a3 & -(__int64)(a3 != 0),
      (__int64)a2,
      -a3,
      a1,
      v6,
      0,
      a3 != 0 ? 0x10 : 0,
      a3 & -(__int64)(a3 != 0),
      a4);
  }
}

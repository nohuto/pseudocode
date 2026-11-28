/*
 * XREFs of IppMulticastTraceInfo @ 0x1C008D8E0
 * Callers:
 *     IppCreateMulticastSessionStateComplete @ 0x1C008D460 (IppCreateMulticastSessionStateComplete.c)
 *     IppModifyMulticastGroupUnderLock @ 0x1C008D618 (IppModifyMulticastGroupUnderLock.c)
 *     IppRemoveSourcesFromMulticastGroup @ 0x1C008D800 (IppRemoveSourcesFromMulticastGroup.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C008D874 (IppAddSourcesToMulticastGroup.c)
 *     IppSetMulticastDiscoveryVersion @ 0x1C018C5D8 (IppSetMulticastDiscoveryVersion.c)
 * Callees:
 *     McTemplateK0qqqqbr3q_EtwWriteTransfer @ 0x1C018C708 (McTemplateK0qqqqbr3q_EtwWriteTransfer.c)
 */

void __fastcall IppMulticastTraceInfo(int a1, _DWORD *a2, int *a3, char a4)
{
  int v5; // eax
  int v6; // r9d

  if ( a2 && *(int **)(*(_QWORD *)a2 + 40LL) == &Ipv4Global )
  {
    if ( (byte_1C021908D & 8) != 0 )
    {
      if ( a3 )
        v5 = *a3;
      else
        LOBYTE(v5) = 0;
      McTemplateK0qqqqbr3q_EtwWriteTransfer(
        (unsigned int)&Ipv4Global,
        (_DWORD)a2,
        (_DWORD)a3,
        a1,
        a2[2],
        v5,
        0,
        0LL,
        a4);
    }
  }
  else if ( (byte_1C021908D & 8) != 0 )
  {
    if ( a2 )
      v6 = a2[2];
    else
      LOBYTE(v6) = 0;
    McTemplateK0qqqqbr3q_EtwWriteTransfer(
      a3 != 0LL ? 0x10 : 0,
      (_DWORD)a2,
      (_DWORD)a3,
      a1,
      v6,
      0,
      a3 != 0LL ? 0x10 : 0,
      (__int64)a3,
      a4);
  }
}

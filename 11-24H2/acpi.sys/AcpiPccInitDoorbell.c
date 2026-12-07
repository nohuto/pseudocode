/*
 * XREFs of AcpiPccInitDoorbell
 * Callers:
 *     AcpiPccInitType0Subspace
 *     AcpiPccInitType1Subspace
 *     AcpiPccInitType2Subspace
 *     AcpiPccInitType34Subspace
 * Callees:
 *     AcpiGetDriverProxyEndpoint
 *     AcpiPccInitMapRegister
 */

__int64 __fastcall AcpiPccInitDoorbell(char *DeferredContext, _DWORD *Buffer, __int64 a3, __int64 a4, char a5)
{
  int inited; // ecx
  int v10; // eax
  int v12; // eax
  PKDEFERRED_ROUTINE DeferredRoutine[5]; // [rsp+20h] [rbp-28h] BYREF

  DeferredRoutine[0] = 0LL;
  if ( DeferredContext )
  {
    if ( RtlIsZeroMemory(Buffer, 0xCuLL) )
    {
      v10 = (a5 != 0) - 1;
      inited = v10 & 0xC000000D;
      if ( v10 >= 0 )
      {
        return (unsigned int)inited;
      }
    }
    else if ( (a3 & a4) != 0 )
    {
      inited = -1073741811;
    }
    else
    {
      v12 = Buffer[2];
      *((_QWORD *)DeferredContext + 13) = *(_QWORD *)Buffer;
      *((_DWORD *)DeferredContext + 28) = v12;
      *((_QWORD *)DeferredContext + 11) = a3;
      *((_QWORD *)DeferredContext + 10) = a4;
      inited = AcpiPccInitMapRegister(DeferredContext + 104, (_QWORD *)DeferredContext + 12);
      if ( inited >= 0 )
      {
        AcpiGetDriverProxyEndpoint(DeferredRoutine, (__int64)AcpiPccRingDoorbell);
        KeInitializeDpc((PRKDPC)(DeferredContext + 496), DeferredRoutine[0], DeferredContext);
        KeSetImportanceDpc((PRKDPC)(DeferredContext + 496), MediumHighImportance);
        return 0;
      }
    }
    *((_DWORD *)DeferredContext + 204) = 3;
    return (unsigned int)inited;
  }
  return (unsigned int)-1073741811;
}

/*
 * XREFs of PiProcessReenumeration
 * Callers:
 *     PnpDeviceActionWorker
 * Callees:
 *     ObfDereferenceObject
 *     PiMarkDeviceTreeForReenumeration
 *     PipClearDevNodeFlags
 *     PipProcessDevNodeTree
 */

__int64 __fastcall PiProcessReenumeration(__int64 a1)
{
  _QWORD *v2; // rcx
  __int64 v3; // rdi
  int v4; // esi
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0LL;
  v2 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(v2[39] + 40LL);
  if ( (unsigned int)(*(_DWORD *)(v3 + 300) - 789) <= 1 )
  {
    ObfDereferenceObject(v2);
    return 3221225558LL;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 24) == 8 )
    {
      if ( *(_BYTE *)(a1 + 32) )
      {
        PipClearDevNodeFlags(*(_QWORD *)(v2[39] + 40LL), 0x80000000);
      }
      v4 = 1;
    }
    else
    {
      v4 = 2;
    }
    PiMarkDeviceTreeForReenumeration(v3, v4 != 1);
    BYTE4(v6) = PnPBootDriversInitialized;
    LODWORD(v6) = 3;
    PipProcessDevNodeTree(v3, a1, (__int64)&v6, v4, 0, 0, 0);
    return 0LL;
  }
}

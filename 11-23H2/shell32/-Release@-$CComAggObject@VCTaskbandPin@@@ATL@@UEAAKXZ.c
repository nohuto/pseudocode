/*
 * XREFs of ?Release@?$CComAggObject@VCTaskbandPin@@@ATL@@UEAAKXZ @ 0x18049E720
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z @ 0x18049E330 (--_G-$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComAggObject<CTaskbandPin>::Release(_DWORD *a1)
{
  int v1; // ebx
  unsigned int v2; // ebx

  v1 = a1[2];
  if ( v1 == 0x7FFFFFFF )
  {
    return 2147483646;
  }
  else
  {
    v2 = v1 - 1;
    a1[2] = v2;
    if ( !v2 )
    {
      _InterlockedIncrement(&dword_180827B18);
      if ( a1 )
        ATL::CComAggObject<CTaskbandPin>::`scalar deleting destructor'(a1);
      _InterlockedDecrement(&dword_180827B18);
    }
  }
  return v2;
}

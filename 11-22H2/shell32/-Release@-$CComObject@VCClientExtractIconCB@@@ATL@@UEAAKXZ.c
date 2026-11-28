/*
 * XREFs of ?Release@?$CComObject@VCClientExtractIconCB@@@ATL@@UEAAKXZ @ 0x1804B6470
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$CComObject@VCClientExtractIconCB@@@ATL@@QEAAPEAXI@Z @ 0x1804B546C (--_G-$CComObject@VCClientExtractIconCB@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComObject<CClientExtractIconCB>::Release(_DWORD *a1)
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
      _InterlockedIncrement(&dword_180827B08);
      if ( a1 )
        ATL::CComObject<CClientExtractIconCB>::`scalar deleting destructor'(a1);
      _InterlockedDecrement(&dword_180827B08);
    }
  }
  return v2;
}

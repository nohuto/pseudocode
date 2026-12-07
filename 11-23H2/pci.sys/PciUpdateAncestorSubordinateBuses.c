/*
 * XREFs of PciUpdateAncestorSubordinateBuses
 * Callers:
 *     PciCaptureBusNumbers
 *     PciConfigureBusNumbers
 * Callees:
 *     PciExtendBusNumberRange
 */

void __fastcall PciUpdateAncestorSubordinateBuses(__int64 a1, unsigned __int8 a2)
{
  unsigned int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // rcx

  if ( a1 )
  {
    v2 = a2;
    v3 = a1;
    do
    {
      v4 = *(_QWORD *)(v3 + 144);
      if ( !v4 )
      {
        break;
      }
      if ( v2 <= (unsigned __int8)*(_DWORD *)(v3 + 296) )
      {
        break;
      }
      PciExtendBusNumberRange(v4, v2);
      v3 = *(_QWORD *)(v3 + 104);
    }
    while ( v3 );
  }
}

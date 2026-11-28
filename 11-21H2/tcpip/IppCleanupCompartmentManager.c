/*
 * XREFs of IppCleanupCompartmentManager @ 0x1C017CAA0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppRemoveCompartment @ 0x1C017CCA8 (IppRemoveCompartment.c)
 */

void __fastcall IppCleanupCompartmentManager(__int64 a1)
{
  unsigned int i; // edi
  _QWORD *v3; // rsi
  _QWORD *v4; // rbx

  for ( i = 0; i < *(_DWORD *)(a1 + 19836); ++i )
  {
    v3 = (_QWORD *)(*(_QWORD *)(a1 + 19840) + 16LL * i);
    while ( 1 )
    {
      v4 = (_QWORD *)*v3;
      if ( (_QWORD *)*v3 == v3 )
        break;
      IppRemoveCompartment(v4 - 6);
      IppDereferenceCompartment(v4 - 6);
    }
  }
  ExFreePoolWithTag(*(PVOID *)(a1 + 19840), 0);
}

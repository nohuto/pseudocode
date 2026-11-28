/*
 * XREFs of IppCleanupCompartmentManager @ 0x1C018B030
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0049288 (IppDereferenceCompartment.c)
 *     IppRemoveCompartment @ 0x1C018B238 (IppRemoveCompartment.c)
 */

void __fastcall IppCleanupCompartmentManager(__int64 a1)
{
  unsigned int i; // esi
  _QWORD *v3; // rdi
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

/*
 * XREFs of VfZwCreateSymbolicLinkObject_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckObjectAttributes
 *     ViZwCheckUnicodeString
 *     ViZwCheckVirtualAddress
 *     ViZwShouldCheck
 */

void __fastcall VfZwCreateSymbolicLinkObject_Entry(__int64 a1)
{
  if ( (unsigned int)ViZwShouldCheck() )
  {
    ViZwCheckVirtualAddress(*(_QWORD *)(a1 + 32), *(_QWORD *)a1);
    ViZwCheckObjectAttributes(*(_QWORD *)(a1 + 16), *(_QWORD *)a1);
    ViZwCheckUnicodeString(*(unsigned __int16 **)(a1 + 8), *(_QWORD *)a1);
  }
}

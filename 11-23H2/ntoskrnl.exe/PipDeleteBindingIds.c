/*
 * XREFs of PipDeleteBindingIds
 * Callers:
 *     PipConvertResolutionsToReservations
 *     PipDeleteDependencyNode
 * Callees:
 *     PipFreeBindingId
 */

void __fastcall PipDeleteBindingIds(__int64 a1)
{
  _QWORD *v1; // rbx
  UNICODE_STRING *v2; // rcx
  wchar_t *Buffer; // rax

  v1 = (_QWORD *)(a1 + 56);
  while ( (_QWORD *)*v1 != v1 )
  {
    v2 = (UNICODE_STRING *)v1[1];
    if ( *(_QWORD **)&v2->Length != v1 || (Buffer = v2->Buffer, *(UNICODE_STRING **)Buffer != v2) )
    {
      __fastfail(3u);
    }
    v1[1] = Buffer;
    *(_QWORD *)Buffer = v1;
    PipFreeBindingId(v2);
  }
}

/*
 * XREFs of ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@XZ @ 0x1802E38A4
 * Callers:
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x18024239C (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonBuilder::cbegin(unsigned int **a1, __int64 a2)
{
  __int64 i; // r8
  unsigned int *v3; // r9
  __int64 result; // rax

  LODWORD(i) = 0;
  if ( *((_DWORD *)a1 + 2) )
  {
    for ( i = **a1; ; i = *v3 )
    {
      v3 = &(*a1)[i];
      if ( *((_BYTE *)v3 + 7) != 0xFD )
        break;
    }
  }
  *(_QWORD *)a2 = a1;
  result = a2;
  *(_DWORD *)(a2 + 8) = i;
  return result;
}

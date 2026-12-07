/*
 * XREFs of VhdDeferredAutoAttachVirtualDisks
 * Callers:
 *     PipOobeCompleteAsyncCallback
 * Callees:
 *     ExFreePoolWithTag
 *     VhdiAutoAttachOneVhd
 */

void VhdDeferredAutoAttachVirtualDisks()
{
  char *v0; // rbx
  __int64 v1; // rax

  while ( 1 )
  {
    v0 = (char *)qword_140CF8460;
    if ( qword_140CF8460 == &qword_140CF8460 )
    {
      break;
    }
    if ( *((PVOID **)qword_140CF8460 + 1) != &qword_140CF8460
      || (v1 = *(_QWORD *)qword_140CF8460, *(PVOID *)(*(_QWORD *)qword_140CF8460 + 8LL) != qword_140CF8460) )
    {
      __fastfail(3u);
    }
    qword_140CF8460 = *(PVOID *)qword_140CF8460;
    *(_QWORD *)(v1 + 8) = &qword_140CF8460;
    VhdiAutoAttachOneVhd((_WORD *)v0 + 18, v0 + 20, *((_DWORD *)v0 + 4));
    ExFreePoolWithTag(v0, 0);
  }
}

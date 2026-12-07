/*
 * XREFs of MiLogRetpolineImageLoadEvents
 * Callers:
 *     MiApplyBootLoadedDriversFixups
 *     MmLoadSystemImageEx
 * Callees:
 *     MiConstructNonRetpolineImageLoadRecord
 *     MiLogNonRetpolineImageLoadEvent
 *     RtlIsImageFullyRetpolined
 */

void __fastcall MiLogRetpolineImageLoadEvents(__int64 a1)
{
  char *Record; // rax
  char **v3; // rcx

  if ( !(unsigned int)RtlIsImageFullyRetpolined(*(void **)(a1 + 48)) )
  {
    if ( *(_QWORD *)&qword_140C699A8 )
    {
      MiLogNonRetpolineImageLoadEvent(a1 + 88, *(_DWORD *)(a1 + 120), *(unsigned int *)(a1 + 156));
    }
    else
    {
      Record = MiConstructNonRetpolineImageLoadRecord(a1);
      if ( Record )
      {
        v3 = (char **)qword_140C65938;
        if ( *(PVOID **)qword_140C65938 != &qword_140C65930 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)Record = &qword_140C65930;
        *((_QWORD *)Record + 1) = v3;
        *v3 = Record;
        qword_140C65938 = (__int64)Record;
      }
    }
  }
}

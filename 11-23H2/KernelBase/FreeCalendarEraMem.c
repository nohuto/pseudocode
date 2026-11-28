/*
 * XREFs of FreeCalendarEraMem @ 0x180142328
 * Callers:
 *     BuildCalEraFromReg @ 0x180141AD8 (BuildCalEraFromReg.c)
 *     InitJapaneseEraStruct @ 0x1801424C0 (InitJapaneseEraStruct.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeCalendarEraMem(char *P)
{
  __int64 v1; // rdi
  PVOID *v3; // rbx
  void *v4; // r8
  void *v5; // r8
  void *v6; // r8
  void *v7; // r8

  if ( P )
  {
    v1 = *(unsigned __int16 *)P;
    if ( (_WORD)v1 )
    {
      v3 = (PVOID *)&P[8 * v1];
      do
      {
        if ( *v3 )
        {
          v4 = (void *)*((_QWORD *)*v3 + 2);
          if ( v4 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
          v5 = (void *)*((_QWORD *)*v3 + 4);
          if ( v5 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
          v6 = (void *)*((_QWORD *)*v3 + 3);
          if ( v6 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
          v7 = (void *)*((_QWORD *)*v3 + 5);
          if ( v7 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
          if ( *v3 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v3);
        }
        --v3;
        LOWORD(v1) = v1 - 1;
      }
      while ( (_WORD)v1 );
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
}

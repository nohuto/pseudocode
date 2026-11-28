/*
 * XREFs of sub_1C00336E0 @ 0x1C00336E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

void __fastcall sub_1C00336E0(
        KBUGCHECK_CALLBACK_REASON Reason,
        struct _KBUGCHECK_REASON_CALLBACK_RECORD *Record,
        _DWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  ULONG_PTR v5; // rdi
  int v6; // eax
  bool v7; // zf

  if ( ReasonSpecificDataLength >= 0x30 )
  {
    if ( qword_1C00496C0 )
    {
      v5 = *(_QWORD *)(qword_1C00496C0 + 64);
      sub_1C00117B0(v5, *(_DWORD *)v5, 0x4F444648u);
      if ( *(_QWORD *)(v5 + 5952) )
      {
        v6 = *(_DWORD *)(v5 + 5960);
        if ( v6 )
        {
          v7 = ReasonSpecificData[2] == 0;
          ReasonSpecificData[10] = v6;
          if ( !v7 )
          {
            *((_OWORD *)ReasonSpecificData + 1) = xmmword_1C0044860;
            *((_QWORD *)ReasonSpecificData + 4) = *(_QWORD *)(v5 + 5952);
          }
        }
      }
    }
  }
}

/*
 * XREFs of sub_1C0033760 @ 0x1C0033760
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

void __fastcall sub_1C0033760(
        KBUGCHECK_CALLBACK_REASON Reason,
        struct _KBUGCHECK_REASON_CALLBACK_RECORD *Record,
        _DWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  ULONG_PTR v5; // rdi
  bool v6; // zf

  if ( ReasonSpecificDataLength >= 0x30 && qword_1C00496C0 )
  {
    v5 = *(_QWORD *)(qword_1C00496C0 + 64);
    sub_1C00117B0(v5, *(_DWORD *)v5, 0x4F444648u);
    v6 = ReasonSpecificData[2] == 0;
    ReasonSpecificData[10] = *(_DWORD *)(*(_QWORD *)(v5 + 1096) + 72LL) + 7168;
    if ( !v6 )
    {
      *((_QWORD *)ReasonSpecificData + 4) = v5;
      *((_OWORD *)ReasonSpecificData + 1) = xmmword_1C0044870;
    }
  }
}

/*
 * XREFs of PciIoArbiter_OverrideConflict
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall PciIoArbiter_OverrideConflict(__int64 a1, __int64 a2)
{
  char v3; // di
  unsigned __int8 Attributes; // r9
  _QWORD *Owner; // rdx
  unsigned __int64 Start; // rax
  unsigned __int64 v8; // r8
  bool v9; // cf
  __int64 v10; // rax
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+20h] [rbp-28h] BYREF
  PRTL_RANGE Range; // [rsp+58h] [rbp+10h] BYREF

  Range = 0LL;
  memset(&Iterator, 0, sizeof(Iterator));
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 36LL) & 2) == 0 )
  {
    return 0;
  }
  v3 = 0;
  RtlGetFirstRange(*(PRTL_RANGE_LIST *)(a1 + 48), &Iterator, &Range);
  while ( Range )
  {
    Start = Range->Start;
    v8 = *(_QWORD *)(a2 + 16);
    v9 = v8 < Range->Start;
    if ( v8 > Range->Start )
    {
      if ( Range->End < v8 )
      {
        goto LABEL_10;
      }
      v9 = v8 < Start;
    }
    if ( !v9 || *(_QWORD *)(a2 + 24) >= Start )
    {
      Attributes = Range->Attributes;
      if ( (Attributes & *(_BYTE *)(a2 + 67)) == 0 )
      {
        Owner = Range->Owner;
        if ( Owner != *(_QWORD **)(*(_QWORD *)(a2 + 32) + 32LL)
          || ((Attributes >> 2) & ((*(_BYTE *)(*(_QWORD *)(a2 + 40) + 36LL) & 2) != 0)) == 0 )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 4LL) & 0x40) == 0 )
          {
            return 0;
          }
          if ( Owner && (PDRIVER_OBJECT)Owner[1] == PciDriverObject )
          {
            v10 = Owner[8];
            goto LABEL_22;
          }
          v10 = 0LL;
          if ( Owner )
          {
LABEL_22:
            if ( !v10 || !*(_BYTE *)(v10 + 48) )
            {
              return 0;
            }
          }
        }
        v3 = 1;
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 24);
        *(_QWORD *)a2 = v8;
      }
    }
LABEL_10:
    RtlGetNextRange(&Iterator, &Range, 1u);
  }
  return v3;
}

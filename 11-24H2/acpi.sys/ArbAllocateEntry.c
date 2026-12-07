/*
 * XREFs of ArbAllocateEntry
 * Callers:
 *     IrqArbAllocateEntry
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ArbAllocateEntry(__int64 a1, unsigned __int64 a2)
{
  char v2; // r14
  unsigned __int64 v5; // rbx
  char v6; // di
  __int64 result; // rax
  __int64 v8; // rax
  __int16 v9; // ax
  unsigned __int64 v10; // rcx
  unsigned int v11; // edi
  _QWORD *i; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rbx

  v2 = 0;
  v5 = a2;
  v6 = 0;
LABEL_2:
  while ( v5 >= a2 && *(_QWORD *)(v5 + 32) )
  {
    result = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(a1 + 224))(a1, v5);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( !v2 )
    {
      goto LABEL_17;
    }
    v8 = *(_QWORD *)(v5 + 40);
    v2 = 0;
    *(_QWORD *)(v5 + 120) = 0LL;
    if ( *(_QWORD *)(v8 + 16) )
    {
      (*(void (__fastcall **)(__int64, unsigned __int64))(a1 + 264))(a1, v5);
      v9 = *(_WORD *)(v5 + 64);
      if ( (v9 & 0x40) != 0 )
      {
        *(_WORD *)(v5 + 64) = v9 & 0xFFBF;
      }
      else
      {
        v10 = *(_QWORD *)v5 - 1LL;
        if ( v10 <= *(_QWORD *)v5
          && v10 >= **(_QWORD **)(v5 + 40)
          && *(_QWORD *)&SharedUserData.InterruptTime.LowPart <= (unsigned __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                                                                  + 10000000LL) )
        {
          *(_QWORD *)(v5 + 24) = v10;
          goto LABEL_18;
        }
LABEL_17:
        while ( (*(unsigned __int8 (__fastcall **)(__int64, unsigned __int64))(a1 + 240))(a1, v5) )
        {
LABEL_18:
          if ( (*(unsigned __int8 (__fastcall **)(__int64, unsigned __int64))(a1 + 248))(a1, v5) )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v5 + 40) + 16LL) )
            {
              (*(void (__fastcall **)(__int64, unsigned __int64))(a1 + 256))(a1, v5);
            }
            else
            {
              *(_DWORD *)(*(_QWORD *)(v5 + 32) + 88LL) = 2;
            }
            v5 += 80LL;
            goto LABEL_2;
          }
        }
      }
    }
    if ( (*(_BYTE *)(v5 + 64) & 0x20) != 0 )
    {
      v6 = 1;
    }
    if ( v5 == a2 )
    {
      v11 = v6 != 0 ? -1073739512 : -1073741823;
      goto LABEL_28;
    }
    v2 = 1;
    v5 -= 80LL;
  }
  for ( i = (_QWORD *)(a2 + 32); *i; i += 10 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 128))(
      *(_QWORD *)(i[1] + 40LL),
      *(i - 4),
      *(_QWORD *)(*i + 72LL));
    v13 = i[1];
    v14 = *i;
    *(_QWORD *)(v14 + 80) = *(_QWORD *)(v13 + 40);
  }
  v11 = 0;
LABEL_28:
  if ( *(_QWORD *)(a2 + 32) )
  {
    v15 = a2 + 64;
    do
    {
      if ( (*(_BYTE *)v15 & 0x10) != 0 )
      {
        ExFreePoolWithTag(*(PVOID *)(v15 + 8), 0);
        *(_QWORD *)(v15 + 8) = 0LL;
        *(_WORD *)v15 &= ~0x10u;
      }
      v15 += 80LL;
    }
    while ( *(_QWORD *)(v15 - 32) );
  }
  return v11;
}

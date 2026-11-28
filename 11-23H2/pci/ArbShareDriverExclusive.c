/*
 * XREFs of ArbShareDriverExclusive @ 0x1C0057B60
 * Callers:
 *     ArbFindSuitableRange @ 0x1C0057220 (ArbFindSuitableRange.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     RtlGetFirstRange_0 @ 0x1C000D6D5 (RtlGetFirstRange_0.c)
 *     RtlGetNextRange_0 @ 0x1C000D6E7 (RtlGetNextRange_0.c)
 */

char __fastcall ArbShareDriverExclusive(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  char v4; // si
  int v6; // eax
  int v7; // eax
  __int64 v8; // rcx
  PRTL_RANGE v9; // rdx
  unsigned __int64 Start; // rcx
  unsigned __int64 v11; // rax
  bool v12; // cf
  unsigned __int8 Attributes; // r8
  _DEVICE_OBJECT *Owner; // rcx
  unsigned __int8 Flags; // al
  __int64 v17; // rdx
  __int64 v18; // rax
  PRTL_RANGE Range; // [rsp+30h] [rbp-58h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-50h] BYREF
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+40h] [rbp-48h] BYREF
  wchar_t PropertyBuffer[8]; // [rsp+60h] [rbp-28h] BYREF

  Range = 0LL;
  v3 = *(_QWORD *)(a2 + 32);
  v4 = 0;
  memset(&Iterator, 0, sizeof(Iterator));
  ResultLength = 0;
  v6 = *(_DWORD *)(v3 + 44);
  if ( (v6 & 2) != 0 )
  {
    v4 = 1;
  }
  else if ( (v6 & 4) == 0
         && IoGetDeviceProperty(
              *(PDEVICE_OBJECT *)(v3 + 32),
              DevicePropertyEnumeratorName,
              0xAu,
              PropertyBuffer,
              &ResultLength) >= 0 )
  {
    v7 = _wcsicmp(PropertyBuffer, L"ROOT");
    v8 = *(_QWORD *)(a2 + 32);
    if ( v7 )
    {
      *(_DWORD *)(v8 + 44) |= 4u;
    }
    else
    {
      *(_DWORD *)(v8 + 44) |= 2u;
      v4 = 1;
    }
  }
  RtlGetFirstRange_0(*(PRTL_RANGE_LIST *)(a1 + 48), &Iterator, &Range);
  v9 = Range;
  if ( !Range )
    return 0;
  while ( 1 )
  {
    Start = v9->Start;
    v11 = *(_QWORD *)(a2 + 16);
    v12 = v11 < v9->Start;
    if ( v11 > v9->Start )
    {
      if ( v9->End < v11 )
        goto LABEL_9;
      v12 = v11 < Start;
    }
    if ( !v12 || *(_QWORD *)(a2 + 24) >= Start )
    {
      Attributes = v9->Attributes;
      if ( (Attributes & *(_BYTE *)(a2 + 67)) == 0
        && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 2LL) == 2 || (Attributes & 2) != 0) )
      {
        Owner = (_DEVICE_OBJECT *)v9->Owner;
        if ( Owner )
        {
          if ( v4 )
          {
            Flags = v9->Flags;
            if ( (Flags & 0x40) == 0 )
            {
              if ( (Flags & 0x20) != 0
                || IoGetDeviceProperty(Owner, DevicePropertyEnumeratorName, 0xAu, PropertyBuffer, &ResultLength) < 0 )
              {
                goto LABEL_35;
              }
              if ( !_wcsicmp(PropertyBuffer, L"ROOT") )
              {
                Range->Flags |= 0x20u;
LABEL_35:
                *(_QWORD *)a2 = *(_QWORD *)(a2 + 16);
                *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 24);
                if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 2LL) != 2 )
                  return 1;
LABEL_38:
                *(_BYTE *)(a2 + 66) |= 2u;
                return 1;
              }
              Range->Flags |= 0x40u;
              v9 = Range;
            }
            v4 = 0;
          }
          v17 = *((_QWORD *)v9->Owner + 3);
          if ( v17 )
            break;
        }
      }
    }
LABEL_9:
    RtlGetNextRange_0(&Iterator, &Range, 1u);
    v9 = Range;
    if ( !Range )
      return 0;
  }
  while ( 1 )
  {
    v18 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL) + 24LL);
    if ( v18 )
      break;
LABEL_32:
    v17 = *(_QWORD *)(v17 + 24);
    if ( !v17 )
      goto LABEL_9;
  }
  while ( *(_QWORD *)(v17 + 8) != *(_QWORD *)(v18 + 8) )
  {
    v18 = *(_QWORD *)(v18 + 24);
    if ( !v18 )
      goto LABEL_32;
  }
  *(_QWORD *)a2 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 24);
  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 2LL) == 2 )
    goto LABEL_38;
  return 1;
}

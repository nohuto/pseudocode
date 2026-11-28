/*
 * XREFs of ArbShareDriverExclusive @ 0x1C005CD80
 * Callers:
 *     ArbFindSuitableRange @ 0x1C004ECE0 (ArbFindSuitableRange.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     RtlGetFirstRange_0 @ 0x1C000DFE5 (RtlGetFirstRange_0.c)
 *     RtlGetNextRange_0 @ 0x1C000DFF7 (RtlGetNextRange_0.c)
 */

char __fastcall ArbShareDriverExclusive(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  char v4; // di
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
  bool v19; // zf
  PRTL_RANGE Range; // [rsp+30h] [rbp-50h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-48h] BYREF
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+40h] [rbp-40h] BYREF
  wchar_t PropertyBuffer[8]; // [rsp+60h] [rbp-20h] BYREF

  Range = 0LL;
  ResultLength = 0;
  v3 = *(_QWORD *)(a2 + 32);
  v4 = 0;
  memset(&Iterator, 0, sizeof(Iterator));
  v6 = *(_DWORD *)(v3 + 44);
  if ( (v6 & 2) != 0 )
    goto LABEL_20;
  if ( (v6 & 4) != 0
    || IoGetDeviceProperty(
         *(PDEVICE_OBJECT *)(v3 + 32),
         DevicePropertyEnumeratorName,
         0xAu,
         PropertyBuffer,
         &ResultLength) < 0 )
  {
    goto LABEL_6;
  }
  v7 = _wcsicmp(PropertyBuffer, L"ROOT");
  v8 = *(_QWORD *)(a2 + 32);
  if ( !v7 )
  {
    *(_DWORD *)(v8 + 44) |= 2u;
LABEL_20:
    v4 = 1;
    goto LABEL_6;
  }
  *(_DWORD *)(v8 + 44) |= 4u;
LABEL_6:
  RtlGetFirstRange_0(*(PRTL_RANGE_LIST *)(a1 + 48), &Iterator, &Range);
  while ( 1 )
  {
    v9 = Range;
    if ( !Range )
      return 0;
    Start = Range->Start;
    v11 = *(_QWORD *)(a2 + 16);
    v12 = v11 < Range->Start;
    if ( v11 > Range->Start )
    {
      if ( Range->End < v11 )
        goto LABEL_10;
      v12 = v11 < Start;
    }
    if ( !v12 || *(_QWORD *)(a2 + 24) >= Start )
    {
      Attributes = Range->Attributes;
      if ( (Attributes & *(_BYTE *)(a2 + 67)) == 0
        && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 2LL) == 2 || (Attributes & 2) != 0) )
      {
        Owner = (_DEVICE_OBJECT *)Range->Owner;
        if ( Owner )
        {
          if ( v4 )
          {
            Flags = Range->Flags;
            if ( (Flags & 0x40) == 0 )
            {
              if ( (Flags & 0x20) != 0
                || IoGetDeviceProperty(Owner, DevicePropertyEnumeratorName, 0xAu, PropertyBuffer, &ResultLength) < 0 )
              {
                goto LABEL_36;
              }
              if ( !_wcsicmp(PropertyBuffer, L"ROOT") )
              {
                Range->Flags |= 0x20u;
LABEL_36:
                *(_QWORD *)a2 = *(_QWORD *)(a2 + 16);
                *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 24);
                v19 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 2LL) == 2;
                goto LABEL_38;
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
LABEL_10:
    RtlGetNextRange_0(&Iterator, &Range, 1u);
  }
  while ( 1 )
  {
    v18 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL) + 24LL);
    if ( v18 )
      break;
LABEL_33:
    v17 = *(_QWORD *)(v17 + 24);
    if ( !v17 )
      goto LABEL_10;
  }
  while ( *(_QWORD *)(v17 + 8) != *(_QWORD *)(v18 + 8) )
  {
    v18 = *(_QWORD *)(v18 + 24);
    if ( !v18 )
      goto LABEL_33;
  }
  *(_QWORD *)a2 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 24);
  v19 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 2LL) == 2;
LABEL_38:
  if ( v19 )
    *(_BYTE *)(a2 + 66) |= 2u;
  return 1;
}

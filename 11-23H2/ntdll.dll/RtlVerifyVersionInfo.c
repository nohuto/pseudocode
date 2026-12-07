/*
 * XREFs of RtlVerifyVersionInfo
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlGetVersion
 *     RtlpVerCompare
 *     RtlpVerGetConditionMask
 */

NTSTATUS RtlVerifyVersionInfo(PVOID VersionInformation, ULONG TypeMask, ULONGLONG ConditionMask)
{
  char v4; // si
  char v6; // di
  NTSTATUS result; // eax
  bool v8; // al
  int v9; // edi
  int v10; // eax
  unsigned int v11; // r10d
  int v12; // r11d
  int v13; // eax
  unsigned __int16 v14; // r9
  bool v15; // zf
  int v16; // eax
  int v17; // eax
  bool v18[16]; // [rsp+30h] [rbp-D0h] BYREF
  int VersionInformationa; // [rsp+40h] [rbp-C0h] BYREF
  int v20[68]; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int16 v21; // [rsp+154h] [rbp+54h]
  unsigned __int16 v22; // [rsp+156h] [rbp+56h]
  unsigned __int16 v23; // [rsp+158h] [rbp+58h]
  unsigned __int8 v24; // [rsp+15Ah] [rbp+5Ah]

  v4 = TypeMask;
  v6 = 0;
  if ( !TypeMask )
  {
    return STATUS_INVALID_PARAMETER;
  }
  memset_thunk_772440563353939046(v20, 0, 0x118uLL);
  VersionInformationa = 284;
  result = RtlGetVersion(&VersionInformationa);
  if ( !result )
  {
    if ( (v4 & 0x40) != 0 && *((_WORD *)VersionInformation + 140) )
    {
      v11 = 0;
      v12 = *((unsigned __int16 *)VersionInformation + 140);
      do
      {
        if ( (v12 & (1 << v11)) != 0 )
        {
          if ( (ConditionMask & 0x8000000000000000uLL) == 0LL )
          {
            return STATUS_INVALID_PARAMETER;
          }
          v13 = RtlpVerGetConditionMask(ConditionMask, 0x40u) - 6;
          if ( v13 )
          {
            if ( v13 != 1 )
            {
              return STATUS_INVALID_PARAMETER;
            }
            if ( (v23 & v14) != 0 )
            {
              v6 = 1;
            }
          }
          else if ( (v23 & v14) == 0 )
          {
            return STATUS_REVISION_MISMATCH;
          }
        }
        ++v11;
      }
      while ( v11 < 0x10 );
      if ( (unsigned int)RtlpVerGetConditionMask(ConditionMask, 0x40u) == 7 && !v6 )
      {
        return STATUS_REVISION_MISMATCH;
      }
    }
    v8 = 1;
    v18[0] = 1;
    v9 = 1;
    if ( (v4 & 2) != 0 )
    {
      if ( (ConditionMask & 0x8000000000000000uLL) != 0LL )
      {
        v9 = RtlpVerGetConditionMask(ConditionMask, 2u);
      }
      else
      {
        v9 = (unsigned __int8)(ConditionMask >> 4);
      }
      v15 = !RtlpVerCompare(v9, *((_DWORD *)VersionInformation + 1), v20[0], v18, 0);
      v8 = v18[0];
      if ( v15 )
      {
        if ( !v18[0] )
        {
          return STATUS_REVISION_MISMATCH;
        }
      }
      else if ( !v18[0] )
      {
        goto LABEL_10;
      }
    }
    if ( (v4 & 1) == 0 )
    {
      goto LABEL_6;
    }
    if ( v9 == 1 )
    {
      if ( (ConditionMask & 0x8000000000000000uLL) != 0LL )
      {
        v9 = RtlpVerGetConditionMask(ConditionMask, 1u);
      }
      else
      {
        v9 = (unsigned __int8)(ConditionMask >> 2);
      }
    }
    v15 = !RtlpVerCompare(v9, *((_DWORD *)VersionInformation + 2), v20[1], v18, 1);
    v8 = v18[0];
    if ( v15 )
    {
      if ( !v18[0] )
      {
        return STATUS_REVISION_MISMATCH;
      }
    }
    else
    {
LABEL_6:
      if ( !v8 )
      {
        goto LABEL_10;
      }
    }
    if ( (v4 & 0x20) == 0 )
    {
      goto LABEL_8;
    }
    if ( v9 == 1 )
    {
      if ( (ConditionMask & 0x8000000000000000uLL) != 0LL )
      {
        v9 = RtlpVerGetConditionMask(ConditionMask, 0x20u);
      }
      else
      {
        v9 = 0;
      }
    }
    if ( RtlpVerCompare(v9, *((unsigned __int16 *)VersionInformation + 138), v21, v18, 0) )
    {
      v8 = v18[0];
LABEL_8:
      if ( v8 )
      {
LABEL_9:
        if ( (v4 & 0x10) != 0 )
        {
          if ( v9 == 1 )
          {
            if ( (ConditionMask & 0x8000000000000000uLL) != 0LL )
            {
              v9 = RtlpVerGetConditionMask(ConditionMask, 0x10u);
            }
            else
            {
              v9 = 0;
            }
          }
          if ( !RtlpVerCompare(v9, *((unsigned __int16 *)VersionInformation + 139), v22, v18, 1) )
          {
            return STATUS_REVISION_MISMATCH;
          }
        }
      }
LABEL_10:
      if ( (v4 & 4) != 0 )
      {
        v16 = (ConditionMask & 0x8000000000000000uLL) != 0LL
            ? RtlpVerGetConditionMask(ConditionMask, 4u)
            : BYTE2(ConditionMask);
        if ( !RtlpVerCompare(v16, *((_DWORD *)VersionInformation + 3), v20[2], v18, 0) )
        {
          return STATUS_REVISION_MISMATCH;
        }
      }
      if ( (v4 & 8) != 0 )
      {
        v17 = (ConditionMask & 0x8000000000000000uLL) != 0LL ? RtlpVerGetConditionMask(ConditionMask, 8u) : 0;
        if ( !RtlpVerCompare(v17, *((_DWORD *)VersionInformation + 4), v20[3], v18, 0) )
        {
          return STATUS_REVISION_MISMATCH;
        }
      }
      if ( v4 >= 0 )
      {
        return 0;
      }
      if ( (ConditionMask & 0x8000000000000000uLL) == 0LL )
      {
        v10 = 0;
      }
      else
      {
        v10 = RtlpVerGetConditionMask(ConditionMask, 0x80u);
      }
      return !RtlpVerCompare(v10, *((unsigned __int8 *)VersionInformation + 282), v24, v18, 0) ? 0xC0000059 : 0;
    }
    if ( v18[0] )
    {
      goto LABEL_9;
    }
    return STATUS_REVISION_MISMATCH;
  }
  return result;
}

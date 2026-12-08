/*
 * XREFs of RtlQueryAtomInAtomTable
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _snwprintf_s
 *     Feature_2415126843__private_IsEnabledDeviceUsage
 *     memmove
 *     RtlpAtomMapAtomToHandleEntry
 *     RtlpLockAtomTable
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlQueryAtomInAtomTable(
        PVOID AtomTableHandle,
        RTL_ATOM Atom,
        PULONG AtomUsage,
        PULONG AtomFlags,
        PWSTR AtomName,
        PULONG AtomNameLength)
{
  int v8; // esi
  ULONG v10; // ebx
  NTSTATUS v11; // edi
  unsigned int v12; // esi
  _RTL_HANDLE_TABLE_ENTRY *v13; // rax
  _RTL_HANDLE_TABLE_ENTRY *v14; // r14
  unsigned __int16 *v15; // rax
  ULONG v16; // eax
  wchar_t Buffer[16]; // [rsp+50h] [rbp-68h] BYREF

  v8 = Atom;
  if ( !RtlpLockAtomTable((_RTL_SRWLOCK *)AtomTableHandle) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v10 = *AtomNameLength & 0xFFFFFFFE;
  if ( (unsigned __int16)v8 >= 0xC000u )
  {
    v11 = STATUS_INVALID_HANDLE;
    v13 = RtlpAtomMapAtomToHandleEntry((__int64)AtomTableHandle, v8 & 0x3FFF);
    v14 = v13;
    if ( !v13 )
    {
      goto LABEL_37;
    }
    if ( WORD1(v13[1].NextFree) != (_WORD)v8 )
    {
      goto LABEL_37;
    }
    v15 = (unsigned __int16 *)&v13[1].NextFree + 2;
    if ( !v15 )
    {
      goto LABEL_37;
    }
    v11 = 0;
    if ( AtomUsage )
    {
      *AtomUsage = *v15;
    }
    if ( AtomFlags )
    {
      *AtomFlags = HIWORD(v14[1].NextFree);
    }
    if ( !AtomName )
    {
      goto LABEL_37;
    }
    v12 = 2 * LOBYTE(v14[2].Flags);
    if ( (unsigned int)Feature_2415126843__private_IsEnabledDeviceUsage() )
    {
      if ( v12 < v10 )
      {
        goto LABEL_33;
      }
      if ( v10 >= 2 )
      {
        v12 = v10 - 2;
        goto LABEL_33;
      }
    }
    else
    {
      v16 = *AtomNameLength;
      if ( v12 < *AtomNameLength )
      {
        goto LABEL_33;
      }
      if ( v16 >= 2 )
      {
        v12 = v16 - 2;
        goto LABEL_33;
      }
    }
    *AtomNameLength = v12;
    v12 = 0;
LABEL_33:
    if ( v12 )
    {
      memmove(AtomName, (char *)&v14[2].NextFree + 2, v12);
      AtomName[(unsigned __int64)v12 >> 1] = 0;
      goto LABEL_35;
    }
LABEL_36:
    v11 = STATUS_BUFFER_TOO_SMALL;
    goto LABEL_37;
  }
  if ( (_WORD)v8 )
  {
    v11 = 0;
    if ( AtomUsage )
    {
      *AtomUsage = 1;
    }
    if ( AtomFlags )
    {
      *AtomFlags = 1;
    }
    if ( !AtomName )
    {
      goto LABEL_37;
    }
    v12 = 2 * snwprintf_s(Buffer, 0x10uLL, 0xFFFFFFFFFFFFFFFFuLL, L"#%u", v8);
    if ( v12 >= v10 )
    {
      if ( v10 < 2 )
      {
        v12 = 0;
      }
      else
      {
        v12 = v10 - 2;
      }
    }
    if ( v12 )
    {
      memmove(AtomName, Buffer, v12);
      AtomName[(unsigned __int64)v12 >> 1] = 0;
LABEL_35:
      *AtomNameLength = v12;
      goto LABEL_37;
    }
    goto LABEL_36;
  }
  v11 = STATUS_INVALID_PARAMETER;
LABEL_37:
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)AtomTableHandle + 1);
  return v11;
}

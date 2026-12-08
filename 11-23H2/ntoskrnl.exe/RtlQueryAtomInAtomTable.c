/*
 * XREFs of RtlQueryAtomInAtomTable
 * Callers:
 *     NtQueryInformationAtom
 * Callees:
 *     __security_check_cookie
 *     _snwprintf_s
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     memmove
 *     RtlpAtomMapAtomToHandleEntry
 *     RtlpLockAtomTable
 *     RtlpLookupLowBox
 */

NTSTATUS RtlQueryAtomInAtomTable(
        PVOID AtomTableHandle,
        RTL_ATOM Atom,
        PULONG AtomUsage,
        PULONG AtomFlags,
        PWSTR AtomName,
        PULONG AtomNameLength)
{
  int v8; // ebx
  ULONG v10; // r14d
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rsi
  ULONG v13; // edi
  PULONG v14; // r14
  ULONG v15; // esi
  NTSTATUS v17; // [rsp+30h] [rbp-98h]
  wchar_t DstBuf[16]; // [rsp+60h] [rbp-68h] BYREF

  v8 = Atom;
  if ( !RtlpLockAtomTable((__int64)AtomTableHandle) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v10 = *AtomNameLength & 0xFFFFFFFE;
  if ( (unsigned __int16)v8 < 0xC000u )
  {
    if ( (_WORD)v8 )
    {
      v17 = 0;
      if ( AtomUsage )
      {
        *AtomUsage = 1;
      }
      if ( AtomFlags )
      {
        *AtomFlags = 1;
      }
      if ( AtomName )
      {
        v15 = 2 * snwprintf_s(DstBuf, 0x10uLL, 0xFFFFFFFFFFFFFFFFuLL, L"#%u", v8);
        if ( v15 >= v10 )
        {
          if ( v10 < 2 )
          {
            v15 = 0;
          }
          else
          {
            v15 = v10 - 2;
          }
        }
        if ( v15 )
        {
          memmove(AtomName, DstBuf, v15);
          AtomName[(unsigned __int64)v15 >> 1] = 0;
          *AtomNameLength = v15;
        }
        else
        {
          v17 = STATUS_BUFFER_TOO_SMALL;
        }
      }
    }
    else
    {
      v17 = STATUS_INVALID_PARAMETER;
    }
    goto LABEL_34;
  }
  v17 = STATUS_INVALID_HANDLE;
  v11 = RtlpAtomMapAtomToHandleEntry((__int64)AtomTableHandle, v8 & 0x3FFF);
  v12 = v11;
  if ( v11 && *(_WORD *)(v11 + 10) == (_WORD)v8 && RtlpLookupLowBox((__int64)AtomTableHandle, v11, 0) )
  {
    v17 = 0;
    if ( AtomUsage )
    {
      *AtomUsage = *(unsigned __int16 *)(v12 + 36);
    }
    if ( AtomFlags )
    {
      *AtomFlags = *(unsigned __int16 *)(v12 + 38);
    }
    if ( AtomName )
    {
      v13 = 2 * *(unsigned __int8 *)(v12 + 40);
      if ( v13 >= v10 )
      {
        if ( v10 < 2 )
        {
          v14 = AtomNameLength;
          *AtomNameLength = v13;
          v13 = 0;
LABEL_13:
          if ( v13 )
          {
            memmove(AtomName, (const void *)(v12 + 42), v13);
            AtomName[(unsigned __int64)v13 >> 1] = 0;
            *v14 = v13;
          }
          else
          {
            v17 = STATUS_BUFFER_TOO_SMALL;
          }
          goto LABEL_34;
        }
        v13 = v10 - 2;
      }
      v14 = AtomNameLength;
      goto LABEL_13;
    }
  }
LABEL_34:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)AtomTableHandle + 1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)AtomTableHandle + 1);
  }
  KeAbPostRelease((ULONG_PTR)AtomTableHandle + 8);
  KeLeaveCriticalRegion();
  return v17;
}

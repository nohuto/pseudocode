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
  __int64 v10; // r8
  ULONG v11; // r14d
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rsi
  ULONG v14; // edi
  PULONG v15; // r14
  ULONG v16; // esi
  NTSTATUS v18; // [rsp+30h] [rbp-98h]
  wchar_t DstBuf[16]; // [rsp+60h] [rbp-68h] BYREF

  v8 = Atom;
  if ( !RtlpLockAtomTable((__int64)AtomTableHandle) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v11 = *AtomNameLength & 0xFFFFFFFE;
  if ( (unsigned __int16)v8 < 0xC000u )
  {
    if ( (_WORD)v8 )
    {
      v18 = 0;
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
        v16 = 2 * snwprintf_s(DstBuf, 0x10uLL, 0xFFFFFFFFFFFFFFFFuLL, L"#%u", v8);
        if ( v16 >= v11 )
        {
          if ( v11 < 2 )
          {
            v16 = 0;
          }
          else
          {
            v16 = v11 - 2;
          }
        }
        if ( v16 )
        {
          memmove(AtomName, DstBuf, v16);
          AtomName[(unsigned __int64)v16 >> 1] = 0;
          *AtomNameLength = v16;
        }
        else
        {
          v18 = STATUS_BUFFER_TOO_SMALL;
        }
      }
    }
    else
    {
      v18 = STATUS_INVALID_PARAMETER;
    }
    goto LABEL_34;
  }
  v18 = STATUS_INVALID_HANDLE;
  v12 = RtlpAtomMapAtomToHandleEntry((__int64)AtomTableHandle, v8 & 0x3FFF, v10);
  v13 = v12;
  if ( v12 && *(_WORD *)(v12 + 10) == (_WORD)v8 && RtlpLookupLowBox((__int64)AtomTableHandle, v12, 0) )
  {
    v18 = 0;
    if ( AtomUsage )
    {
      *AtomUsage = *(unsigned __int16 *)(v13 + 36);
    }
    if ( AtomFlags )
    {
      *AtomFlags = *(unsigned __int16 *)(v13 + 38);
    }
    if ( AtomName )
    {
      v14 = 2 * *(unsigned __int8 *)(v13 + 40);
      if ( v14 >= v11 )
      {
        if ( v11 < 2 )
        {
          v15 = AtomNameLength;
          *AtomNameLength = v14;
          v14 = 0;
LABEL_13:
          if ( v14 )
          {
            memmove(AtomName, (const void *)(v13 + 42), v14);
            AtomName[(unsigned __int64)v14 >> 1] = 0;
            *v15 = v14;
          }
          else
          {
            v18 = STATUS_BUFFER_TOO_SMALL;
          }
          goto LABEL_34;
        }
        v14 = v11 - 2;
      }
      v15 = AtomNameLength;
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
  return v18;
}

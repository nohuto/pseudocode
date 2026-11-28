/*
 * XREFs of NtfsBypassIoVolumeAttachNotification @ 0x1C0200210
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCopyUnicodeStringFromCountedString @ 0x1C0244CA0 (NtfsCopyUnicodeStringFromCountedString.c)
 */

void __fastcall NtfsBypassIoVolumeAttachNotification(__int64 a1, int a2, const UNICODE_STRING *a3)
{
  __int64 v3; // rdi
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int16 v10; // ax

  v3 = *(_QWORD *)(a1 + 11992);
  if ( v3 )
  {
    ExAcquirePushLockExclusiveEx(v3 + 16, 0LL);
    v7 = a2 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        ExAcquirePushLockExclusiveEx(v3 + 24, 0LL);
        if ( !RtlCompareUnicodeString((PCUNICODE_STRING)(v3 + 112), a3, 0) )
        {
          v8 = *(_QWORD *)(a1 + 632);
          if ( (*(_BYTE *)(v8 + 4) & 0x40) != 0 )
          {
            if ( (*(_DWORD *)(a1 + 412) & 1) == 0 )
            {
              ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(v3 + 32));
              v8 = *(_QWORD *)(a1 + 632);
            }
            *(_WORD *)(v8 + 4) &= ~0x40u;
          }
          RtlFreeUnicodeString((PUNICODE_STRING)(v3 + 112));
        }
LABEL_15:
        ExReleasePushLockEx(v3 + 24, 0LL);
      }
    }
    else if ( *(int *)(v3 + 8) > 0 )
    {
      ExAcquirePushLockExclusiveEx(v3 + 24, 0LL);
      v9 = *(_QWORD *)(a1 + 632);
      v10 = *(_WORD *)(v9 + 4);
      if ( (v10 & 0x40) == 0 )
      {
        *(_WORD *)(v9 + 4) = v10 | 0x40;
        if ( (*(_DWORD *)(a1 + 412) & 1) == 0 )
        {
          ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v3 + 32));
          ExRundownCompleted((PEX_RUNDOWN_REF)(v3 + 32));
        }
        NtfsCopyUnicodeStringFromCountedString(v3 + 112, a3->Buffer, a3->Length, 0LL);
      }
      goto LABEL_15;
    }
    ExReleasePushLockEx(v3 + 16, 0LL);
  }
}

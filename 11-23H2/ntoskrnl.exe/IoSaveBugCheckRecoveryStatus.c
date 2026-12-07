/*
 * XREFs of IoSaveBugCheckRecoveryStatus
 * Callers:
 *     KiSaveBugCheckRecoveryStatusMultipleBugChecks
 *     KiSaveBugCheckRecoveryStatusPhase0
 *     KiSaveBugCheckRecoveryStatusPhase1
 *     KiSaveBugCheckRecoveryStatusPhase2
 * Callees:
 *     __security_check_cookie
 *     WheaLogInternalEvent
 */

void __fastcall IoSaveBugCheckRecoveryStatus(int *a1)
{
  int v2; // ecx
  int v3; // r9d
  int v4; // ecx
  int v5; // r8d
  _WHEA_EVENT_LOG_ENTRY *p_Entry; // rcx
  _OWORD v7[2]; // [rsp+20h] [rbp-59h] BYREF
  __int64 v8; // [rsp+40h] [rbp-39h]
  _OWORD v9[2]; // [rsp+48h] [rbp-31h] BYREF
  __int16 v10; // [rsp+68h] [rbp-11h]
  char v11; // [rsp+6Ah] [rbp-Fh]
  _OWORD v12[2]; // [rsp+70h] [rbp-9h] BYREF
  unsigned int BootId; // [rsp+90h] [rbp+17h]
  char v14; // [rsp+94h] [rbp+1Bh]
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+98h] [rbp+1Fh] BYREF
  char v16; // [rsp+B8h] [rbp+3Fh]

  v10 = 0;
  v11 = 0;
  v2 = *a1;
  v3 = v2 | 0x2A00;
  v8 = 0LL;
  BootId = 0;
  v14 = 0;
  v16 = 0;
  memset(v9, 0, sizeof(v9));
  memset(v7, 0, sizeof(v7));
  memset(v12, 0, sizeof(v12));
  memset(&Entry, 0, sizeof(Entry));
  if ( v2 )
  {
    v4 = v2 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        p_Entry = (_WHEA_EVENT_LOG_ENTRY *)v12;
        BootId = SharedUserData.BootId;
        v5 = 5;
        v14 = *((_BYTE *)a1 + 4);
      }
      else
      {
        v5 = 3;
        v10 = *((_WORD *)a1 + 2);
        p_Entry = (_WHEA_EVENT_LOG_ENTRY *)v9;
        v11 = *((_BYTE *)a1 + 6);
      }
    }
    else
    {
      p_Entry = (_WHEA_EVENT_LOG_ENTRY *)v7;
      LOBYTE(v8) = *((_BYTE *)a1 + 4);
      v5 = 8;
      BYTE4(v8) = *((_BYTE *)a1 + 8);
      *(_WORD *)((char *)&v8 + 5) = 0;
      HIBYTE(v8) = 0;
      BYTE1(v8) = 1;
      WORD1(v8) = 1;
    }
  }
  else
  {
    p_Entry = &Entry;
    v16 = *((_BYTE *)a1 + 4);
    v5 = 1;
  }
  p_Entry->Header.Type = WheaEventLogEntryTypeInformational;
  p_Entry->Header.Length = v5 + 32;
  p_Entry->Header.Signature = 1733060695;
  p_Entry->Header.Version = 1;
  p_Entry->Header.Id = WheaEventLogEntryIdSELBugCheckRecovery;
  p_Entry->Header.OwnerTag = v3;
  p_Entry->Header.Flags.AsULONG = 8;
  p_Entry->Header.PayloadLength = v5;
  WheaLogInternalEvent(p_Entry);
}

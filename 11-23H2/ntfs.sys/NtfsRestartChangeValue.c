/*
 * XREFs of NtfsRestartChangeValue
 * Callers:
 *     DoAction
 *     NtfsChangeAttributeCompression
 *     NtfsEncryptStream
 *     NtfsModifyAttributeFlags
 *     NtfsProcessRepairVerbConnect
 *     NtfsRepairSetFileNameFlags
 *     NtfsRepairStandardInformationFileAttributes
 *     NtfsRepairStandardInformationSecurityId
 *     NtfsSetEncryption
 *     NtfsSetVolumeInformationFlags
 *     NtfsUpdateRepairConfigurationFlags
 *     NtOfsPutData
 * Callees:
 *     McTemplateU0ddid_EtwWriteTransfer
 *     memmove
 *     memset
 */

unsigned __int64 __fastcall NtfsRestartChangeValue(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        const void *a4,
        unsigned int Size,
        char a6)
{
  char v6; // r12
  __int64 v8; // rbx
  __int64 v9; // r15
  void *v12; // rcx
  unsigned __int64 result; // rax
  unsigned int v14; // r14d
  void *v15; // rcx

  v6 = 0;
  v8 = a1 + a2;
  v9 = a3;
  if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
  {
    McTemplateU0ddid_EtwWriteTransfer(
      *(_QWORD *)(a1 + 32) & 0xFFFFFFFFFFFFLL,
      &attrsup_c14831,
      *(unsigned __int16 *)(a1 + 42),
      *(_DWORD *)(a1 + 44),
      *(_BYTE *)(a1 + 32),
      *(_DWORD *)v8);
  }
  if ( !a6 )
  {
    goto LABEL_4;
  }
  v14 = (v9 + Size + 7) & 0xFFFFFFF8;
  if ( v14 < *(_DWORD *)(v8 + 4) )
  {
    v6 = 1;
    if ( Size )
    {
      v15 = (void *)(v8 + v9);
      if ( a4 )
      {
        memmove(v15, a4, Size);
      }
      else
      {
        memset(v15, 0, Size);
      }
    }
  }
  memmove(
    (void *)(v8 + v14),
    (const void *)(v8 + *(unsigned int *)(v8 + 4)),
    *(_DWORD *)(a1 + 24) - *(_DWORD *)(v8 + 4) - a2);
  *(_DWORD *)(a1 + 24) += v14 - *(_DWORD *)(v8 + 4);
  LOWORD(result) = v9 + Size - *(_WORD *)(v8 + 20);
  *(_DWORD *)(v8 + 4) = v14;
  result = (unsigned __int16)result;
  *(_DWORD *)(v8 + 16) = (unsigned __int16)result;
  if ( !v6 )
  {
LABEL_4:
    v12 = (void *)(v8 + v9);
    if ( a4 )
    {
      return (unsigned __int64)memmove(v12, a4, Size);
    }
    else
    {
      return (unsigned __int64)memset(v12, 0, Size);
    }
  }
  return result;
}

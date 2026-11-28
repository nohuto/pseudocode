/*
 * XREFs of NtfsRestartChangeValue @ 0x1C0141608
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x1C0034090 (NtfsSetVolumeInformationFlags.c)
 *     NtfsEncryptStream @ 0x1C0055CE0 (NtfsEncryptStream.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C005E11C (NtfsUpdateRepairConfigurationFlags.c)
 *     NtOfsPutData @ 0x1C0115808 (NtOfsPutData.c)
 *     NtfsChangeAttributeCompression @ 0x1C0142D98 (NtfsChangeAttributeCompression.c)
 *     DoAction @ 0x1C0156834 (DoAction.c)
 *     NtfsModifyAttributeFlags @ 0x1C02028A4 (NtfsModifyAttributeFlags.c)
 *     NtfsSetEncryption @ 0x1C02401F4 (NtfsSetEncryption.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C025BC4C (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C02658C8 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C0265A38 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C0265B64 (NtfsRepairStandardInformationSecurityId.c)
 * Callees:
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0ddid_EtwWriteTransfer @ 0x1C0048EB4 (McTemplateU0ddid_EtwWriteTransfer.c)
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
  if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 2) != 0 )
    McTemplateU0ddid_EtwWriteTransfer(
      *(_QWORD *)(a1 + 32) & 0xFFFFFFFFFFFFLL,
      &attrsup_c14831,
      *(unsigned __int16 *)(a1 + 42),
      *(_DWORD *)(a1 + 44),
      *(_BYTE *)(a1 + 32),
      *(_DWORD *)v8);
  if ( !a6 )
    goto LABEL_4;
  v14 = (v9 + Size + 7) & 0xFFFFFFF8;
  if ( v14 < *(_DWORD *)(v8 + 4) )
  {
    v6 = 1;
    if ( Size )
    {
      v15 = (void *)(v8 + v9);
      if ( a4 )
        memmove(v15, a4, Size);
      else
        memset(v15, 0, Size);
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
      return (unsigned __int64)memmove(v12, a4, Size);
    else
      return (unsigned __int64)memset(v12, 0, Size);
  }
  return result;
}

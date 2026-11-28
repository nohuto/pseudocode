/*
 * XREFs of IdpCheckAllowedKeyMods @ 0x1C0274C38
 * Callers:
 *     IdpProcessInboundUdpPacket @ 0x1C0275824 (IdpProcessInboundUdpPacket.c)
 * Callees:
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 */

__int64 __fastcall IdpCheckAllowedKeyMods(__int64 a1, char a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rbx
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  bool v7; // zf
  __int64 v8; // rax
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  unsigned int v12; // r8d

  v2 = *(unsigned __int8 *)(a1 + 18);
  v3 = 0LL;
  if ( v2 <= 0x24 )
  {
    if ( v2 == 36 )
      goto LABEL_7;
    v4 = v2 - 2;
    if ( !v4 || (v5 = v4 - 3) == 0 || (v6 = v5 - 27) == 0 )
    {
      v7 = (a2 & 1) == 0;
LABEL_8:
      if ( !v7 )
        return v3;
      goto LABEL_9;
    }
    if ( v6 - 2 <= 1 )
    {
LABEL_7:
      v7 = (a2 & 2) == 0;
      goto LABEL_8;
    }
    goto LABEL_9;
  }
  v10 = v2 - 37;
  if ( !v10 )
    goto LABEL_7;
  v11 = v10 - 206;
  if ( v11 && (v12 = v11 - 1) != 0 && v12 - 1 > 1 || (a2 & 4) != 0 )
  {
LABEL_9:
    v8 = WfpReportAppErrorAsNtStatus(a1, (int)"IdpCheckAllowedKeyMods", -1070170107);
    v3 = v8;
    if ( v8 )
      WfpReportError(v8, (int)"IdpCheckAllowedKeyMods");
  }
  return v3;
}

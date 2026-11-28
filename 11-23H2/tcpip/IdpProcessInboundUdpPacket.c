/*
 * XREFs of IdpProcessInboundUdpPacket @ 0x1C0275824
 * Callers:
 *     IdpProcessInboundPacket @ 0x1C0275700 (IdpProcessInboundPacket.c)
 * Callees:
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     WfpErrorToNtStatus @ 0x1C00DF4C6 (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 *     IdpReadDataFromNb @ 0x1C01AD6A0 (IdpReadDataFromNb.c)
 *     IdpProcessStateLookup @ 0x1C02739B4 (IdpProcessStateLookup.c)
 *     IdpCheckAllowedKeyMods @ 0x1C0274C38 (IdpCheckAllowedKeyMods.c)
 */

__int64 __fastcall IdpProcessInboundUdpPacket(
        __int64 a1,
        unsigned __int8 *a2,
        _QWORD *a3,
        struct _NET_BUFFER *a4,
        __int64 a5,
        _DWORD *a6)
{
  __int64 v10; // rbx
  __int64 v11; // rcx
  int v12; // r8d
  __int64 v13; // rax
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-30h] BYREF
  __int128 v18; // [rsp+48h] [rbp-28h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h]
  int v20; // [rsp+60h] [rbp-10h]

  v19 = 0LL;
  v20 = 0;
  v17 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v18 = 0LL;
  v10 = IdpReadDataFromNb(a4, 8u, &v17, &v15);
  if ( !v10 )
  {
    v11 = v15;
    if ( *(_WORD *)(v15 + 2) == 0xF401 )
    {
      *a6 = 0;
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 40LL) == 1 )
      {
        v10 = IdpReadDataFromNb(a4, 0x1Cu, &v18, &v16);
        if ( !v10 )
        {
          v10 = IdpCheckAllowedKeyMods(v16, *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 56) + 72LL) + 60LL));
          if ( !v10 )
          {
            v13 = IdpProcessStateLookup(a2, a3, 1u, *(_DWORD **)(*(_QWORD *)(a5 + 56) + 72LL), 0, 0);
            v10 = v13;
            if ( v13 )
            {
              if ( (unsigned int)WfpErrorToNtStatus(v13) == -1070170109 )
                v10 = 0LL;
            }
            else
            {
              *a6 = 1;
            }
          }
        }
        goto LABEL_14;
      }
      v12 = -1070170111;
    }
    else
    {
      *a6 = 4;
      v11 = *(_QWORD *)(*(_QWORD *)(a5 + 56) + 72LL);
      if ( (*(_DWORD *)(v11 + 60) & 8) != 0 )
        return v10;
      v12 = -1070170112;
    }
    v10 = WfpReportAppErrorAsNtStatus(v11, (int)"IdpProcessInboundUdpPacket", v12);
  }
LABEL_14:
  if ( v10 )
    WfpReportError(v10, (int)"IdpProcessInboundUdpPacket");
  return v10;
}

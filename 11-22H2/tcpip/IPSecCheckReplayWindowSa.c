/*
 * XREFs of IPSecCheckReplayWindowSa @ 0x1C025BAC4
 * Callers:
 *     IPSecCheckReplayPostAuth @ 0x1C025725C (IPSecCheckReplayPostAuth.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0257564 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C00E09B6 (IPSecGetCurrentSecurityInfo.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecGetIPProtoFromTransformType @ 0x1C01A5430 (IPSecGetIPProtoFromTransformType.c)
 */

__int64 __fastcall IPSecCheckReplayWindowSa(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int *CurrentSecurityInfo; // rax
  __int64 v4; // rcx
  int IPProtoFromTransformType; // esi
  _DWORD *v6; // r8
  __int64 v7; // r9
  unsigned int v8; // r10d
  __int64 **v9; // rax
  unsigned int v10; // r9d
  __int64 *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdi

  v2 = 0LL;
  if ( !*(_DWORD *)(a2 + 168) )
    return v2;
  CurrentSecurityInfo = (int *)IPSecGetCurrentSecurityInfo(a2, *(_DWORD *)(a2 + 184) - 1);
  IPProtoFromTransformType = IPSecGetIPProtoFromTransformType(*CurrentSecurityInfo);
  if ( !v8 )
  {
    *v6 = 0;
LABEL_12:
    v12 = WfpReportAppErrorAsNtStatus(v4, (int)"IPSecCheckReplayWindowSa", -1070202876);
    v13 = v12;
    if ( v12 )
    {
      if ( IPProtoFromTransformType == 50 )
      {
        _InterlockedIncrement(&dword_1C021D5C8);
      }
      else if ( IPProtoFromTransformType == 51 )
      {
        _InterlockedIncrement(&dword_1C021D5D8);
      }
      _InterlockedIncrement(&dword_1C021D5F0);
      WfpReportErrorIPSec(v12, "IPSecCheckReplayWindowSa", 2988LL);
    }
    return v13;
  }
  v9 = *(__int64 ***)(v7 + 512);
  v4 = 0LL;
  v10 = *((_DWORD *)v9 + 2);
  v11 = *v9;
  if ( v10 )
  {
    while ( v8 >= *((_DWORD *)v11 + 2) )
    {
      if ( v8 <= *((_DWORD *)v11 + 3) )
      {
        *v6 = 1;
        goto LABEL_12;
      }
      v11 = (__int64 *)*v11;
      v4 = (unsigned int)(v4 + 1);
      if ( (unsigned int)v4 >= v10 )
        return v2;
    }
    if ( !(_DWORD)v4 )
    {
      *v6 = 2;
      goto LABEL_12;
    }
  }
  return v2;
}

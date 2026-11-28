/*
 * XREFs of WfpAlepAuthInboundFlowSetOriginalAppInfo @ 0x1C015C5A0
 * Callers:
 *     WfpAlepAuthorizeAccept @ 0x1C0013880 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0014F50 (WfpAlepReauthorizeInboundConnection.c)
 * Callees:
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C008BE38 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00CF522 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall WfpAlepAuthInboundFlowSetOriginalAppInfo(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        unsigned int *a9,
        __int64 a10,
        _QWORD *a11)
{
  __int64 v11; // rdi
  _DWORD *v13; // r11
  unsigned int *v15; // r12
  __int64 v18; // r15
  _DWORD *v19; // rdx
  __int64 v20; // rax
  _DWORD *v21; // rdx
  void *v22; // rcx
  _QWORD *v23; // rax

  v11 = a6;
  v13 = (_DWORD *)a7;
  v15 = a9;
  v18 = 0LL;
  *(_QWORD *)(a7 + 8) = *(_QWORD *)(*(_QWORD *)(a6 + 416) + 16LL);
  *v13 = *(unsigned __int16 *)(*(_QWORD *)(v11 + 416) + 10LL);
  *(_DWORD *)(a2 + 16LL * a1[1]) = 12;
  *(_QWORD *)(a2 + 16LL * a1[1] + 8) = v13;
  v19 = (_DWORD *)a8;
  *(_QWORD *)(a8 + 8) = *(_QWORD *)(v11 + 424) + 184LL;
  *v19 = *(_DWORD *)(*(_QWORD *)(v11 + 424) + 72LL);
  *(_DWORD *)(a2 + 16LL * a1[2]) = 16;
  *(_QWORD *)(a2 + 16LL * a1[2] + 8) = v19;
  WfpAleFreeMarshaledFqbnValue((__int64)v15);
  v20 = *(_QWORD *)(*(_QWORD *)(v11 + 424) + 120LL);
  if ( !v20 || (v18 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v20 + 8) + 32LL), v15)) == 0 )
  {
    *(_DWORD *)(a2 + 16LL * a1[38]) = 12;
    *(_QWORD *)(a2 + 16LL * a1[38] + 8) = v15;
    *(_DWORD *)a3 |= 0x20u;
    *(_QWORD *)(a3 + 64) = *(_QWORD *)(*(_QWORD *)(v11 + 416) + 32LL);
    v21 = (_DWORD *)a10;
    *(_QWORD *)(a10 + 8) = *(_QWORD *)(*(_QWORD *)(v11 + 416) + 16LL);
    *v21 = *(unsigned __int16 *)(*(_QWORD *)(v11 + 416) + 10LL);
    *(_DWORD *)a3 |= 0x18u;
    *(_QWORD *)(a3 + 48) = v21;
    *(_QWORD *)(a3 + 56) = *(_QWORD *)(*(_QWORD *)(v11 + 424) + 64LL);
    *(_BYTE *)(a3 + 592) = *(_BYTE *)(*(_QWORD *)(v11 + 424) + 128LL);
    *(_OWORD *)(a3 + 600) = *(_OWORD *)(*(_QWORD *)(v11 + 424) + 136LL);
    *(_QWORD *)(a3 + 616) = *(_QWORD *)(*(_QWORD *)(v11 + 424) + 152LL);
    v22 = *(void **)(*(_QWORD *)(v11 + 424) + 240LL);
    v23 = a11;
    *a11 = v22;
    if ( !v22 )
    {
      v22 = &gAleNullSid;
      *v23 = &gAleNullSid;
    }
    *(_DWORD *)(a2 + 16LL * a1[37]) = 13;
    *(_QWORD *)(a2 + 16LL * a1[37] + 8) = v22;
    LODWORD(a6) = *(_DWORD *)(a2 + 16LL * a1[16] + 8);
    if ( (*(_DWORD *)(v11 + 408) & 0x400000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&a6, 0x400000u);
    else
      _InterlockedAnd((volatile signed __int32 *)&a6, 0xFFBFFFFF);
    if ( (*(_DWORD *)(v11 + 408) & 0x800000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&a6, 0x800000u);
    else
      _InterlockedAnd((volatile signed __int32 *)&a6, 0xFF7FFFFF);
    if ( (*(_DWORD *)(v11 + 408) & 0x1000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&a6, 0x1000000u);
    else
      _InterlockedAnd((volatile signed __int32 *)&a6, 0xFFBFFFFF);
    *(_DWORD *)(a2 + 16LL * a1[16] + 8) = a6;
    *(_QWORD *)(a4 + 48) = 0LL;
    *(_DWORD *)a3 &= 0xFBFFFFFD;
    *(_QWORD *)(a3 + 192) = 0LL;
    *(_QWORD *)(a3 + 32) = 0LL;
    *(_QWORD *)(a3 + 504) = 0LL;
    *a5 = 0LL;
  }
  return v18;
}

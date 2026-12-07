/*
 * XREFs of IrqArbpFindSuitableRangePci
 * Callers:
 *     IrqArbFindSuitableRange
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IcGetPossibleInput
 *     IcIsInputValid
 *     IrqArbGsivFromIrq
 *     IrqArbIrqFromGsiv
 *     IrqArbpAssignIrqFromLinkNode
 *     LinkNodeCrackPrt
 *     LinkNodeGetPossibleGsiv
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 */

char __fastcall IrqArbpFindSuitableRangePci(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx
  _DEVICE_OBJECT *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // eax
  unsigned __int64 v8; // r15
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // r9d
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // [rsp+28h] [rbp-28h]
  __int64 v18; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v19; // [rsp+88h] [rbp+38h] BYREF
  __int64 v20; // [rsp+90h] [rbp+40h] BYREF

  v18 = a1;
  v2 = a2[4];
  v19 = 0;
  v20 = 0LL;
  v4 = *(_DEVICE_OBJECT **)(v2 + 32);
  LOBYTE(v18) = 0;
  if ( (int)LinkNodeCrackPrt(v4, &v20, &v19, 1) < 0 )
  {
    return 0;
  }
  if ( !v20 )
  {
    if ( (int)IcGetPossibleInput(v19, v5, &v18) >= 0 && (v18 & 0xB) != 3
      || (unsigned __int64)v19 < a2[2]
      || (unsigned __int64)v19 > a2[3]
      || !IcIsInputValid(v19) )
    {
      return 0;
    }
    v11 = a2[5];
    *a2 = v10;
    a2[1] = v10;
    *(_QWORD *)(v11 + 16) = 1LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0x19u,
        (LPGUID)&WPP_939ab7ce094a3f0c5044c61116540ed5_Traceguids,
        v10);
    }
LABEL_21:
    v12 = a2[5];
    v13 = a2[9];
    v14 = *(_DWORD *)(v12 + 36);
    v15 = *(_QWORD *)(v12 + 40);
    v16 = a2[4];
    LODWORD(v18) = *(_BYTE *)(*(_QWORD *)(a2[7] + 40LL) + 4LL) & 1;
    if ( (int)((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, unsigned int, _DWORD, int, int))ProcessorFindIdtEntries)(
                *(_QWORD *)(v16 + 32),
                v15,
                v13,
                1LL,
                v19,
                v18,
                v14 & 1,
                1) >= 0 )
    {
      return 1;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x14u,
        0x1Au,
        (LPGUID)&WPP_939ab7ce094a3f0c5044c61116540ed5_Traceguids);
    }
    return 0;
  }
  if ( (int)LinkNodeGetPossibleGsiv(v20, &v19) < 0 )
  {
    if ( (int)IrqArbpAssignIrqFromLinkNode(v6, a2, v6) < 0 )
    {
      return 0;
    }
    v19 = IrqArbGsivFromIrq(*(unsigned int *)a2);
    goto LABEL_21;
  }
  v7 = IrqArbIrqFromGsiv(v19);
  v8 = v7;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x17u,
      (LPGUID)&WPP_939ab7ce094a3f0c5044c61116540ed5_Traceguids,
      v7);
  }
  if ( a2[2] <= v8 && a2[3] >= v8 )
  {
    *a2 = v8;
    a2[1] = v8;
    *(_QWORD *)(a2[5] + 16LL) = 1LL;
    return 1;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v17) = *(_DWORD *)a2;
    WPP_RECORDER_SF_DD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x18u,
      (LPGUID)&WPP_939ab7ce094a3f0c5044c61116540ed5_Traceguids,
      v17,
      *((_DWORD *)a2 + 2));
  }
  return 0;
}

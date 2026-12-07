/*
 * XREFs of IrqArbGetNextAllocationRange
 * Callers:
 *     <none>
 * Callees:
 *     ArbGetNextAllocationRange
 *     IrqArbIrqFromGsiv
 *     IrqArbpFindBootConfig
 *     IrqArbpFindIrqInAlternatives
 *     LinkNodeCrackPrt
 *     PcisuppIsPciDevice
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_ii
 */

char __fastcall IrqArbGetNextAllocationRange(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v5; // r8
  __int64 v6; // rax
  __int16 v7; // cx
  __int64 v8; // r8
  __int64 v9; // r9
  _DWORD *v10; // rdi
  const GUID *v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // r10d
  _QWORD *v14; // rax
  __int64 v15; // r11
  int BootConfig; // eax
  unsigned __int64 v17; // r8
  char result; // al
  int v19; // eax
  int v20; // ecx
  int MessageGuid; // [rsp+20h] [rbp-30h]
  char v22[8]; // [rsp+28h] [rbp-28h]
  int v23; // [rsp+40h] [rbp-10h] BYREF
  __int64 v24; // [rsp+48h] [rbp-8h] BYREF
  bool v25; // [rsp+88h] [rbp+38h] BYREF
  unsigned int v26; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v27; // [rsp+98h] [rbp+48h] BYREF

  v2 = a2[4];
  v3 = (__int64)a2;
  v23 = 0;
  v24 = 0LL;
  v26 = 0;
  v5 = *(_QWORD *)(v2 + 32);
  v27 = 0;
  v25 = 0;
  if ( *(PVOID *)(v5 + 8) == AcpiDriverObject && (*(_DWORD *)(*(_QWORD *)(v5 + 64) + 8LL) & 0x2000000) != 0 )
  {
    return ArbGetNextAllocationRange(a1, (__int64)a2);
  }
  v6 = a2[5];
  if ( v6 )
  {
    v7 = *(_WORD *)(*(_QWORD *)(v6 + 40) + 4LL);
  }
  else
  {
    v7 = *(_WORD *)(*(_QWORD *)(a2[7] + 40LL) + 4LL);
  }
  if ( (v7 & 0x20) != 0 )
  {
    goto LABEL_45;
  }
  if ( (int)PcisuppIsPciDevice(v5, &v25) < 0 )
  {
    return 0;
  }
  if ( !v25 )
  {
LABEL_45:
    a2 = (_QWORD *)v3;
    return ArbGetNextAllocationRange(a1, (__int64)a2);
  }
  v10 = *(_DWORD **)(v3 + 72);
  if ( !*(_QWORD *)(v3 + 40) )
  {
    *v10 = 4096;
  }
  do
  {
    v11 = &WPP_939ab7ce094a3f0c5044c61116540ed5_Traceguids;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v22 = *v10;
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0x14u,
              0xAu,
              (LPGUID)&WPP_939ab7ce094a3f0c5044c61116540ed5_Traceguids,
              *(_QWORD *)v22);
            v11 = &WPP_939ab7ce094a3f0c5044c61116540ed5_Traceguids;
          }
          if ( *v10 != 4096 )
          {
            break;
          }
          switch ( IrqArbGlobalDistributionDisposition )
          {
            case 0:
              goto LABEL_42;
            case 1:
              *v10 = 4100;
              break;
            case 2:
              *v10 = 4098;
              break;
            default:
LABEL_42:
              *v10 = 4097;
              break;
          }
        }
        if ( *v10 == 4097 )
        {
          break;
        }
        v12 = (unsigned int)(*v10 - 4098);
        switch ( *v10 )
        {
          case 0x1002:
            *v10 = 4099;
            v27 = IrqArbGlobalStackingIrq;
            v17 = (unsigned int)IrqArbGlobalStackingIrq;
            goto LABEL_28;
          case 0x1003:
            *v10 = 4100;
            BootConfig = IrqArbpFindBootConfig(a1, v3, &v27);
            v11 = &WPP_939ab7ce094a3f0c5044c61116540ed5_Traceguids;
            if ( BootConfig >= 0 )
            {
              v17 = v27;
              goto LABEL_28;
            }
            break;
          case 0x1004:
            *v10 = 4101;
            v14 = *(_QWORD **)(v3 + 56);
            *(_QWORD *)(v3 + 40) = v14;
LABEL_24:
            *(_QWORD *)(v3 + 16) = *v14;
            v15 = v14[1];
            goto LABEL_30;
          case 0x1005:
            v13 = *(_DWORD *)(v3 + 48);
            *(_QWORD *)(v3 + 40) += 64LL;
            if ( *(_QWORD *)(v3 + 40) >= *(_QWORD *)(v3 + 56) + ((unsigned __int64)v13 << 6) )
            {
              return 0;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v22 = v13;
              WPP_RECORDER_SF_d(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                0x14u,
                0xBu,
                (LPGUID)&WPP_939ab7ce094a3f0c5044c61116540ed5_Traceguids,
                *(_QWORD *)v22);
            }
            v14 = *(_QWORD **)(v3 + 40);
            goto LABEL_24;
        }
      }
      *v10 = 4099;
      v19 = LinkNodeCrackPrt(*(_DEVICE_OBJECT **)(*(_QWORD *)(v3 + 32) + 32LL), &v24, &v23, 0);
      v11 = &WPP_939ab7ce094a3f0c5044c61116540ed5_Traceguids;
      if ( v19 >= 0 )
      {
        v11 = &WPP_939ab7ce094a3f0c5044c61116540ed5_Traceguids;
        if ( v24 )
        {
          v20 = *(_DWORD *)(v24 + 40);
          v11 = &WPP_939ab7ce094a3f0c5044c61116540ed5_Traceguids;
          if ( v20 != -1 )
          {
            break;
          }
        }
      }
    }
    v27 = IrqArbIrqFromGsiv(v20);
    v17 = v27;
LABEL_28:
    ;
  }
  while ( (int)IrqArbpFindIrqInAlternatives(v12, v3, v17, &v26) < 0 );
  *(_QWORD *)(v3 + 40) = *(_QWORD *)(v3 + 56) + ((unsigned __int64)v26 << 6);
  *(_QWORD *)(v3 + 16) = v15;
LABEL_30:
  *(_QWORD *)(v3 + 24) = v15;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ii(WPP_GLOBAL_Control->AutoLogContext, (__int64)v11, v8, v9, MessageGuid);
  }
  result = 1;
  ++IrqArbPciAlternativeRotation;
  return result;
}

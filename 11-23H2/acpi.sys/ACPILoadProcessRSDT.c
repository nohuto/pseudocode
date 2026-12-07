/*
 * XREFs of ACPILoadProcessRSDT
 * Callers:
 *     ACPIInitialize
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ACPILoadAddDynamicDataBlockTable
 *     ACPILoadProcessFADT
 *     ACPIPccInitialize
 *     ACPIRegDumpAcpiTables
 *     ACPIRegReadAMLRegistryEntry
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_i
 */

__int64 ACPILoadProcessRSDT()
{
  char v0; // r12
  char v1; // r13
  int v2; // ebx
  _DWORD *v3; // rax
  _DWORD *v4; // rsi
  unsigned int v5; // ebp
  unsigned int v6; // r15d
  int **v7; // r14
  int *v8; // rsi
  int v9; // eax
  _OWORD *Pool2; // rax
  char v11; // dl
  int v12; // eax
  USHORT v13; // r9
  _DWORD *v14; // rax
  PVOID v15; // rsi
  char v17[8]; // [rsp+28h] [rbp-40h]
  PVOID v18; // [rsp+70h] [rbp+8h] BYREF
  PVOID P; // [rsp+78h] [rbp+10h] BYREF

  v0 = 0;
  v1 = 0;
  LOBYTE(v18) = 0;
  v2 = 0;
  v3 = (_DWORD *)(*(__int64 (**)(void))(PmHalDispatchTable + 112))();
  v4 = v3;
  if ( v3 )
  {
    v5 = *v3;
    if ( *v3 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          6u,
          0x13u,
          &WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids,
          *v3);
      }
      v6 = 0;
      v7 = (int **)(v4 + 2);
      while ( 1 )
      {
        v8 = *v7;
        v9 = **v7;
        if ( v9 == 1414742611 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_i(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              6u,
              0x14u,
              &WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids,
              *v7);
          }
        }
        else
        {
          if ( v9 == 1346584902 || v9 == 1413763923 || v9 == 1413763920 || v9 == 1128878145 || v9 == 1413694288 )
          {
            Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x24uLL, 'tpcA');
            P = Pool2;
            if ( !Pool2 )
            {
              goto LABEL_50;
            }
            *Pool2 = *(_OWORD *)v8;
            Pool2[1] = *((_OWORD *)v8 + 1);
            *((_DWORD *)Pool2 + 8) = v8[8];
            *((_DWORD *)Pool2 + 1) = 36;
            if ( ACPIRegReadAMLRegistryEntry((const void **)&P, v11) )
            {
              v8 = (int *)P;
            }
            else
            {
              ExFreePoolWithTag(P, 0);
            }
            switch ( *v8 )
            {
              case 1128878145:
                if ( !v1 )
                {
                  v1 = 1;
                  *((_QWORD *)AcpiInformation + 4) = v8;
                  goto LABEL_40;
                }
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
LABEL_40:
                  if ( v2 < 0 )
                  {
                    goto LABEL_53;
                  }
                  goto LABEL_41;
                }
                v13 = 23;
                break;
              case 1346584902:
                if ( !v0 )
                {
                  v0 = 1;
                  *((_QWORD *)AcpiInformation + 1) = v8;
                  v12 = ACPILoadProcessFADT();
                  goto LABEL_26;
                }
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  goto LABEL_40;
                }
                v13 = 22;
                break;
              case 1413694288:
                if ( !(_BYTE)v18 )
                {
                  LOBYTE(v18) = 1;
                  v12 = ACPIPccInitialize((__int64)v8);
LABEL_26:
                  v2 = v12;
                  goto LABEL_40;
                }
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  goto LABEL_40;
                }
                v13 = 24;
                break;
              case 1413763920:
              case 1413763923:
                v12 = ACPILoadAddDynamicDataBlockTable((__int64)v8, 0);
                goto LABEL_26;
              default:
                goto LABEL_40;
            }
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              6u,
              v13,
              &WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids);
            goto LABEL_40;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v17 = **v7;
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              6u,
              0x15u,
              &WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids,
              *(_QWORD *)v17);
          }
        }
LABEL_41:
        ++v6;
        ++v7;
        if ( v6 >= v5 )
        {
          if ( g_SimulatorCallbackObject || AcpiLoadSimulatorTable )
          {
            v14 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x24uLL, 'tpcA');
            v18 = v14;
            if ( !v14 )
            {
LABEL_50:
              v2 = -1073741670;
              goto LABEL_53;
            }
            *v14 = 1413763923;
            v14[1] = 36;
            *((_WORD *)v14 + 4) = 1;
            v14[6] = 1;
            v14[8] = 1;
            *(_DWORD *)((char *)v14 + 10) = 1413894989;
            *((_QWORD *)v14 + 2) = 0x7274616C756D6973LL;
            v14[7] = 1413894989;
            if ( ACPIRegReadAMLRegistryEntry((const void **)&v18, 77) )
            {
              v15 = v18;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_i(
                  WPP_GLOBAL_Control->AutoLogContext,
                  4u,
                  6u,
                  0x19u,
                  &WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids,
                  v18);
              }
              v2 = ACPILoadAddDynamicDataBlockTable((__int64)v15, 0);
              if ( v2 < 0 )
              {
                ExFreePoolWithTag(v15, 0);
                goto LABEL_53;
              }
            }
            else
            {
              ExFreePoolWithTag(v18, 0);
            }
          }
          ACPIRegDumpAcpiTables();
LABEL_53:
          if ( !v0 )
          {
LABEL_57:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                6u,
                0x1Au,
                &WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids);
            }
            return (unsigned int)-1072431079;
          }
          return (unsigned int)v2;
        }
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      6u,
      0x12u,
      &WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids);
    goto LABEL_57;
  }
  return (unsigned int)-1072431079;
}

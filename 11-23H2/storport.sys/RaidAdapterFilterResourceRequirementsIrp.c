/*
 * XREFs of RaidAdapterFilterResourceRequirementsIrp
 * Callers:
 *     RaidAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     RaCallMiniportAdapterControl
 *     RaForwardIrpSynchronous
 *     RaidCompleteRequestEx
 *     RaidIsAdapterControlSupported
 *     RaidMachineRequireIoPortResource
 *     WPP_SF_qD
 *     WPP_SF_qqD
 */

__int64 __fastcall RaidAdapterFilterResourceRequirementsIrp(__int64 a1, _IRP *a2)
{
  _DEVICE_OBJECT *v3; // rcx
  signed int v5; // ebp
  _DWORD *Information; // rsi
  unsigned int v7; // r14d
  _DWORD *v8; // rdx
  _DWORD *v9; // r8
  unsigned int v10; // r9d
  unsigned int v11; // r10d
  _DWORD *v12; // rcx
  __int64 v13; // r11
  __int64 v14; // rax
  _DWORD *v15; // rcx
  _DWORD *v16; // rcx
  __int64 v17; // rcx
  __int64 v19; // [rsp+20h] [rbp-68h]
  __int128 v20; // [rsp+30h] [rbp-58h] BYREF
  GUID Guid; // [rsp+40h] [rbp-48h] BYREF

  v3 = *(_DEVICE_OBJECT **)(a1 + 24);
  v20 = 0LL;
  v5 = RaForwardIrpSynchronous(v3, a2);
  if ( v5 >= 0 )
  {
    Information = (_DWORD *)a2->IoStatus.Information;
    if ( Information )
    {
      *(_DWORD *)(a1 + 816) = Information[2];
      *(_DWORD *)(a1 + 820) = Information[3];
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 568) + 184LL) & 0x200) != 0
        && !(unsigned __int8)RaidMachineRequireIoPortResource() )
      {
        v7 = 0;
        v8 = Information + 8;
        v9 = Information + 8;
        if ( Information[7] )
        {
          while ( 1 )
          {
            v10 = 0;
            v11 = v8[1];
            *(_WORD *)v9 = *(_WORD *)v8;
            *((_WORD *)v9 + 1) = *((_WORD *)v8 + 1);
            if ( v11 )
            {
              break;
            }
LABEL_13:
            v9[1] = v10;
            if ( v11 )
            {
              v15 = &v8[8 * v11 - 8];
            }
            else
            {
              v15 = v8;
            }
            v8 = v15 + 10;
            if ( v10 )
            {
              v16 = &v9[8 * v10 - 8];
            }
            else
            {
              v16 = v9;
            }
            ++v7;
            v9 = v16 + 10;
            if ( v7 >= Information[7] )
            {
              goto LABEL_20;
            }
          }
          v12 = v8 + 2;
          v13 = v11;
          while ( 1 )
          {
            if ( *((_BYTE *)v12 + 1) != 1 )
            {
              goto LABEL_11;
            }
            if ( (*(_BYTE *)v12 & 8) == 0 )
            {
              break;
            }
LABEL_12:
            v12 += 8;
            if ( !--v13 )
            {
              goto LABEL_13;
            }
          }
          *((_BYTE *)v12 + 1) = 0;
LABEL_11:
          v14 = 8LL * v10++;
          *(_OWORD *)&v9[v14 + 2] = *(_OWORD *)v12;
          *(_OWORD *)&v9[v14 + 6] = *((_OWORD *)v12 + 1);
          goto LABEL_12;
        }
      }
LABEL_20:
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 568) + 184LL) & 0x100) != 0 )
      {
        if ( (unsigned int)RaidIsAdapterControlSupported(a1, 13) )
        {
          *(_QWORD *)&v20 = 0x1000000001LL;
          *((_QWORD *)&v20 + 1) = Information;
          v5 = RaCallMiniportAdapterControl(a1 + 336, 13LL, (__int64)&v20);
          if ( v5 < 0 )
          {
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
              && WPP_GLOBAL_Control->Level >= 3u )
            {
              WPP_SF_qD(
                WPP_GLOBAL_Control->Logger,
                0x1Du,
                (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids,
                a1,
                v5);
            }
            v5 = 0;
          }
        }
      }
    }
  }
  if ( StorEtwLoggingEnabled )
  {
    Guid = 0LL;
    IoGetActivityIdIrp(a2, &Guid);
    if ( (byte_1C0093A02 & 0x20) != 0 )
    {
      LODWORD(v19) = a2->IoStatus.Status;
      McTemplateK0pd_EtwWriteTransfer(v17, &EventPnpRequestComplete, &Guid, a2, v19);
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qqD(WPP_GLOBAL_Control->Logger, 0x1Eu, (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids, a1, a2, v5);
  }
  return RaidCompleteRequestEx(a2, 0, v5);
}

/*
 * XREFs of IppNotifyInterfaceChangeAtPassive
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppDereferenceInterface
 *     IppDereferenceNsiClientContext
 *     IppLogMediaSenseEvent
 *     IppNotifyInterfaceChangeToNlClients
 *     memset
 *     RoReferenceEx
 *     WPP_SF_sDD
 */

void __fastcall IppNotifyInterfaceChangeAtPassive(_QWORD *P)
{
  __int64 *v2; // rbx
  _DWORD *v3; // r15
  __int64 v4; // rsi
  __int64 v5; // r14
  int v6; // edx
  int v7; // r8d
  __int128 v8; // xmm0
  __int64 v9; // xmm1_8
  __int64 v10; // [rsp+20h] [rbp-50h]
  __int64 v11; // [rsp+28h] [rbp-48h]
  _OWORD v12[4]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+90h] [rbp+20h] BYREF

  memset(v12, 0, sizeof(v12));
  v13 = 0LL;
  v2 = (__int64 *)P[2];
  v3 = (_DWORD *)*v2;
  v4 = *(_QWORD *)(*v2 + 40);
  v5 = *(_QWORD *)(v4 + 19528);
  if ( !*(_BYTE *)(v4 + 19717) )
  {
    v6 = *((_DWORD *)P + 7);
    if ( v6 )
    {
      IppLogMediaSenseEvent(P[2], v6);
    }
  }
  if ( RoReferenceEx((volatile signed __int32 *)(v4 + 19536)) )
  {
    if ( *(_BYTE *)(v5 + 44) )
    {
      v7 = *((_DWORD *)P + 6);
      v8 = *((_OWORD *)P + 2);
      *(_QWORD *)&v12[0] = *(_QWORD *)v5;
      v9 = P[6];
      WORD4(v12[0]) = 7;
      *(_QWORD *)&v12[1] = &v13;
      HIDWORD(v12[0]) = v7;
      v13 = v2[2];
      DWORD2(v12[1]) = 8;
      v12[2] = v8;
      *(_QWORD *)&v12[3] = v9;
      DWORD2(v12[3]) = *v3;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
      {
        WPP_SF_sDD(
          WPP_GLOBAL_Control->Logger,
          0xAu,
          (__int64)&WPP_18da9edfc8fc3011fdd854e190ebd975_Traceguids,
          *(const char **)(*(_QWORD *)(*v2 + 40) + 8LL),
          *((_DWORD *)v2 + 2),
          v7,
          v12[0],
          v12[1],
          v12[2],
          v12[3]);
      }
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v5 + 8) + 8LL))(v12);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
      {
        LODWORD(v11) = HIDWORD(v12[0]);
        LODWORD(v10) = *((_DWORD *)v2 + 2);
        WPP_SF_sDD(
          WPP_GLOBAL_Control->Logger,
          0xBu,
          (__int64)&WPP_18da9edfc8fc3011fdd854e190ebd975_Traceguids,
          *(const char **)(*(_QWORD *)(*v2 + 40) + 8LL),
          v10,
          v11);
      }
    }
    IppDereferenceNsiClientContext(v4);
  }
  if ( !*((_DWORD *)P + 6) )
  {
    IppNotifyInterfaceChangeToNlClients(v2, 0);
  }
  IppDereferenceInterface(v2);
  ExFreePoolWithTag(P, 'gnpI');
}

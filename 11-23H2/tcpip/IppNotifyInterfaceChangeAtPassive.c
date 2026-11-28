/*
 * XREFs of IppNotifyInterfaceChangeAtPassive @ 0x1C008D100
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C008E0B8 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppDereferenceNsiClientContext @ 0x1C00AC4B4 (IppDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WPP_SF_sDD @ 0x1C017CFE0 (WPP_SF_sDD.c)
 *     IppLogMediaSenseEvent @ 0x1C017F7A4 (IppLogMediaSenseEvent.c)
 */

void __fastcall IppNotifyInterfaceChangeAtPassive(_QWORD *P)
{
  _QWORD *v2; // rbx
  _DWORD *v3; // r15
  __int64 v4; // rsi
  __int64 v5; // r14
  int v6; // r8d
  __int128 v7; // xmm0
  __int64 v8; // xmm1_8
  __int64 v9; // [rsp+28h] [rbp-48h]
  _OWORD v10[4]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+90h] [rbp+20h] BYREF

  memset(v10, 0, sizeof(v10));
  v11 = 0LL;
  v2 = (_QWORD *)P[2];
  v3 = (_DWORD *)*v2;
  v4 = *(_QWORD *)(*v2 + 40LL);
  v5 = *(_QWORD *)(v4 + 19528);
  if ( !*(_BYTE *)(v4 + 19717) && *((_DWORD *)P + 7) )
    IppLogMediaSenseEvent(P[2]);
  if ( RoReferenceEx((volatile signed __int32 *)(v4 + 19536)) )
  {
    if ( *(_BYTE *)(v5 + 44) )
    {
      v6 = *((_DWORD *)P + 6);
      v7 = *((_OWORD *)P + 2);
      *(_QWORD *)&v10[0] = *(_QWORD *)v5;
      v8 = P[6];
      WORD4(v10[0]) = 7;
      *(_QWORD *)&v10[1] = &v11;
      HIDWORD(v10[0]) = v6;
      v11 = v2[2];
      DWORD2(v10[1]) = 8;
      v10[2] = v7;
      *(_QWORD *)&v10[3] = v8;
      DWORD2(v10[3]) = *v3;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_sDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10,
          (unsigned int)&WPP_18da9edfc8fc3011fdd854e190ebd975_Traceguids,
          *(_QWORD *)(*(_QWORD *)(*v2 + 40LL) + 8LL),
          *((_DWORD *)v2 + 2),
          v6,
          v10[0],
          v10[1],
          v10[2],
          v10[3]);
      }
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v5 + 8) + 8LL))(v10);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        LODWORD(v9) = HIDWORD(v10[0]);
        WPP_SF_sDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          11,
          (unsigned int)&WPP_18da9edfc8fc3011fdd854e190ebd975_Traceguids,
          *(_QWORD *)(*(_QWORD *)(*v2 + 40LL) + 8LL),
          *((_DWORD *)v2 + 2),
          v9);
      }
    }
    IppDereferenceNsiClientContext(v4);
  }
  if ( !*((_DWORD *)P + 6) )
    IppNotifyInterfaceChangeToNlClients(v2, 0LL);
  IppDereferenceInterface(v2);
  ExFreePoolWithTag(P, 0x676E7049u);
}

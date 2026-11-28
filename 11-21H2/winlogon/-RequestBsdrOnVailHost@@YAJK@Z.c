/*
 * XREFs of ?RequestBsdrOnVailHost@@YAJK@Z @ 0x140070F68
 * Callers:
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140021010 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x14002238C (-LogoffFlagsToShutdownFlags@@YAKK@Z.c)
 *     MyRtlAdjustPrivilege @ 0x140025DA8 (MyRtlAdjustPrivilege.c)
 *     ??$WsdpFireBsdrOnVailHost@AEAKAEAK@WinlogonProvider@@SAXAEAK0@Z @ 0x140070D94 (--$WsdpFireBsdrOnVailHost@AEAKAEAK@WinlogonProvider@@SAXAEAK0@Z.c)
 *     _lambda_a6626d89d0bc54a7ff646494fdc0b7a3_::operator() @ 0x140070E20 (_lambda_a6626d89d0bc54a7ff646494fdc0b7a3_--operator().c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x140071094 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1400710B8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     WsdpFireBsdrOnVailHost @ 0x14009A688 (WsdpFireBsdrOnVailHost.c)
 */

int __fastcall RequestBsdrOnVailHost(int a1)
{
  NTSTATUS v2; // eax
  unsigned int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // ebx
  int v7; // ebx
  _QWORD v8[2]; // [rsp+20h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v11; // [rsp+60h] [rbp+20h] BYREF
  bool v12; // [rsp+68h] [rbp+28h] BYREF
  NTSTATUS v13; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v14; // [rsp+78h] [rbp+38h] BYREF

  v11 = a1;
  v12 = 0;
  v2 = MyRtlAdjustPrivilege(0x13u, 1, 1, &v12);
  v13 = v2;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      10LL,
      &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids,
      (unsigned int)v2);
    v2 = v13;
  }
  if ( v2 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x40,
             (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logoff_worker.cxx",
             (const char *)(unsigned int)v2,
             v8[0]);
  v8[0] = &v12;
  v8[1] = &v13;
  v4 = LogoffFlagsToShutdownFlags(a1);
  v5 = WsdpFireBsdrOnVailHost(v4);
  v6 = v5;
  v14 = v5;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids, v5);
  }
  WinlogonProvider::WsdpFireBsdrOnVailHost<unsigned long &,unsigned long &>((int *)&v14, &v11);
  if ( v6 )
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x4E,
           (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logoff_worker.cxx",
           (const char *)v6,
           v8[0]);
  else
    v7 = 0;
  v9 = 0;
  lambda_a6626d89d0bc54a7ff646494fdc0b7a3_::operator()((__int64)v8);
  return v7;
}

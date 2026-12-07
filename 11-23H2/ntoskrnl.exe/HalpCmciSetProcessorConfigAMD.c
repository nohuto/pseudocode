/*
 * XREFs of HalpCmciSetProcessorConfigAMD
 * Callers:
 *     HalpCmciPollProcessor
 *     HalpCmciResetStateAMD
 *     HalpCmciSetProcessorConfig
 * Callees:
 *     _guard_dispatch_icall
 *     HalpCmciSetProcessorMiscConfigAMD
 *     HalpWheaReadMsrMisc
 */

char __fastcall HalpCmciSetProcessorConfigAMD(__int64 a1, char a2, __int64 a3)
{
  __int64 v5; // rbp
  __int64 v6; // rax
  __int64 MsrMisc; // rax
  unsigned int v8; // r12d
  unsigned int v9; // r14d
  unsigned int v10; // esi
  unsigned int v11; // r13d
  signed __int64 v12; // rdi
  unsigned int v13; // ebp
  __int64 v14; // r12
  signed __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  signed __int64 v18; // rax
  signed __int64 v19; // rax
  signed __int64 v21; // [rsp+30h] [rbp-48h]
  unsigned int v22; // [rsp+30h] [rbp-48h]
  unsigned int v24; // [rsp+98h] [rbp+20h]

  v5 = a1;
  if ( HalpMcaScalableRasSupported )
  {
    v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))HalpWheaReadMsr)(a3, 3221226512LL, 0LL);
    HalpWheaWriteMsr(a3, 3221226512LL, (a2 != 0 ? 0x1000uLL : 0) | v6 & 0xFFFFFFFFFFFF0F0FuLL | (a2 != 0 ? 0x20 : 0));
  }
  LOBYTE(MsrMisc) = HalpMcaNumberOfBanks;
  if ( !HalpMcaNumberOfBanks )
  {
    MsrMisc = __readmsr(0x179u);
    HalpMcaNumberOfBanks = MsrMisc;
  }
  v8 = (unsigned __int8)HalpMcaNumberOfBanks;
  v9 = 0;
  v24 = (unsigned __int8)HalpMcaNumberOfBanks;
  if ( HalpMcaNumberOfBanks )
  {
    v10 = -1073733622;
    v11 = 1027;
    do
    {
      MsrMisc = HalpWheaReadMsrMisc(a3, v9);
      v21 = MsrMisc;
      v12 = MsrMisc;
      if ( MsrMisc < 0 )
      {
        if ( BYTE3(MsrMisc) )
        {
          if ( HalpMcaScalableRasSupported )
          {
            v13 = v10;
          }
          else
          {
            v13 = 8 * BYTE3(MsrMisc) - 1073740800;
          }
          v14 = 4LL;
          do
          {
            v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))HalpWheaReadMsr)(a3, v13, 0LL);
            HalpCmciSetProcessorMiscConfigAMD(a1, v13++, v15, a2, a3);
            --v14;
          }
          while ( v14 );
          v12 = v21;
          v8 = v24;
          v5 = a1;
        }
        v16 = v10 - 7;
        if ( !HalpMcaScalableRasSupported )
        {
          v16 = v11;
        }
        v22 = v10 - 6;
        LOBYTE(MsrMisc) = HalpCmciSetProcessorMiscConfigAMD(v5, v16, v12, a2, a3);
        if ( HalpMcaScalableRasSupported )
        {
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))HalpWheaReadMsr)(a3, v22, 0LL);
          HalpWheaWriteMsr(a3, v22, v17 & 0xFFFFFF9FFFFFFFFFuLL | -(__int64)(a2 != 0) & 0x2000000000LL);
          v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))HalpWheaReadMsr)(a3, v10, 0LL);
          HalpCmciSetProcessorMiscConfigAMD(v5, v10, v18, a2, a3);
          v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))HalpWheaReadMsr)(a3, v10 + 1, 0LL);
          LOBYTE(MsrMisc) = HalpCmciSetProcessorMiscConfigAMD(v5, v10 + 1, v19, a2, a3);
        }
      }
      ++v9;
      v11 += 4;
      v10 += 16;
    }
    while ( v9 < v8 );
  }
  return MsrMisc;
}

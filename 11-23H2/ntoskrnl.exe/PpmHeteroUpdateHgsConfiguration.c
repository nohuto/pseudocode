/*
 * XREFs of PpmHeteroUpdateHgsConfiguration
 * Callers:
 *     PopInitializeHeteroProcessors
 * Callees:
 *     __security_check_cookie
 *     KeAddProcessorAffinityEx
 *     KeCheckProcessorAffinityEx
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     KeIsEmptyAffinityEx
 *     KiAndAffinityEx
 *     KiCopyAffinityEx
 *     memset
 *     PpmEventHgsHardwareTable
 *     PPmHeteroHgsUpdateOrderValue
 */

char PpmHeteroUpdateHgsConfiguration()
{
  char v0; // bl
  unsigned int i; // edi
  __int64 Prcb; // rax
  _BYTE *v4; // r8
  __int64 v5; // rcx
  unsigned __int16 *v6; // rcx
  char v7; // bl
  __int64 v8; // rdi
  char v9; // al
  __int64 v10; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int64 v11; // [rsp+30h] [rbp-D8h]
  unsigned __int16 *v12; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C8h]
  __int16 v14; // [rsp+48h] [rbp-C0h]
  int v15; // [rsp+4Ah] [rbp-BEh]
  __int16 v16; // [rsp+4Eh] [rbp-BAh]
  _DWORD v17[68]; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD v18[68]; // [rsp+168h] [rbp+60h] BYREF
  _DWORD v19[68]; // [rsp+278h] [rbp+170h] BYREF
  _DWORD v20[68]; // [rsp+388h] [rbp+280h] BYREF
  _DWORD v21[68]; // [rsp+498h] [rbp+390h] BYREF
  _DWORD v22[68]; // [rsp+5A8h] [rbp+4A0h] BYREF

  memset(v18, 0, 0x108uLL);
  memset(v22, 0, 0x108uLL);
  v0 = 0;
  v15 = 0;
  v16 = 0;
  memset(&v17[2], 0, 0x100uLL);
  LODWORD(v10) = 0;
  memset(&v20[2], 0, 0x100uLL);
  memset(v19, 0, 0x108uLL);
  memset(v21, 0, 0x108uLL);
  if ( PpmHeteroHgsEnabled )
  {
    if ( !(unsigned int)KeIsEmptyAffinityEx(&PpmCheckRegistered) )
    {
      v11 = __readmsr(0x1B1u);
      if ( (v11 & 0x4000000) != 0 )
      {
        v17[0] = 2097153;
        PpmHeteroHgsPopulated = 1;
        memset(&v17[1], 0, 0x104uLL);
        KiCopyAffinityEx((__int64)v17, 0x20u, (unsigned __int16 *)&PpmCheckRegistered);
        for ( i = 0; i < *((_DWORD *)PpmHeteroCapability + 1); ++i )
        {
          v18[0] = 2097153;
          memset(&v18[1], 0, 0x104uLL);
          v19[0] = 2097153;
          memset(&v19[1], 0, 0x104uLL);
          v22[0] = 2097153;
          memset(&v22[1], 0, 0x104uLL);
          v21[0] = 2097153;
          memset(&v21[1], 0, 0x104uLL);
          v20[0] = 2097153;
          memset(&v20[1], 0, 0x104uLL);
          v13 = qword_140C0BE78;
          v14 = 0;
          v12 = (unsigned __int16 *)&PpmCheckRegistered;
          while ( !(unsigned int)KeEnumerateNextProcessor(&v10, &v12) )
          {
            Prcb = KeGetPrcb(v10);
            v4 = (_BYTE *)(PpmHeteroHgsCapabilityBits * i + *(unsigned __int16 *)(Prcb + 34122) + PpmHeteroHgsTableEntry);
            v5 = *(_QWORD *)(Prcb + 34128);
            *(_BYTE *)(v5 + 4LL * i + 6) = *v4;
            *(_BYTE *)(v5 + 4LL * i + 7) = v4[1];
            if ( *v4 && v4[1] )
            {
              KeAddProcessorAffinityEx((unsigned __int16 *)v22, v10);
              v6 = (unsigned __int16 *)v21;
            }
            else
            {
              KeAddProcessorAffinityEx((unsigned __int16 *)v18, v10);
              v6 = (unsigned __int16 *)v19;
            }
            KeAddProcessorAffinityEx(v6, v10);
          }
          v7 = PPmHeteroHgsUpdateOrderValue((__int64)v21, (__int64)v19, i, 1) | v0;
          v0 = PPmHeteroHgsUpdateOrderValue((__int64)v22, (__int64)v18, i, 0) | v7;
          KiAndAffinityEx((unsigned __int16 *)v19, (unsigned __int16 *)v18, v20, HIWORD(v20[0]));
          KiAndAffinityEx((unsigned __int16 *)v17, (unsigned __int16 *)v20, v17, HIWORD(v17[0]));
        }
        v13 = qword_140C0BE78;
        v14 = 0;
        v12 = (unsigned __int16 *)&PpmCheckRegistered;
        while ( !(unsigned int)KeEnumerateNextProcessor(&v10, &v12) )
        {
          v8 = KeGetPrcb(v10);
          v9 = KeCheckProcessorAffinityEx((unsigned __int16 *)v17, v10);
          if ( *(_BYTE *)(v8 + 34124) != v9 )
          {
            v0 = 1;
            *(_BYTE *)(v8 + 34124) = v9;
          }
        }
        PpmEventHgsHardwareTable(0);
        v11 = __readmsr(0x1B1u) & 0xFFFFFFFFFBFFFFFFuLL;
        __writemsr(0x1B1u, v11);
      }
    }
  }
  return v0;
}

/*
 * XREFs of InetInspectOffload @ 0x1C00B0A5C
 * Callers:
 *     OlmQuerySegmentationOffloadSupport @ 0x1C0032860 (OlmQuerySegmentationOffloadSupport.c)
 * Callees:
 *     WfpIsOffloadPossibleEx @ 0x1C00B0B60 (WfpIsOffloadPossibleEx.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DC968 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall InetInspectOffload(
        __int64 a1,
        int a2,
        unsigned __int16 a3,
        __int64 a4,
        unsigned __int16 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char a11,
        unsigned __int8 a12,
        __int64 a13,
        bool *a14)
{
  char v15; // r14
  __int64 v16; // rcx
  int IsOffloadPossible; // ebx
  __int64 v19; // [rsp+38h] [rbp-38h]
  _BYTE v20[4]; // [rsp+50h] [rbp-20h] BYREF
  __int16 v21; // [rsp+54h] [rbp-1Ch] BYREF
  __int16 v22; // [rsp+56h] [rbp-1Ah]
  _QWORD v23[2]; // [rsp+58h] [rbp-18h] BYREF

  v15 = a2;
  v22 = a12;
  v21 = 1;
  v20[0] = 0;
  IsOffloadPossible = WfpIsOffloadPossibleEx(a2, a3, 6, a5, a6, a7, a8, a11, (__int64)&v21);
  if ( IsOffloadPossible >= 0 )
  {
    LOBYTE(v16) = v21;
    IsOffloadPossible = KfdCheckOffloadFastLayers(v16, v20);
    if ( IsOffloadPossible >= 0 && !v20[0] )
      HIBYTE(v22) &= 0xF0u;
  }
  if ( a14 )
    *a14 = (v22 & 0x200) != 0;
  if ( IsOffloadPossible >= 0 )
  {
    if ( (v22 & 0x100) != 0 )
      IsOffloadPossible = 0;
    else
      IsOffloadPossible = -1073741823;
  }
  if ( dword_1C021B774 && (byte_1C022270C & 4) != 0 )
  {
    v23[1] = 0LL;
    LODWORD(v19) = IsOffloadPossible;
    v23[0] = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v23,
      a1,
      v15,
      18,
      IsOffloadPossible >= 0,
      v19);
  }
  return (unsigned int)IsOffloadPossible;
}

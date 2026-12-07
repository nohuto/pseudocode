/*
 * XREFs of InetInspectOffload
 * Callers:
 *     OlmQuerySegmentationOffloadSupport
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     WfpIsOffloadPossibleEx
 */

__int64 __fastcall InetInspectOffload(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        _DWORD *a8,
        int a9,
        int a10,
        __int64 a11,
        unsigned __int8 a12,
        int a13,
        bool *a14)
{
  __int64 v16; // rcx
  int IsOffloadPossible; // ebx
  __int64 v19; // [rsp+28h] [rbp-48h]
  __int64 v20; // [rsp+30h] [rbp-40h]
  __int64 v21; // [rsp+38h] [rbp-38h]
  _BYTE v22[4]; // [rsp+50h] [rbp-20h] BYREF
  __int16 v23; // [rsp+54h] [rbp-1Ch] BYREF
  __int16 v24; // [rsp+56h] [rbp-1Ah]
  GUID v25; // [rsp+58h] [rbp-18h] BYREF

  v24 = a12;
  v23 = 1;
  v22[0] = 0;
  IsOffloadPossible = WfpIsOffloadPossibleEx(a2, a3, 6LL, a5, a6, a7, a8, a11, &v23);
  if ( IsOffloadPossible >= 0 )
  {
    LOBYTE(v16) = v23;
    IsOffloadPossible = KfdCheckOffloadFastLayers(v16, (__int64)v22);
    if ( IsOffloadPossible >= 0 && !v22[0] )
    {
      HIBYTE(v24) &= 0xF0u;
    }
  }
  if ( a14 )
  {
    *a14 = (v24 & 0x200) != 0;
  }
  if ( IsOffloadPossible >= 0 )
  {
    if ( (v24 & 0x100) != 0 )
    {
      IsOffloadPossible = 0;
    }
    else
    {
      IsOffloadPossible = -1073741823;
    }
  }
  if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
  {
    *(_QWORD *)v25.Data4 = 0LL;
    LODWORD(v21) = IsOffloadPossible;
    *(_QWORD *)&v25.Data1 = a1;
    LODWORD(v20) = IsOffloadPossible >= 0;
    LODWORD(v19) = 18;
    McTemplateK0ppqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT, &v25, a1, a2, v19, v20, v21);
  }
  return (unsigned int)IsOffloadPossible;
}

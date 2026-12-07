/*
 * XREFs of RIMGetPropertyCount
 * Callers:
 *     RIMCreatePointerDeviceInfo
 *     RIMIDECreatePointerDeviceInfo
 *     RIMRetrieveLinkCollection
 * Callees:
 *     __security_check_cookie
 *     _IsValidParallelValue
 *     Feature_Backport_FixGetRawPointerDeviceData__private_IsEnabledDeviceUsage
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimHidP_GetSpecificValueCaps
 *     Win32AllocPoolZInit
 *     Win32FreePool
 *     WPP_RECORDER_AND_TRACE_SF_
 */

_BOOL8 __fastcall RIMGetPropertyCount(__int64 a1, unsigned __int16 a2, unsigned __int16 a3, unsigned __int16 *a4)
{
  unsigned int v8; // edi
  unsigned __int16 v9; // r12
  int SpecificValueCaps; // ebx
  __int64 v11; // rax
  unsigned __int16 v12; // si
  unsigned __int16 v13; // cx
  char v14; // dl
  char *v15; // r15
  unsigned __int16 *v16; // r14
  unsigned __int16 v17; // r14
  unsigned __int16 *v18; // rsi
  int v19; // ebx
  __int64 v20; // rax
  unsigned __int16 v21; // r12
  unsigned __int16 v22; // r14
  unsigned __int16 *v23; // rbx
  _WORD v25[2]; // [rsp+40h] [rbp-79h] BYREF
  unsigned __int16 v26; // [rsp+44h] [rbp-75h]
  unsigned __int16 v27; // [rsp+48h] [rbp-71h] BYREF
  int v28; // [rsp+50h] [rbp-69h]
  __int16 v29; // [rsp+54h] [rbp-65h] BYREF
  __int16 v30[2]; // [rsp+58h] [rbp-61h] BYREF
  unsigned __int16 v31; // [rsp+5Ch] [rbp-5Dh]
  int v32; // [rsp+60h] [rbp-59h]
  unsigned __int16 *v33; // [rsp+68h] [rbp-51h]
  _BYTE v34[80]; // [rsp+70h] [rbp-49h] BYREF

  v31 = a2;
  v27 = a3;
  v25[0] = a3;
  v33 = a4;
  v8 = 0;
  memset(v34, 0, 0x48uLL);
  v30[0] = 1;
  v9 = a2;
  v29 = 0;
  SpecificValueCaps = -1073741668;
  v32 = 0;
  if ( !a3 )
  {
    v28 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2265);
  }
  v11 = *(_QWORD *)(a1 + 760);
  v12 = a3;
  v26 = a3;
  if ( v11 )
  {
    v13 = *(_WORD *)(v11 + 8);
    v26 = a3;
    if ( v13 )
    {
      v9 = v13;
      SpecificValueCaps = rimHidP_GetSpecificValueCaps(0LL, 0, v13, 0, 0LL, (__int64)&v29, (__int64)a4);
      if ( SpecificValueCaps == -1072627705 )
      {
        v20 = *(_QWORD *)(a1 + 760);
        v25[0] = v29;
        v12 = v29 + v27;
        v26 = v29 + v27;
        *(_WORD *)(v20 + 10) = v29;
        v32 = 1;
      }
      else
      {
        v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v14,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            3u,
            1u,
            0x1Eu,
            (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids);
        }
        v26 = a3;
      }
    }
  }
  if ( v12 > 1u )
  {
    v15 = (char *)Win32AllocPoolZInit(72LL * v12, 0x63707352u);
    if ( v15 )
    {
      v16 = v33;
      SpecificValueCaps = rimHidP_GetSpecificValueCaps(0LL, 1u, v9, 0x30u, (__int64)v34, (__int64)v30, (__int64)v33);
      if ( SpecificValueCaps >= 0 )
      {
        *(_BYTE *)(a1 + 824) = v34[2];
        v28 = rimHidP_GetSpecificValueCaps(0LL, 0, v9, 0, (__int64)v15, (__int64)v25, (__int64)v16);
        SpecificValueCaps = v28;
        if ( v28 >= 0 )
        {
          v17 = 0;
          if ( v25[0] )
          {
            v18 = v33;
            v19 = v32;
            do
            {
              if ( v15[72 * v17 + 2] == v34[2]
                && (!(unsigned int)Feature_Backport_FixGetRawPointerDeviceData__private_IsEnabledDeviceUsage()
                 || v19
                 || (*(_DWORD *)(a1 + 360) & 2) == 0
                 || (unsigned int)IsValidParallelValue(a1, (unsigned __int16 *)&v15[72 * v17], (__int64)v18)) )
              {
                ++v8;
              }
              ++v17;
            }
            while ( v17 < v25[0] );
            SpecificValueCaps = v28;
            v12 = v26;
          }
          if ( v32 )
          {
            v28 = rimHidP_GetSpecificValueCaps(0LL, 0, v31, 0, (__int64)&v15[72 * v25[0]], (__int64)&v27, (__int64)v33);
            SpecificValueCaps = v28;
            if ( v28 >= 0 )
            {
              v21 = 0;
              v22 = v25[0];
              if ( v27 )
              {
                v23 = v33;
                do
                {
                  if ( v22 >= v12 )
                  {
                    break;
                  }
                  v33 = (unsigned __int16 *)&v15[72 * v22];
                  if ( *((_BYTE *)v33 + 2) == v34[2]
                    && (!(unsigned int)Feature_Backport_FixGetRawPointerDeviceData__private_IsEnabledDeviceUsage()
                     || (*(_DWORD *)(a1 + 360) & 2) == 0
                     || (unsigned int)IsValidParallelValue(a1, v33, (__int64)v23)) )
                  {
                    ++v8;
                  }
                  ++v22;
                  ++v21;
                }
                while ( v21 < v27 );
                SpecificValueCaps = v28;
              }
            }
          }
          if ( v8 <= 1 )
          {
            v28 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2378);
          }
          *(_DWORD *)(a1 + 384) = v8;
        }
      }
      Win32FreePool(v15);
    }
  }
  return SpecificValueCaps >= 0;
}

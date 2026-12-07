/*
 * XREFs of RIMIsParallelDevice
 * Callers:
 *     RIMAssignTouchType
 *     RIMIDECreatePointerDeviceInfo
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     __security_check_cookie
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimHidP_GetLinkCollectionNodes
 *     rimHidP_GetSpecificValueCaps
 *     RIMRetrieveAllLinkIndexUsages
 *     RIMValidateAllCollectionUsages
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMIsParallelDevice(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rsi
  char *v6; // r14
  char *v7; // r15
  _DWORD *v8; // rdi
  int v9; // r13d
  unsigned __int16 v10; // r12
  BOOL v11; // esi
  int v12; // eax
  char v13; // dl
  int v14; // ecx
  _WORD v16[2]; // [rsp+40h] [rbp-79h] BYREF
  unsigned __int16 v17; // [rsp+44h] [rbp-75h] BYREF
  unsigned __int16 v18; // [rsp+48h] [rbp-71h] BYREF
  _DWORD v19[3]; // [rsp+4Ch] [rbp-6Dh] BYREF
  int v20[2]; // [rsp+58h] [rbp-61h]
  int v21[2]; // [rsp+60h] [rbp-59h] BYREF
  ULONG Tag[2]; // [rsp+68h] [rbp-51h] BYREF
  __int64 v23; // [rsp+70h] [rbp-49h]
  _DWORD *v24; // [rsp+78h] [rbp-41h]
  _BYTE v25[80]; // [rsp+80h] [rbp-39h] BYREF

  v3 = 0;
  v24 = a3;
  *(_QWORD *)v20 = a2;
  v5 = a1;
  v23 = a1;
  *(_QWORD *)v21 = 0LL;
  *(_QWORD *)Tag = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  memset(v25, 0, 0x48uLL);
  v8 = *(_DWORD **)(v5 + 760);
  v16[0] = 1;
  v18 = 0;
  v17 = 0;
  v19[0] = 0;
  v9 = 0;
  if ( (unsigned int)rimHidP_GetLinkCollectionNodes(0LL, (__int64)v19, a2) == -1072627705 && v19[0] > 1u )
  {
    v8[3] = v19[0];
    v10 = 1;
    if ( v19[0] > 1u )
    {
      v11 = 0;
      do
      {
        if ( (unsigned int)rimHidP_GetSpecificValueCaps(
                             0LL,
                             0xDu,
                             v10,
                             0x51u,
                             (__int64)v25,
                             (__int64)v16,
                             *(__int64 *)v20) == 1114112 )
        {
          ++*v8;
          if ( v9 )
          {
            if ( v6 && !v11 )
            {
              v11 = RIMValidateAllCollectionUsages((__int64)v6, v18, (__int64)v7, v17, v10, *(__int64 *)v20) == 0;
            }
          }
          else
          {
            v12 = RIMRetrieveAllLinkIndexUsages(v10, *(__int64 *)v20, &v18, (char **)v21, &v17, (char **)Tag);
            v6 = *(char **)v21;
            if ( v12 != 1114112 )
            {
              if ( *(_QWORD *)v21 )
              {
                v19[1] = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1526);
              }
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v13 = 1, WPP_GLOBAL_Control->Level < 3u) )
              {
                v13 = 0;
              }
              if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v13,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gRimLog,
                  3u,
                  1u,
                  0x1Au,
                  (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids);
              }
            }
            v7 = *(char **)Tag;
            v9 = 1;
          }
        }
        ++v10;
        v16[0] = 1;
      }
      while ( (unsigned int)v10 < v19[0] );
      v5 = v23;
      if ( v6 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v6);
      }
      if ( v7 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v7);
      }
    }
    v16[0] = 1;
    if ( (unsigned int)rimHidP_GetSpecificValueCaps(0LL, 0xDu, 0, 0x54u, (__int64)v25, (__int64)v16, *(__int64 *)v20) == 1114112 )
    {
      v8[8] |= 1u;
      *(_DWORD *)(v5 + 24) = 3;
    }
    if ( *v8 > 1u && (v8[8] & 1) == 0 )
    {
      *(_DWORD *)(v5 + 24) = 4;
    }
    if ( (unsigned int)(*(_DWORD *)(v5 + 24) - 3) <= 1 )
    {
      v14 = v19[0];
      *(_DWORD *)(v5 + 360) |= 2u;
      v3 = 1;
      *v24 = v14;
    }
  }
  return v3;
}

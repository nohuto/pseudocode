/*
 * XREFs of rimPopulateContactFrameData
 * Callers:
 *     rimProcessPointerDeviceContact
 * Callees:
 *     ?PopulateContact@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4tagHPD_TYPE@@GAEBUtagPOINT@@PEBUtagPOINTEREVENTINT@@W4ContactPopulationSource@12@@Z
 *     memset
 *     rimExtractPointerDeviceUsages
 *     rimExtractTransducerUsages
 *     rimTransformGeometry
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall rimPopulateContactFrameData(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        int a4,
        unsigned __int16 a5,
        int a6,
        __int64 a7,
        _DWORD *a8,
        _DWORD *a9,
        _DWORD *a10,
        _DWORD *a11,
        int *a12,
        _QWORD *a13)
{
  __int64 v13; // rsi
  __int64 v15; // r15
  _DWORD *v16; // r13
  __int64 v17; // r12
  __int64 v18; // rax
  __int64 v19; // r14
  __int64 v20; // rdi
  int v21; // ebx
  _DWORD *v22; // rax
  __int64 v23; // rax
  __int64 v24; // r8
  int v25; // edi
  int v26; // r9d
  __int64 v27; // rdx
  int PointerDeviceUsages; // ebx
  char v29; // dl
  bool v30; // zf
  _QWORD *v31; // r9
  __int64 v32; // rdx
  char v33; // dl
  __int64 v35; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v36; // [rsp+B8h] [rbp+10h]
  unsigned __int8 *v37; // [rsp+C0h] [rbp+18h]
  int v38; // [rsp+C8h] [rbp+20h]

  v38 = a4;
  v37 = a3;
  v35 = a1;
  v13 = a7;
  v15 = *(_QWORD *)(a2 + 472);
  v16 = a8;
  v17 = a7 + 2368;
  v18 = *(_QWORD *)(*(_QWORD *)(a2 + 456) + 16LL);
  v19 = a7 + 2424;
  v20 = *(_QWORD *)(v15 + 864);
  v21 = *(_DWORD *)(v15 + 836);
  *(_DWORD *)(a7 + 2364) |= 2u;
  v36 = v18;
  v22 = a9;
  *v16 = 0;
  *v22 = 0;
  *a10 = 0;
  *a11 = 0;
  *a13 = *(_QWORD *)(v13 + 36);
  *a12 = (*(_DWORD *)(v13 + 8) >> 3) & 1;
  memset((void *)(v13 + 2372), 0, 0xECuLL);
  *(_DWORD *)v17 = *(_DWORD *)v13;
  *(_DWORD *)(v17 + 48) = a6;
  *(_WORD *)v19 = *(_WORD *)(v13 + 4);
  *(_WORD *)(v19 + 2) = a5;
  *(_DWORD *)(v19 + 72) = v21;
  *(_QWORD *)(v19 + 88) = v20;
  if ( (*(_DWORD *)(a2 + 184) & 0x2000) != 0 )
  {
    v23 = *(_QWORD *)(a2 + 24);
  }
  else
  {
    v23 = *(_QWORD *)(a2 + 16);
  }
  v24 = v35;
  v25 = v38;
  v26 = v38;
  v27 = v36;
  *(_QWORD *)(v19 + 24) = v23;
  PointerDeviceUsages = rimExtractPointerDeviceUsages(
                          v15,
                          v27,
                          v37,
                          v26,
                          *(_QWORD *)(v24 + 832) == 0LL,
                          *(unsigned __int8 *)(v24 + 1041),
                          v17,
                          v16,
                          a9,
                          a10,
                          a11);
  if ( PointerDeviceUsages >= 0 )
  {
    v30 = *v16 == 0;
    v35 = *(_QWORD *)(v17 + 4);
    if ( v30 )
    {
      v31 = a13;
      v32 = (*(_DWORD *)(v13 + 8) >> 3) & 1;
      *(_DWORD *)(v13 + 2364) ^= (*(_DWORD *)(v13 + 2364) ^ ~(*(_DWORD *)(v19 + 20) >> 22)) & 4;
      rimTransformGeometry((struct tagHID_POINTER_DEVICE_INFO *)v15, v32, (unsigned int *)v17, v31, a12);
    }
    if ( (unsigned int)(*(_DWORD *)(v15 + 24) - 5) > 1
      || (PointerDeviceUsages = rimExtractTransducerUsages(a2, a5, (__int64)v37, v25, v13), PointerDeviceUsages >= 0) )
    {
      InputTraceLogging::RIM::PopulateContact(a2, *(_DWORD *)(v15 + 24), *(_WORD *)v19, (__int64)&v35, v19, 0);
    }
    else
    {
      v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v33,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          4u,
          1u,
          0x3Bu,
          (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
      }
    }
  }
  else
  {
    v29 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v29,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0x3Au,
        (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
    }
  }
  return (unsigned int)PointerDeviceUsages;
}

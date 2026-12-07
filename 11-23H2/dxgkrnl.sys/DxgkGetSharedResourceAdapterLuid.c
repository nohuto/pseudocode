/*
 * XREFs of DxgkGetSharedResourceAdapterLuid
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetObjectA@DXGGLOBAL@@QEAAPEAXIW4_HMGRENTRY_TYPE@@_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetSharedResourceAdapterLuid(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  __m128i *v7; // rax
  __m128i v8; // xmm1
  void *v9; // xmm0_8
  NTSTATUS v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  bool v16; // sf
  PVOID v17; // r15
  __int64 v18; // r14
  __int64 v19; // rax
  __int64 v20; // rcx
  unsigned int v21; // ebx
  struct DXGGLOBAL *Global; // rax
  __int64 ObjectA; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r8
  _BYTE v30[16]; // [rsp+50h] [rbp-68h] BYREF
  __m128i v31; // [rsp+60h] [rbp-58h]
  int v32; // [rsp+70h] [rbp-48h] BYREF
  __int64 v33; // [rsp+78h] [rbp-40h]
  char v34; // [rsp+80h] [rbp-38h]
  __m128i v35; // [rsp+88h] [rbp-30h]
  __int64 v36; // [rsp+98h] [rbp-20h]
  PVOID Object; // [rsp+C8h] [rbp+10h] BYREF

  v32 = -1;
  v33 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v34 = 1;
    v32 = 2088;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2088);
    }
  }
  else
  {
    v34 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v32, 2088);
  if ( !DXGPROCESS::GetCurrent(v5, v4) )
  {
    v6 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_17;
  }
  v7 = (__m128i *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v7 = (__m128i *)MmUserProbeAddress;
  }
  v8 = *v7;
  v31 = v8;
  v35 = v8;
  v36 = 0LL;
  v9 = (void *)_mm_srli_si128(v8, 8).m128i_u64[0];
  if ( v9 )
  {
    Object = 0LL;
    v10 = ObReferenceObjectByHandle(v9, 0x20000u, g_pDxgkSharedAllocationObjectType, 1, &Object, 0LL);
    v6 = v10;
    if ( v10 == STATUS_OBJECT_TYPE_MISMATCH )
    {
      WdLogSingleEntry2(3LL, (__int64)v9, -1073741788LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
      if ( v34 )
      {
        LOBYTE(v11) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v32);
        }
      }
      return 3221225508LL;
    }
    if ( v10 < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)v9, v10);
      goto LABEL_17;
    }
    v17 = Object;
    v18 = *((_QWORD *)Object + 2);
    if ( !v18 )
    {
      v6 = -1073741811;
      WdLogSingleEntry2(3LL, (__int64)Object, -1073741811LL);
    }
    v19 = *(_QWORD *)(v18 + 96);
    if ( v19 )
    {
      goto LABEL_28;
    }
    v20 = *(_QWORD *)(v18 + 80);
    if ( v20 )
    {
      v19 = *(_QWORD *)(v20 + 16);
    }
    if ( v19 )
    {
LABEL_28:
      v36 = *(_QWORD *)(v19 + 404);
    }
    ObfDereferenceObject(v17);
    if ( v6 < 0 )
    {
LABEL_17:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
      if ( v34 )
      {
        v16 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
        goto LABEL_19;
      }
      return (unsigned int)v6;
    }
  }
  else
  {
    v21 = _mm_cvtsi128_si32(v8);
    if ( !v21 )
    {
      v6 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Caller passed NULL for both the NT object and the global shared handle. Returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
      if ( v34 )
      {
        LOBYTE(v14) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
        v16 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_19:
        if ( v16 )
        {
          McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v32);
        }
      }
      return (unsigned int)v6;
    }
    DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v30);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v30);
    Global = DXGGLOBAL::GetGlobal();
    ObjectA = DXGGLOBAL::GetObjectA((__int64)Global, v21, 2);
    v24 = ObjectA;
    if ( !ObjectA )
    {
      v25 = v21;
      v6 = -1073741811;
      WdLogSingleEntry2(3LL, v25, -1073741811LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v30);
      goto LABEL_17;
    }
    v26 = *(_QWORD *)(ObjectA + 96);
    if ( v26 )
    {
      goto LABEL_38;
    }
    v27 = *(_QWORD *)(v24 + 80);
    if ( v27 )
    {
      v26 = *(_QWORD *)(v27 + 16);
    }
    if ( v26 )
    {
LABEL_38:
      v36 = *(_QWORD *)(v26 + 404);
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v30);
  }
  if ( a1 + 24 > MmUserProbeAddress || a1 + 24 <= a1 )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  *(__m128i *)a1 = v31;
  *(_QWORD *)(a1 + 16) = v36;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
  if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v32);
  }
  return 0LL;
}

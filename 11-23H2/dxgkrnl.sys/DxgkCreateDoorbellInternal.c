/*
 * XREFs of ?DxgkCreateDoorbellInternal@@YAJPEAU_D3DKMT_CREATE_DOORBELL@@_N@Z
 * Callers:
 *     NtDxgkCreateDoorbell
 * Callees:
 *     ??0DXGDOORBELLAPILOCKS@@QEAA@PEAVDXGHWQUEUE@@PEAJ@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N@Z
 *     ??1DXGDOORBELLAPILOCKS@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ?AllocateElements@?$PagedPoolZeroedArray@E$0BA@@@QEAAPEAEI@Z
 *     ?CreateDoorbell@DXGHWQUEUE@@QEAAJPEAU_D3DKMT_CREATE_DOORBELL@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DxgkCreateDoorbellInternal(struct _D3DKMT_CREATE_DOORBELL *a1, __int64 a2, __int64 a3)
{
  struct _D3DKMT_CREATE_DOORBELL *v3; // r15
  void *v4; // r12
  ULONG64 v5; // rcx
  ULONG64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r8
  size_t v15; // r8
  const void *v16; // rdx
  PVOID v17; // rcx
  char *v18; // r9
  struct DXGPROCESS *Current; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 CurrentProcess; // rax
  int Doorbell; // esi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  const wchar_t *v27; // r9
  struct DXGHWQUEUE *v28; // r14
  __int64 v29; // rax
  __int64 v30; // r8
  size_t v31; // r8
  PVOID v32; // rdx
  void *v33; // rcx
  char *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // r8
  int v37; // [rsp+50h] [rbp-1C8h] BYREF
  __int64 v38; // [rsp+58h] [rbp-1C0h]
  char v39; // [rsp+60h] [rbp-1B8h]
  int v40; // [rsp+68h] [rbp-1B0h] BYREF
  unsigned int v41[4]; // [rsp+70h] [rbp-1A8h] BYREF
  void *Src[2]; // [rsp+80h] [rbp-198h]
  __int128 v43; // [rsp+90h] [rbp-188h]
  __int64 v44; // [rsp+A0h] [rbp-178h]
  struct DXGHWQUEUE *v45; // [rsp+A8h] [rbp-170h] BYREF
  _BYTE v46[16]; // [rsp+B0h] [rbp-168h] BYREF
  void *v47; // [rsp+C0h] [rbp-158h]
  __m128i v48; // [rsp+C8h] [rbp-150h]
  __int64 v49; // [rsp+D8h] [rbp-140h]
  int v50; // [rsp+E0h] [rbp-138h]
  PVOID P; // [rsp+E8h] [rbp-130h] BYREF
  _BYTE v52[16]; // [rsp+F0h] [rbp-128h] BYREF
  int v53; // [rsp+100h] [rbp-118h]
  _BYTE v54[224]; // [rsp+110h] [rbp-108h] BYREF

  v3 = a1;
  v37 = -1;
  v38 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v39 = 1;
    v37 = 2220;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2220);
    }
  }
  else
  {
    v39 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v37, 2220);
  *(_OWORD *)v41 = 0LL;
  *(_OWORD *)Src = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  P = 0LL;
  v53 = 0;
  v4 = 0LL;
  v47 = 0LL;
  v5 = MmUserProbeAddress;
  v6 = (ULONG64)v3;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v6 = MmUserProbeAddress;
  }
  *(_OWORD *)v41 = *(_OWORD *)v6;
  *(_OWORD *)Src = *(_OWORD *)(v6 + 16);
  v43 = *(_OWORD *)(v6 + 32);
  v44 = *(_QWORD *)(v6 + 48);
  v7 = LODWORD(Src[0]);
  if ( Src[1] )
  {
    if ( LODWORD(Src[0]) )
    {
LABEL_18:
      if ( LODWORD(Src[0]) > 0x10 )
      {
        WdLogSingleEntry3(2LL, LODWORD(Src[0]), 16LL, -1073741811LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"PrivateDriverDataSize 0x%I64x is greater than max permitted size 0x%I64x, returning 0x%I64x",
          LODWORD(Src[0]),
          16LL,
          -1073741811LL,
          0LL,
          0LL);
        if ( P != v52 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v53 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
        if ( v39 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v37);
          }
        }
        return 3221225485LL;
      }
      if ( LODWORD(Src[0]) )
      {
        if ( !PagedPoolZeroedArray<unsigned char,16>::AllocateElements(&P, (unsigned int)Src[0]) )
        {
          WdLogSingleEntry2(2LL, LODWORD(Src[0]), -1073741801LL);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Out of memory allocating 0x%x bytes for private driver data, returning 0x%x",
            LODWORD(Src[0]),
            -1073741801LL,
            0LL,
            0LL,
            0LL);
          if ( P != v52 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v53 = 0;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
          if ( v39 )
          {
            LOBYTE(v13) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v37);
            }
          }
          return 3221225495LL;
        }
        v15 = LODWORD(Src[0]);
        v16 = Src[1];
        v17 = P;
        v18 = (char *)Src[1] + LODWORD(Src[0]);
        if ( v18 < Src[1] || (unsigned __int64)v18 > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v17, v16, v15);
        v4 = Src[1];
        v47 = Src[1];
        Src[1] = P;
      }
      Current = DXGPROCESS::GetCurrent(v5, v7);
      if ( Current )
      {
        if ( (v41[3] & 0xFFFFFFFC) == 0 )
        {
          v45 = 0LL;
          DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v46, v41[0], Current, &v45, 0);
          v28 = v45;
          if ( v45 && *((_BYTE *)v45 + 140) )
          {
            v40 = 0;
            DXGDOORBELLAPILOCKS::DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v54, v45, &v40);
            Doorbell = v40;
            if ( v40 >= 0 )
            {
              if ( (v41[3] & 1) == 0
                || (v29 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v28 + 2) + 16LL) + 16LL) + 16LL)
                                    + 2928LL),
                    v48 = *(__m128i *)(v29 + 1272),
                    v49 = *(_QWORD *)(v29 + 1288),
                    v50 = *(_DWORD *)(v29 + 1296),
                    (_mm_cvtsi128_si32(v48) & 1) != 0) )
              {
                v30 = *((_QWORD *)v28 + 18);
                if ( v30 )
                {
                  Doorbell = -1073741811;
                  WdLogSingleEntry3(2LL, (__int64)v28, v30, -1073741811LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Can not create doorbell on DXGHWQueue 0x%I64x as DXGDOORBELL 0x%I64x already exists, returning 0x%I64x",
                    (__int64)v28,
                    *((_QWORD *)v28 + 18),
                    -1073741811LL,
                    0LL,
                    0LL);
                }
                else
                {
                  Doorbell = DXGHWQUEUE::CreateDoorbell((DXGDOORBELL **)v28, (struct _D3DKMT_CREATE_DOORBELL *)v41);
                  v40 = Doorbell;
                  if ( Doorbell >= 0 )
                  {
                    *(_QWORD *)&v43 = *(_QWORD *)(*((_QWORD *)v28 + 18) + 48LL);
                    *((_QWORD *)&v43 + 1) = *(_QWORD *)(*((_QWORD *)v28 + 18) + 64LL);
                    v44 = *(_QWORD *)(*((_QWORD *)v28 + 18) + 128LL);
                    Src[1] = v4;
                    v47 = 0LL;
                    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
                    {
                      v3 = (struct _D3DKMT_CREATE_DOORBELL *)MmUserProbeAddress;
                    }
                    *(_OWORD *)v3 = *(_OWORD *)v41;
                    *((_OWORD *)v3 + 1) = *(_OWORD *)Src;
                    *((_OWORD *)v3 + 2) = v43;
                    *((_QWORD *)v3 + 6) = v44;
                    if ( LODWORD(Src[0]) )
                    {
                      v31 = LODWORD(Src[0]);
                      v32 = P;
                      v33 = Src[1];
                      v34 = (char *)Src[1] + LODWORD(Src[0]);
                      if ( (unsigned __int64)v34 > MmUserProbeAddress || v34 <= Src[1] )
                      {
                        *(_BYTE *)MmUserProbeAddress = 0;
                      }
                      memmove(v33, v32, v31);
                    }
                  }
                }
              }
              else
              {
                Doorbell = -1073741811;
                WdLogSingleEntry1(2LL, -1073741811LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"RequireSecondaryCpuVA flag set but adapter does not support secondary doorbell, returning 0x%I64x",
                  -1073741811LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
            }
            DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v54);
          }
          else
          {
            Doorbell = -1073741811;
            WdLogSingleEntry2(2LL, v41[0], -1073741811LL);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"invalid hHwQueue 0x%I64x, returning 0x%I64x",
              v41[0],
              -1073741811LL,
              0LL,
              0LL,
              0LL);
          }
          DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v46);
          goto LABEL_64;
        }
        Doorbell = -1073741811;
        WdLogSingleEntry2(2LL, v41[3], -1073741811LL);
        v26 = v41[3];
        v27 = L"Reserved bits in Flags (0x%I64x) should not be set, returning 0x%I64x";
      }
      else
      {
        CurrentProcess = PsGetCurrentProcess(v21, v20);
        Doorbell = -1073741811;
        WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
        v26 = PsGetCurrentProcess(v25, v24);
        v27 = L"unexpected process 0x%I64x, returning 0x%I64x";
      }
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v27, v26, -1073741811LL, 0LL, 0LL, 0LL);
LABEL_64:
      if ( P != v52 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v53 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
      if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v37);
      }
      return (unsigned int)Doorbell;
    }
  }
  else if ( !LODWORD(Src[0]) )
  {
    goto LABEL_18;
  }
  WdLogSingleEntry1(2LL, 3455LL);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"PrivateDriverData pointer and size don't match",
    3455LL,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( P != v52 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v53 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
  if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v37);
  }
  return -1073741811LL;
}

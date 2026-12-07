/*
 * XREFs of ?Initialize@DXGPROCESS_RENDER_ADAPTER_INFO@@QEAAJPEAVDXGPROCESS@@PEAVADAPTER_RENDER@@@Z
 * Callers:
 *     ?DxgkOpenAdapter@@YAJPEAU_D3DKMT_OPENADAPTER@@@Z
 *     ?OpenAdapter@DXGPROCESS@@QEAAJPEAVADAPTER_RENDER@@_N@Z
 * Callees:
 *     ?Allocate@DXGPROCESS_ADAPTER_INFO_PASID_DATA@@QEAAJI@Z
 *     ?CloseVidMmAdapter@DXGPROCESS_RENDER_ADAPTER_INFO@@QEAAXPEAVDXGPROCESS@@PEAVADAPTER_RENDER@@@Z
 *     ?DdiCreateProcess@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_CREATEPROCESS@@@Z
 *     ?Deallocate@DXGPROCESS_ADAPTER_INFO_PASID_DATA@@QEAAXXZ
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?InitializeForHardware@DXGPROCESS_ADAPTER_INFO_PASID_DATA@@QEAAJIPEAVDXGADAPTER@@@Z
 *     ?IsGpuVaIoMmuSupported@DXGADAPTER@@QEBAEXZ
 *     ?IsVmProcessOrVmValidation@DXGPROCESS@@QEAAEPEAVDXGADAPTER@@@Z
 *     ?SmmUseIommuV3Interface@@YA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGPROCESS_RENDER_ADAPTER_INFO::Initialize(
        DXGPROCESS_RENDER_ADAPTER_INFO *this,
        struct DXGPROCESS *a2,
        struct ADAPTER_RENDER *a3)
{
  __int64 *v3; // r12
  __int64 v6; // rsi
  int v7; // eax
  __int64 v8; // r14
  int v9; // eax
  char v10; // cl
  void *v11; // rax
  char IsVmProcessOrVmValidation; // al
  __int64 v13; // r8
  int v14; // edi
  int v15; // eax
  unsigned int v17; // r12d
  int v18; // eax
  unsigned int v19; // edx
  __int64 v20; // r10
  unsigned __int64 v21; // r8
  unsigned int v22; // eax
  _DWORD *v23; // rdi
  unsigned __int64 i; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  const wchar_t *v28; // r9
  int v29; // eax
  void *v30; // rcx
  __int64 v31; // [rsp+20h] [rbp-89h]
  __int64 v32; // [rsp+28h] [rbp-81h]
  _DXGKARG_CREATEPROCESS v34; // [rsp+58h] [rbp-51h] BYREF
  __int128 v35; // [rsp+98h] [rbp-11h]
  __int128 v36; // [rsp+A8h] [rbp-1h]
  __int128 v37; // [rsp+B8h] [rbp+Fh]

  v3 = (__int64 *)a3;
  LODWORD(v6) = 0;
  if ( !*((_BYTE *)this + 109) )
  {
    if ( !*(_BYTE *)(*((_QWORD *)a3 + 2) + 209LL) )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*((_QWORD *)a3 + 95) + 8LL) + 1176LL))(*((_QWORD *)a3 + 96));
      v6 = v7;
      if ( v7 < 0 )
      {
        WdLogSingleEntry2(2LL, v3[2], v7);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to open vidmm process adapter info for adapter 0x%I64x. Status: 0x%I64x",
          v3[2],
          v6,
          0LL,
          0LL,
          0LL);
        return (unsigned int)v6;
      }
      *((_BYTE *)this + 108) = 1;
    }
    v8 = v3[2];
    if ( (*(_DWORD *)(v8 + 2284) & 0x80u) == 0 && !DXGADAPTER::IsGpuVaIoMmuSupported((DXGADAPTER *)v3[2]) )
    {
      goto LABEL_7;
    }
    v17 = *(_DWORD *)(v8 + 288);
    LODWORD(v6) = DXGPROCESS_ADAPTER_INFO_PASID_DATA::Allocate(this, v17);
    if ( (int)v6 < 0 )
    {
      WdLogSingleEntry1(6LL, 2369LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate Pasid array",
        2369LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_50;
    }
    v18 = *(_DWORD *)(v8 + 436);
    if ( (v18 & 8) != 0 || (v18 & 4) != 0 || (v18 & 0x10) != 0 || (*((_DWORD *)a2 + 106) & 0x80) != 0 )
    {
      v19 = 0;
      v20 = *(_QWORD *)(*((_QWORD *)a2 + 8) + 80LL);
      if ( v17 )
      {
        if ( v17 < 4 )
        {
          goto LABEL_29;
        }
        v21 = *((_QWORD *)this + 3);
        if ( v21 <= (unsigned __int64)this + 24 && v21 + 4LL * (v17 - 1) >= (unsigned __int64)this + 24 )
        {
          goto LABEL_29;
        }
        v22 = v17 & 0xFFFFFFFC;
        do
        {
          v19 += 4;
        }
        while ( v19 < v22 );
        v23 = (_DWORD *)*((_QWORD *)this + 3);
        for ( i = (16 * ((unsigned __int64)v22 >> 2)) >> 2; i; --i )
        {
          *v23++ = v20;
        }
        if ( v19 < v17 )
        {
LABEL_29:
          v25 = v19;
          v26 = v17 - v19;
          v27 = 4 * v25;
          do
          {
            *(_DWORD *)(v27 + *((_QWORD *)this + 3)) = v20;
            v27 += 4LL;
            --v26;
          }
          while ( v26 );
        }
      }
      goto LABEL_31;
    }
    if ( DXGADAPTER::IsGpuVaIoMmuSupported((DXGADAPTER *)v8) )
    {
      if ( SmmUseIommuV3Interface() )
      {
        LODWORD(v6) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))SmmGlobal.V1.CreateDomain)(3LL, 0LL, 0LL);
        if ( (int)v6 >= 0 )
        {
          goto LABEL_42;
        }
      }
      else
      {
        LODWORD(v6) = -1073741811;
      }
      WdLogSingleEntry1(2LL, (int)v6);
      v28 = L"Failed to create Pasid domain: 0x%I64x";
      v32 = 0LL;
      v31 = (int)v6;
LABEL_36:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v28, v31, v32, 0LL, 0LL, 0LL);
      goto LABEL_50;
    }
LABEL_42:
    v29 = DXGPROCESS_ADAPTER_INFO_PASID_DATA::InitializeForHardware(this, v17, (struct DXGADAPTER *)v8);
    v6 = v29;
    if ( v29 < 0 )
    {
      WdLogSingleEntry2(2LL, v8, v29);
      v28 = L"Failed to initialize PASIDs for the adapter 0x%I64x. Status: 0x%I64x";
      v32 = v6;
      v31 = v8;
      goto LABEL_36;
    }
LABEL_31:
    v3 = (__int64 *)a3;
LABEL_7:
    v9 = *(_DWORD *)(v8 + 2284);
    if ( (v9 & 0x80u) != 0 || (v9 & 0x40) != 0 || DXGADAPTER::IsGpuVaIoMmuSupported((DXGADAPTER *)v8) )
    {
      v10 = *((_BYTE *)a2 + 424);
      v11 = (void *)*((_QWORD *)a2 + 8);
      memset(&v34.hKmdProcess, 0, 48);
      v34.hDxgkProcess = v11;
      v34.Flags.Value = _mm_cvtsi128_si32((__m128i)0LL) & 0xFFFFFFFC | (*((_DWORD *)a2 + 106) >> 1) & 1 | (2 * (v10 & 1));
      IsVmProcessOrVmValidation = DXGPROCESS::IsVmProcessOrVmValidation(a2, (struct DXGADAPTER *)v8);
      v14 = *((_DWORD *)a2 + 106) >> 8;
      v34.Flags.Value = v34.Flags.Value & 0xFFFFFFF3 | (4
                                                      * (IsVmProcessOrVmValidation & 1 | (2
                                                                                        * ((*((_DWORD *)a2 + 106) & 0x80) != 0))));
      if ( (v14 & 1) != 0 )
      {
        v30 = (void *)*((_QWORD *)DXGPROCESS::GetRenderAdapterInfo(*((DXGPROCESS **)a2 + 76), *(_DWORD *)(v8 + 240)) + 6);
        v34.pProcessName = (WCHAR *)*((_QWORD *)a2 + 80);
        v34.ProcessNameLength = *((_DWORD *)a2 + 162);
        v34.hKmdVmWorkerProcess = v30;
      }
      v34.NumPasid = *(_DWORD *)(v8 + 288);
      v34.pPasid = (ULONG *)*((_QWORD *)this + 3);
      v15 = *((_DWORD *)a2 + 106) >> 9;
      v35 = 0LL;
      v36 = 0LL;
      v37 = 0LL;
      if ( (v15 & 1) != 0 )
      {
        if ( !*(_BYTE *)(v8 + 2875) )
        {
          WdLogSingleEntry1(1LL, 2433LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pAdapter->AllowInSessionIsolatedContainer()",
            2433LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v34.Flags.Value |= 0x10u;
      }
      LODWORD(v6) = ADAPTER_RENDER::DdiCreateProcess((ADAPTER_RENDER *)v3, &v34, v13);
      if ( (int)v6 < 0 )
      {
        WdLogSingleEntry1(3LL, 2450LL);
        goto LABEL_50;
      }
      *((_QWORD *)this + 6) = v34.hKmdProcess;
    }
    *((_BYTE *)this + 109) = 1;
    if ( (int)v6 >= 0 )
    {
      return (unsigned int)v6;
    }
LABEL_50:
    DXGPROCESS_RENDER_ADAPTER_INFO::CloseVidMmAdapter(this, a2, a3);
    DXGPROCESS_ADAPTER_INFO_PASID_DATA::Deallocate(this);
  }
  return (unsigned int)v6;
}

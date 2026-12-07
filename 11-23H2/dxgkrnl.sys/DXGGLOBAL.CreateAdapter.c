/*
 * XREFs of ?CreateAdapter@DXGGLOBAL@@QEAAJPEAU_DEVICE_OBJECT@@PEAPEAVDXGADAPTER@@PEAXPEAU_DXGK_ADAPTER_CAPS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DxgkAddAdapter
 * Callees:
 *     ??0DXGADAPTER@@QEAA@PEAVDXGGLOBAL@@@Z
 *     ??_GDXGADAPTER@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AdapterTelemetry@DXGADAPTER@@QEAAXW4_TELEMETRY_INVENTORY_TRIGGER@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?ConsiderForMultiAdapterFeatureUsage@DXGGLOBAL@@AEAAEPEAVDXGADAPTER@@@Z
 *     ?Destroy@DXGADAPTER@@QEAAXXZ
 *     ?DxgkCheckAndUpdatePairingForNewAdapter@@YAXPEAVDXGADAPTER@@PEAE@Z
 *     ?FinalizeInitialization@ADAPTER_RENDER@@QEAAJXZ
 *     ?GetAdapterType@DXGADAPTER@@QEAA?AU_D3DKMT_ADAPTERTYPE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?NotifyVailAdapter@DXGVAILOBJECT@@SAXH@Z
 *     ?RecordFeatureUsage@DXGGLOBAL@@QEAAJW4_DxgKrnlFeature@1@K@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ReportNodeMetadata@DXGADAPTER@@QEBAXXZ
 *     ?SetVirtualRenderAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     _guard_dispatch_icall_nop
 *     DpiReportAdapter
 *     DxgkDetermineAffectedSession
 *     DxgkLogInternalTriageEvent
 *     DxgkStartPnPTransition
 *     McTemplateK0ppqxqxqqqqqqqqquuuuqqqqqQR23qqpx_EtwWriteTransfer
 */

__int64 __fastcall DXGGLOBAL::CreateAdapter(
        DXGGLOBAL *this,
        PDEVICE_OBJECT DeviceObject,
        struct DXGADAPTER **a3,
        _QWORD *a4,
        struct _DXGK_ADAPTER_CAPS *a5,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a6)
{
  _QWORD *v8; // r13
  char *v9; // rax
  DXGADAPTER *v10; // rax
  __int64 v11; // rdi
  struct _LUID *v12; // rdx
  int v13; // r14d
  __int64 v14; // r14
  __int64 v15; // r15
  int v16; // r12d
  __int64 v17; // rax
  int v18; // r11d
  unsigned int v19; // r9d
  __int64 v20; // rdx
  __int64 v21; // r8
  ADAPTER_RENDER **v22; // r15
  struct _LUID *v23; // rdx
  __int64 v24; // r12
  bool IsAdapterSessionized; // al
  char v26; // r8
  unsigned __int64 v27; // rax
  __int64 *v28; // rax
  DXGGLOBAL **v29; // rcx
  __int64 v30; // rcx
  int v31; // r15d
  NTSTATUS updated; // eax
  __int64 v34; // rcx
  struct _LUID *v35; // rdx
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v37; // rax
  NTSTATUS v38; // eax
  __int64 v39; // rbx
  int v40; // [rsp+C8h] [rbp-C0h]
  int v41; // [rsp+E0h] [rbp-A8h]
  unsigned __int8 v42[4]; // [rsp+108h] [rbp-80h] BYREF
  int v43; // [rsp+10Ch] [rbp-7Ch]
  unsigned int ExplicitScope; // [rsp+110h] [rbp-78h] BYREF
  unsigned __int64 v45; // [rsp+118h] [rbp-70h] BYREF
  _BYTE v46[8]; // [rsp+120h] [rbp-68h] BYREF
  __int64 v47; // [rsp+128h] [rbp-60h]
  char v48; // [rsp+130h] [rbp-58h]

  v43 = 0;
  v8 = a4;
  v9 = (char *)operator new[](0x12C0uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v9 )
  {
    v10 = DXGADAPTER::DXGADAPTER(v9, this);
    v11 = (__int64)v10;
    if ( v10 )
    {
      v13 = DXGADAPTER::Initialize(v10, DeviceObject, a5);
      if ( v13 < 0 )
      {
        if ( (*(_DWORD *)(v11 + 2792) & 8) != 0 )
        {
          DXGADAPTER::AdapterTelemetry(v11, 0, (__int64)a6);
        }
      }
      else
      {
        if ( bTracingEnabled )
        {
          v14 = *(_QWORD *)(v11 + 4580);
          v15 = *(_QWORD *)(v11 + 280);
          v16 = *DXGADAPTER::GetAdapterType((DXGADAPTER *)v11, (int *)&v45);
          v17 = *(_QWORD *)(v11 + 2920);
          if ( v17 )
          {
            v18 = *(_DWORD *)(v17 + 96);
          }
          else
          {
            LOBYTE(v18) = 0;
          }
          v19 = *(_DWORD *)(v11 + 2268);
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x400) != 0 )
          {
            v34 = v19 >> 14;
            LOBYTE(v34) = v34 & 7;
            McTemplateK0ppqxqxqqqqqqqqquuuuqqqqqQR23qqpx_EtwWriteTransfer(
              v34,
              &EventCreateAdapter,
              v19 >> 31,
              (__int64)DeviceObject,
              v11,
              v18,
              *(_QWORD *)(v11 + 2216),
              *(_DWORD *)(v11 + 2224),
              *(_QWORD *)(v11 + 2232),
              *(_DWORD *)(v11 + 2240),
              *(_DWORD *)(v11 + 2244),
              *(_DWORD *)(v11 + 2252),
              *(_DWORD *)(v11 + 2256),
              *(_DWORD *)(v11 + 2260),
              *(_DWORD *)(v11 + 2272),
              *(_DWORD *)(v11 + 2248),
              *(_DWORD *)(v11 + 2264),
              v19,
              (v19 >> 10) & 0xF,
              v34,
              (v19 >> 17) & 7,
              (v19 & 0x80000000) != 0,
              *(_DWORD *)(v11 + 2276),
              *(_DWORD *)(v11 + 2280),
              v40,
              *(_DWORD *)(v11 + 2288),
              *(_DWORD *)(v11 + 2292),
              v41,
              *(_DWORD *)(v11 + 3168),
              v16,
              v15,
              v14);
          }
          v8 = a4;
        }
        DpiReportAdapter((__int64)DeviceObject, v11);
        v22 = (ADAPTER_RENDER **)(v11 + 2928);
        if ( *(_QWORD *)(v11 + 2928) )
        {
          DXGADAPTER::ReportNodeMetadata((DXGADAPTER *)v11, v20, v21);
        }
        DXGADAPTER::AdapterTelemetry(v11, 0, (__int64)a6);
        v24 = v11 + 216;
        v13 = 0;
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 216) + 64LL) + 3912LL) = v11;
        if ( *v22 && (v13 = ADAPTER_RENDER::FinalizeInitialization(*v22), v13 < 0) )
        {
          WdLogSingleEntry2(3LL, -1073741801LL, 2487LL);
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v24 + 64LL) + 3912LL) = 0LL;
        }
        else
        {
          v45 = 0LL;
          *(_BYTE *)(v11 + 213) = 1;
          ExplicitScope = 0;
          IsAdapterSessionized = DXGADAPTER::IsAdapterSessionized((DXGADAPTER *)v11, v23, &ExplicitScope, &v45);
          v26 = *(_QWORD *)(v11 + 2920) != 0LL;
          v42[0] = IsAdapterSessionized;
          v27 = DxgkDetermineAffectedSession(IsAdapterSessionized, *v22 != 0LL, v26, 0, v45);
          if ( DxgkStartPnPTransition(v8, v27) )
          {
            if ( *v22 && (*(_DWORD *)(v11 + 436) & 0x4000) == 0 )
            {
              v47 = v11;
              v48 = 0;
              DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v46);
              if ( *(_DWORD *)(v11 + 200) == 1 )
              {
                if ( *((_DWORD *)this + 76114) != 10 || (*((_DWORD *)this + 76117) & 1) != 0 )
                {
                  (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*((_QWORD *)*v22 + 92) + 8LL) + 952LL))(
                    *((_QWORD *)*v22 + 93),
                    *((_DWORD *)this + 76117) & 1);
                }
                if ( *(_QWORD *)((char *)this + 304460) != 0x1E00000032LL )
                {
                  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*((_QWORD *)*v22 + 95) + 8LL) + 1152LL))(
                    *((_QWORD *)*v22 + 96),
                    *((unsigned int *)this + 76115),
                    *((unsigned int *)this + 76116));
                }
              }
              if ( v48 )
              {
                DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v46);
              }
            }
            DXGFASTMUTEX::Acquire((DXGGLOBAL *)((char *)this + 672));
            DXGFASTMUTEX::Acquire((DXGGLOBAL *)((char *)this + 720));
            v28 = (__int64 *)((char *)this + 768);
            v29 = (DXGGLOBAL **)*((_QWORD *)this + 96);
            if ( v29[1] != (DXGGLOBAL *)((char *)this + 768) )
            {
              __fastfail(3u);
            }
            *(_QWORD *)v11 = v29;
            *(_QWORD *)(v11 + 8) = v28;
            v29[1] = (DXGGLOBAL *)v11;
            *v28 = v11;
            if ( DXGGLOBAL::ConsiderForMultiAdapterFeatureUsage((DXGGLOBAL *)v29, (struct DXGADAPTER *)v11) )
            {
              if ( ++*((_DWORD *)this + 76206) == 2 )
              {
                Global = DXGGLOBAL::GetGlobal();
                DXGGLOBAL::RecordFeatureUsage((__int64)Global, 6, 1);
              }
              if ( *(_BYTE *)(v11 + 2764) )
              {
                ++*((_DWORD *)this + 76202);
              }
              else if ( *(_BYTE *)(v11 + 2759) )
              {
                ++*((_DWORD *)this + 76203);
              }
              if ( *((_DWORD *)this + 76203) && *((_DWORD *)this + 76202) )
              {
                v37 = DXGGLOBAL::GetGlobal();
                DXGGLOBAL::RecordFeatureUsage((__int64)v37, 9, 1);
              }
            }
            DXGFASTMUTEX::Release((DXGGLOBAL *)((char *)this + 720));
            DXGFASTMUTEX::Release((DXGGLOBAL *)((char *)this + 672));
            if ( *(_BYTE *)(v11 + 209) )
            {
              if ( !*((_QWORD *)this + 120) && (*(_DWORD *)(v11 + 2792) & 8) == 0 )
              {
                DXGGLOBAL::SetVirtualRenderAdapter(this, (struct DXGADAPTER *)v11);
                v31 = *(unsigned __int8 *)(v11 + 211);
                goto LABEL_29;
              }
            }
            else
            {
              v30 = *(_QWORD *)(*(_QWORD *)v24 + 64LL);
              if ( *(_BYTE *)(v30 + 5680) )
              {
                v38 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v30 + 5664), 1u);
                if ( v38 < 0 )
                {
                  WdLogSingleEntry1(2LL, v38);
                }
              }
            }
            v31 = v43;
LABEL_29:
            *(_BYTE *)(v11 + 4616) = 1;
            if ( v42[0] )
            {
              updated = ZwUpdateWnfStateData(&WNF_DX_REMOTE_ADAPTER_START, 0LL, 0, 0LL, (PCSID)&ExplicitScope, 0, 0);
            }
            else
            {
              updated = ZwUpdateWnfStateData(&WNF_DX_CONSOLE_ADAPTER_START, 0LL, 0, 0LL, 0LL, 0, 0);
            }
            if ( updated < 0 )
            {
              v39 = updated;
              WdLogSingleEntry2(2LL, v11, updated);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to send Start WNF for Adapter=0x%I64x with Status=0x%I64x",
                v11,
                v39,
                0LL,
                0LL,
                0LL);
            }
            if ( v31 )
            {
              DXGVAILOBJECT::NotifyVailAdapter(1);
            }
            if ( (*(_BYTE *)(v11 + 2891) & 1) != 0 )
            {
              v42[0] = 0;
              DxgkCheckAndUpdatePairingForNewAdapter((struct DXGADAPTER *)v11, v42);
              *((_BYTE *)a5 + 1) ^= (*((_BYTE *)a5 + 1) ^ (v42[0] << 6)) & 0x40;
            }
            *a3 = (struct DXGADAPTER *)v11;
            return (unsigned int)v13;
          }
          WdLogSingleEntry2(2LL, -1073741801LL, 2508LL);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to start PnP transition on the affected sessions, returning 0x%I64x",
            -1073741801LL,
            2508LL,
            0LL,
            0LL,
            0LL);
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v24 + 64LL) + 3912LL) = 0LL;
        }
        DXGADAPTER::Destroy((DXGADAPTER *)v11, v35);
      }
      DXGADAPTER::`scalar deleting destructor'((DXGADAPTER *)v11, v12);
      return (unsigned int)v13;
    }
  }
  WdLogSingleEntry1(3LL, -1073741801LL);
  return 3221225495LL;
}

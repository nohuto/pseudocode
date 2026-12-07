/*
 * XREFs of ?SetMonitorData@@YAPEAUtagMONITOR@@PEAU1@K@Z
 * Callers:
 *     ?zzzUpdateUserScreen@@YAJXZ
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ??4?$SharedMixedObjectPointerFieldpMonitorPrimary@UtagMONITOR@@@tagKERNELDISPLAYINFO@@QEAAPEAUtagMONITOR@@PEAU2@@Z
 *     ?CreateMonitor@@YAPEAUtagMONITOR@@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GetMonitorDpiInfo@@YAXPEAUHDEV__@@HPEAUtagRECT@@PEAU_DPI_INFORMATION@@@Z
 *     ?GetMonitorLogicalDPI@@YAGPEAUHDEV__@@@Z
 *     ?GetMonitorPhysicalDPI@@YAGPEAUHDEV__@@@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     __security_check_cookie
 *     DrvIsUniformSpaceMapping
 *     GreCreateDisplayDC
 *     GreGetDeviceCaps
 *     GrepDeleteDC
 *     HMDestroyObject
 *     IntersectRect
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

char **__fastcall SetMonitorData(char **Monitor, unsigned int a2)
{
  int v3; // r15d
  int v4; // r13d
  __int16 MonitorLogicalDPI; // r14
  __int16 MonitorPhysicalDPI; // r12
  struct HOBJ__ *DisplayDC; // rax
  struct HOBJ__ *v8; // rdi
  NSInstrumentation::CLeakTrackingAllocator *v9; // rsi
  int v10; // eax
  __int64 Pool2; // rdi
  _QWORD *v12; // rsi
  _QWORD *v13; // rcx
  _QWORD *v14; // r14
  char *v15; // rcx
  char *v16; // rax
  char *v17; // rdx
  HDEV v18; // rsi
  char *v19; // rax
  int v20; // ecx
  unsigned int v21; // ecx
  char *v22; // rcx
  int v23; // edx
  __int64 v24; // rax
  int v25; // r8d
  HDEV v26; // rax
  char *v27; // rax
  int v28; // ecx
  char *v29; // rax
  int v30; // ecx
  _QWORD *v32; // rax
  ULONG v33; // r10d
  POOL_FLAGS v34; // r11
  char *v35; // rdx
  ULONG Tag; // [rsp+20h] [rbp-E0h] BYREF
  int v37; // [rsp+28h] [rbp-D8h]
  int v38; // [rsp+2Ch] [rbp-D4h]
  unsigned __int64 v39[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v40; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v41; // [rsp+48h] [rbp-B8h]
  SIZE_T v42; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v43; // [rsp+58h] [rbp-A8h]
  HDEV v44; // [rsp+60h] [rbp-A0h]
  __m128i BackTrace[10]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v46; // [rsp+110h] [rbp+10h]

  v3 = 1;
  v4 = 0;
  MonitorLogicalDPI = 96;
  v41 = (_QWORD *)*((_QWORD *)gpDispInfo + 2);
  MonitorPhysicalDPI = 96;
  v43 = &v41[7 * a2];
  v44 = (HDEV)v43[5];
  v38 = 0;
  v37 = 0;
  v46 = *(_OWORD *)((char *)v43 + ((unsigned int)DrvIsUniformSpaceMapping((__int64)v41) != 0 ? 0x14 : 0) + 56);
  DisplayDC = GreCreateDisplayDC(v44, 0, 0);
  v8 = DisplayDC;
  if ( !DisplayDC
    || ((GreGetDeviceCaps(DisplayDC, 94) & 0x4000) != 0
      ? (v3 = 0)
      : (MonitorLogicalDPI = GetMonitorLogicalDPI((__int64)v44), MonitorPhysicalDPI = GetMonitorPhysicalDPI((__int64)v44)),
        GrepDeleteDC(v8, 0x400000u),
        v3) )
  {
    if ( !(_QWORD)v46 )
    {
      v4 = 1;
    }
  }
  if ( !Monitor )
  {
    if ( v4 )
    {
      Monitor = (char **)gpMonitorCached;
      gpMonitorCached = 0LL;
      v37 = 1;
    }
    else
    {
      Monitor = (char **)CreateMonitor();
      v38 = 1;
    }
    if ( !Monitor )
    {
      return 0LL;
    }
  }
  v9 = gpLeakTrackingAllocator;
  Tag = 1886872661;
  v40 = 260LL;
  v42 = 100LL;
  v10 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( !*(_DWORD *)gpLeakTrackingAllocator )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x64uLL, 'pwdU');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v9 + 14);
    }
    goto LABEL_14;
  }
  if ( v10 != 1 )
  {
    if ( v10 == 2 )
    {
      v39[0] = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1886872661, v39) )
      {
        v39[0] = (unsigned __int64)&v40;
        v39[1] = (unsigned __int64)&Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v9,
                           (__int64)v39,
                           &v42);
        goto LABEL_14;
      }
      Pool2 = (__int64)ExAllocatePool2(v34, 0x74uLL, v33);
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v9 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v9,
                 Pool2,
                 v39[0],
                 BackTrace) )
          {
            goto LABEL_15;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v9,
                    (unsigned __int64 *)Pool2,
                    v39[0],
                    BackTrace) )
        {
          Pool2 += 16LL;
          goto LABEL_14;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v9 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
LABEL_55:
    if ( v37 )
    {
      gpMonitorCached = Monitor;
    }
    else if ( v38 )
    {
      HMDestroyObject(Monitor);
    }
    return 0LL;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x70776455u) )
  {
    goto LABEL_55;
  }
  v32 = ExAllocatePool2((POOL_FLAGS)(v40 & 0xFFFFFFFFFFFFFFFDuLL), 0x74uLL, Tag);
  Pool2 = (__int64)v32;
  if ( !v32
    || (_InterlockedIncrement64((volatile signed __int64 *)v9 + 14),
        *v32 = 1886872661LL,
        Pool2 = (__int64)(v32 + 2),
        v32 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v9 + 1),
      0x70776455uLL);
  }
LABEL_14:
  if ( !Pool2 )
  {
    goto LABEL_55;
  }
LABEL_15:
  v12 = v41;
  v13 = v41;
  *((_WORD *)Monitor[5] + 32) = MonitorLogicalDPI;
  if ( (unsigned int)DrvIsUniformSpaceMapping((__int64)v13) )
  {
    MonitorLogicalDPI = *((_WORD *)v12 + 16);
  }
  *((_WORD *)Monitor[5] + 30) = MonitorLogicalDPI;
  v14 = v43;
  v15 = Monitor[5];
  *((_WORD *)Monitor + 36) = MonitorPhysicalDPI;
  *((_WORD *)v15 + 42) = *((_WORD *)v14 + 46);
  v16 = Monitor[16];
  if ( v16 )
  {
    --*(_DWORD *)v16;
    v17 = Monitor[16];
    if ( !*(_DWORD *)v17 && v17 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v17);
    }
    Monitor[16] = 0LL;
  }
  v18 = v44;
  GetMonitorDpiInfo((__int64)v44, v4, (struct tagRECT *)(Monitor[5] + 28), (struct _DPI_INFORMATION *)(Pool2 + 4));
  *(_DWORD *)Pool2 = 1;
  Monitor[16] = (char *)Pool2;
  v19 = Monitor[5];
  v20 = *((_DWORD *)v19 + 6);
  if ( v3 )
  {
    v21 = v20 | 1;
  }
  else
  {
    v21 = v20 & 0xFFFFFFFE;
  }
  *((_DWORD *)v19 + 6) = v21;
  v22 = Monitor[5];
  v23 = DWORD2(v46);
  v24 = *(_QWORD *)(v22 + 28) - v46;
  if ( !v24 )
  {
    v24 = *(_QWORD *)(v22 + 36) - *((_QWORD *)&v46 + 1);
  }
  v25 = HIDWORD(v46);
  if ( v24 )
  {
    *((_DWORD *)v22 + 11) += v46 - *((_DWORD *)v22 + 7);
    *((_DWORD *)Monitor[5] + 12) += DWORD1(v46) - *((_DWORD *)Monitor[5] + 8);
    *((_DWORD *)Monitor[5] + 13) += v23 - *((_DWORD *)Monitor[5] + 9);
    *((_DWORD *)Monitor[5] + 14) += v25 - *((_DWORD *)Monitor[5] + 10);
  }
  *(_QWORD *)(Monitor[5] + 28) = v46;
  *((_DWORD *)Monitor[5] + 9) = v23;
  *((_DWORD *)Monitor[5] + 10) = v25;
  *((_DWORD *)Monitor[5] + 17) = *((_DWORD *)v14 + 14);
  *((_DWORD *)Monitor[5] + 18) = *((_DWORD *)v14 + 15);
  *((_DWORD *)Monitor[5] + 19) = *((_DWORD *)v14 + 16);
  *((_DWORD *)Monitor[5] + 20) = *((_DWORD *)v14 + 17);
  if ( v3 )
  {
    v26 = v18;
  }
  else
  {
    v26 = (HDEV)*v41;
  }
  Monitor[10] = (char *)v26;
  v27 = Monitor[5];
  Monitor[11] = (char *)v18;
  v28 = *((_DWORD *)v27 + 11);
  if ( *((_DWORD *)v27 + 13) < v28 )
  {
    *((_DWORD *)v27 + 13) = v28;
  }
  v29 = Monitor[5];
  v30 = *((_DWORD *)v29 + 12);
  if ( *((_DWORD *)v29 + 14) < v30 )
  {
    *((_DWORD *)v29 + 14) = v30;
  }
  if ( !IntersectRect((LPRECT)(Monitor[5] + 44), (const RECT *)(Monitor[5] + 44), (const RECT *)(Monitor[5] + 28)) )
  {
    v35 = Monitor[5];
    *((_DWORD *)v35 + 11) = *((_DWORD *)v35 + 7);
    *((_DWORD *)Monitor[5] + 12) = *((_DWORD *)v35 + 8);
    *((_DWORD *)Monitor[5] + 13) = *((_DWORD *)v35 + 9);
    *((_DWORD *)Monitor[5] + 14) = *((_DWORD *)v35 + 10);
  }
  if ( v4 )
  {
    tagKERNELDISPLAYINFO::SharedMixedObjectPointerFieldpMonitorPrimary<tagMONITOR>::operator=(
      (_QWORD *)gpDispInfo + 12,
      (__int64)Monitor);
  }
  return Monitor;
}

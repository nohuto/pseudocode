/*
 * XREFs of DrvEnumDisplaySettings
 * Callers:
 *     ?NtUserEnumDisplaySettingsExclusive@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 *     ?NtUserEnumDisplaySettingsShared@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?DrvGetDevModeForLddmPath@@YAJPEAUtagGRAPHICS_DEVICE@@KPEAU_devicemodeW@@PEA_N@Z
 *     ?DrvGetPreferredMode@@YAJPEAU_devicemodeW@@PEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvProbeAndCaptureString@@YAJPEAU_UNICODE_STRING@@PEAUAUTO_FREE_STRING@@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     DrvBuildDevmodeList
 *     DrvGetDeviceFromName
 *     DrvGetDisplayDriverParameters
 *     Feature_Vail__private_ReportDeviceUsage
 *     memmove
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     PALLOCMEM
 *     Win32FreePool
 */

__int64 DrvEnumDisplaySettings(struct _UNICODE_STRING *a1, __int64 a2, unsigned int a3, struct _devicemodeW *a4, ...)
{
  unsigned int v5; // r12d
  __int64 DeviceFromName; // rsi
  __int64 v9; // rcx
  int PreferredMode; // r14d
  NSInstrumentation::CLeakTrackingAllocator *v12; // r14
  int v13; // eax
  __int64 Pool2; // rbx
  _QWORD *v15; // rax
  POOL_FLAGS v16; // r10
  int DevModeForLddmPath; // eax
  WORD v18; // ax
  WCHAR *v19; // r15
  struct PDEV *v20; // rax
  struct PDEV *v21; // rbx
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rdx
  WORD v25; // ax
  __int64 v26; // rcx
  char v27; // cl
  __int64 *i; // rax
  __int64 v29; // rcx
  ULONG v30; // ebx
  struct _devicemodeW *v31; // rax
  struct _devicemodeW *v32; // rbx
  _DWORD *v33; // r8
  __int64 v34; // r13
  unsigned int v35; // r10d
  unsigned int v36; // r9d
  int v37; // r11d
  int v38; // ecx
  __int64 v39; // rdx
  WORD v40; // ax
  unsigned int v41; // ebx
  size_t v42; // r14
  char *v43; // rcx
  char *v44; // rcx
  WORD dmDriverExtra; // [rsp+30h] [rbp-138h]
  ULONG Tag; // [rsp+38h] [rbp-130h] BYREF
  int v47; // [rsp+40h] [rbp-128h]
  _BYTE v48[4]; // [rsp+44h] [rbp-124h] BYREF
  PCUNICODE_STRING String1; // [rsp+48h] [rbp-120h] BYREF
  __int64 v50; // [rsp+50h] [rbp-118h]
  __int64 v51; // [rsp+58h] [rbp-110h] BYREF
  unsigned __int64 v52; // [rsp+60h] [rbp-108h] BYREF
  _DWORD *v53; // [rsp+68h] [rbp-100h]
  SIZE_T v54; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v55; // [rsp+78h] [rbp-F0h]
  WORD *p_dmDriverExtra; // [rsp+80h] [rbp-E8h]
  _QWORD v57[2]; // [rsp+90h] [rbp-D8h] BYREF
  __m128i BackTrace[10]; // [rsp+A0h] [rbp-C8h] BYREF
  unsigned int v59; // [rsp+180h] [rbp+18h] BYREF
  struct _devicemodeW *v60; // [rsp+188h] [rbp+20h]
  __int64 v61; // [rsp+190h] [rbp+28h] BYREF
  va_list va1; // [rsp+198h] [rbp+30h] BYREF
  va_list va; // [rsp+190h] [rbp+28h]

  va_start(va1, a4);
  va_start(va, a4);
  v61 = va_arg(va1, _QWORD);
  v60 = a4;
  v59 = a3;
  v5 = a3;
  v47 = -1073741585;
  DeviceFromName = 0LL;
  v50 = 0LL;
  v55 = a3;
  WdLogSingleEntry4(4LL, (__int64)a1, a2, a3, (unsigned int)v61);
  if ( ((unsigned __int8)a4 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  p_dmDriverExtra = &a4->dmDriverExtra;
  dmDriverExtra = a4->dmDriverExtra;
  ProbeForWrite(a4, dmDriverExtra + 220LL, 2u);
  if ( a4->dmSize != 220 )
  {
    WdLogSingleEntry0(5LL);
    return 3221225507LL;
  }
  if ( a1 )
  {
    String1 = 0LL;
    if ( (int)DrvProbeAndCaptureString(a1, (struct AUTO_FREE_STRING *)&String1) >= 0 )
    {
      DeviceFromName = DrvGetDeviceFromName(String1);
      v50 = DeviceFromName;
    }
    if ( DeviceFromName && !*(_QWORD *)(DeviceFromName + 136) )
    {
      v9 = DeviceFromName & -(__int64)((*(_DWORD *)(DeviceFromName + 160) & 0x6000008) != 0);
      DeviceFromName = v9;
      v50 = v9;
    }
    if ( String1 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)String1);
    }
  }
  else if ( a2 )
  {
    DeviceFromName = *(_QWORD *)(a2 + 2552);
    v50 = DeviceFromName;
  }
  if ( !DeviceFromName )
  {
    PreferredMode = v47;
    goto LABEL_119;
  }
  if ( v5 != -3 )
  {
    if ( v5 == -2 )
    {
      Tag = 1986356295;
      v51 = 260LL;
      v12 = gpLeakTrackingAllocator;
      v54 = 65755LL;
      v13 = *(_DWORD *)gpLeakTrackingAllocator;
      if ( !*(_DWORD *)gpLeakTrackingAllocator )
      {
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x100DBuLL, 'vedG');
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v12 + 14);
        }
        goto LABEL_35;
      }
      if ( v13 == 1 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x76656447u) )
        {
          v15 = ExAllocatePool2((POOL_FLAGS)(v51 & 0xFFFFFFFFFFFFFFFDuLL), 0x100EBuLL, Tag);
          Pool2 = (__int64)v15;
          if ( !v15
            || (_InterlockedIncrement64((volatile signed __int64 *)v12 + 14),
                *v15 = 1986356295LL,
                Pool2 = (__int64)(v15 + 2),
                v15 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *((NSInstrumentation::CPointerHashTable **)v12 + 1),
              0x76656447uLL);
          }
          goto LABEL_35;
        }
      }
      else if ( v13 == 2 )
      {
        v52 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1986356295, &v52) )
        {
          v57[0] = &v51;
          v57[1] = &Tag;
          Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                             (__int64)v12,
                             (__int64)v57,
                             &v54);
          goto LABEL_35;
        }
        Pool2 = (__int64)ExAllocatePool2(v16, 0x100EBuLL, 'vedG');
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v12 + 16);
          NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
          if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   (__int64)v12,
                   (unsigned __int64 *)Pool2,
                   v52,
                   BackTrace) )
            {
              Pool2 += 16LL;
LABEL_35:
              String1 = (PCUNICODE_STRING)Pool2;
              if ( Pool2 )
              {
                if ( (*(_DWORD *)(DeviceFromName + 160) & 0x800000) != 0 )
                {
                  DevModeForLddmPath = DrvGetDevModeForLddmPath(
                                         (struct tagGRAPHICS_DEVICE *)DeviceFromName,
                                         -2,
                                         (struct _devicemodeW *)Pool2,
                                         0LL);
                }
                else
                {
                  *(_DWORD *)(Pool2 + 68) = -8739;
                  DevModeForLddmPath = DrvGetDisplayDriverParameters(
                                         DeviceFromName,
                                         (struct _devicemodeW *)Pool2,
                                         0,
                                         0LL);
                }
                PreferredMode = DevModeForLddmPath;
                if ( DevModeForLddmPath >= 0 )
                {
                  v18 = *(_WORD *)(Pool2 + 70);
                  if ( dmDriverExtra < v18 )
                  {
                    v18 = dmDriverExtra;
                  }
                  dmDriverExtra = v18;
                  memmove(&a4[1], (const void *)(Pool2 + 220), v18);
                  *(_OWORD *)a4->dmDeviceName = *(_OWORD *)Pool2;
                  *(_OWORD *)&a4->dmDeviceName[8] = *(_OWORD *)(Pool2 + 16);
                  *(_OWORD *)&a4->dmDeviceName[16] = *(_OWORD *)(Pool2 + 32);
                  *(_OWORD *)&a4->dmDeviceName[24] = *(_OWORD *)(Pool2 + 48);
                  *(_OWORD *)&a4->dmSpecVersion = *(_OWORD *)(Pool2 + 64);
                  *(_devicemodeW::$7C37C441D3DDD4508EABAFA1EF31D942 *)((char *)&a4->76 + 4) = *(_devicemodeW::$7C37C441D3DDD4508EABAFA1EF31D942 *)(Pool2 + 80);
                  *(_OWORD *)&a4->dmYResolution = *(_OWORD *)(Pool2 + 96);
                  v19 = &a4->dmFormName[13];
                  *((_OWORD *)v19 - 1) = *(_OWORD *)(Pool2 + 112);
                  *(_OWORD *)v19 = *(_OWORD *)(Pool2 + 128);
                  *((_OWORD *)v19 + 1) = *(_OWORD *)(Pool2 + 144);
                  *((_OWORD *)v19 + 2) = *(_OWORD *)(Pool2 + 160);
                  *((_OWORD *)v19 + 3) = *(_OWORD *)(Pool2 + 176);
                  *((_OWORD *)v19 + 4) = *(_OWORD *)(Pool2 + 192);
                  *((_QWORD *)v19 + 10) = *(_QWORD *)(Pool2 + 208);
                  *((_DWORD *)v19 + 22) = *(_DWORD *)(Pool2 + 216);
                }
                NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
              }
              else
              {
                PreferredMode = -1073741801;
              }
              goto LABEL_119;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                      (__int64)v12,
                      Pool2,
                      v52,
                      BackTrace) )
          {
            goto LABEL_35;
          }
          _InterlockedIncrement64((volatile signed __int64 *)v12 + 17);
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
        }
      }
      Pool2 = 0LL;
      goto LABEL_35;
    }
    if ( v5 == -1 )
    {
      DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v48);
      v20 = hdevEnumerate<1>(0LL);
      PreferredMode = v47;
      while ( 1 )
      {
        v51 = (__int64)v20;
        v21 = v20;
        if ( !v20 )
        {
          break;
        }
        v22 = *((_QWORD *)v20 + 319);
        if ( v22 == DeviceFromName && *((_DWORD *)v20 + 3) )
        {
          LOBYTE(v61) = 0;
          if ( *(_DWORD *)(*((_QWORD *)v20 + 321) + 184LL) == 1 && (*(_DWORD *)(v22 + 160) & 0x800000) != 0 )
          {
            v23 = DrvGetDevModeForLddmPath((struct tagGRAPHICS_DEVICE *)DeviceFromName, -1, 0LL, (bool *)va);
            if ( v23 < 0 )
            {
              WdLogSingleEntry1(5LL, v23);
            }
          }
          if ( (*(_DWORD *)(DeviceFromName + 160) & 0x4000000) != 0 && (*(_DWORD *)(DeviceFromName + 164) & 4) != 0 )
          {
            Feature_Vail__private_ReportDeviceUsage();
            LOBYTE(v61) = 1;
          }
          v24 = *((_QWORD *)v21 + 321);
          v25 = *(_WORD *)(v24 + 70);
          if ( dmDriverExtra < v25 )
          {
            v25 = dmDriverExtra;
          }
          dmDriverExtra = v25;
          memmove(&a4[1], (const void *)(v24 + 220), v25);
          v26 = *((_QWORD *)v21 + 321);
          *(_OWORD *)a4->dmDeviceName = *(_OWORD *)v26;
          *(_OWORD *)&a4->dmDeviceName[8] = *(_OWORD *)(v26 + 16);
          *(_OWORD *)&a4->dmDeviceName[16] = *(_OWORD *)(v26 + 32);
          *(_OWORD *)&a4->dmDeviceName[24] = *(_OWORD *)(v26 + 48);
          *(_OWORD *)&a4->dmSpecVersion = *(_OWORD *)(v26 + 64);
          *(_devicemodeW::$7C37C441D3DDD4508EABAFA1EF31D942 *)((char *)&a4->76 + 4) = *(_devicemodeW::$7C37C441D3DDD4508EABAFA1EF31D942 *)(v26 + 80);
          *(_OWORD *)&a4->dmYResolution = *(_OWORD *)(v26 + 96);
          *(_OWORD *)&a4->dmFormName[5] = *(_OWORD *)(v26 + 112);
          v26 += 128LL;
          *(_OWORD *)&a4->dmFormName[13] = *(_OWORD *)v26;
          *(_OWORD *)&a4->dmFormName[21] = *(_OWORD *)(v26 + 16);
          *(_OWORD *)&a4->dmFormName[29] = *(_OWORD *)(v26 + 32);
          *(_OWORD *)&a4->dmPelsHeight = *(_OWORD *)(v26 + 48);
          *(_OWORD *)&a4->dmICMIntent = *(_OWORD *)(v26 + 64);
          *(_QWORD *)&a4->dmReserved2 = *(_QWORD *)(v26 + 80);
          a4->dmPanningHeight = *(_DWORD *)(v26 + 88);
          if ( (_BYTE)v61 )
          {
            a4->dmDisplayFrequency = 64;
          }
          a4->dmFields &= 0xF9FFFFFF;
          PreferredMode = 0;
          v47 = 0;
        }
        v20 = hdevEnumerate<1>((struct PDEV **)v21);
      }
      DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v48);
      goto LABEL_119;
    }
    if ( !IS_USERCRIT_OWNED_EXCLUSIVE(v9) )
    {
      WdLogSingleEntry0(1LL);
    }
    DrvBuildDevmodeList((struct tagGRAPHICS_DEVICE *)DeviceFromName, v5 == 0, 1);
    Tag = 0;
    v27 = v61;
    LODWORD(String1) = v61 & 4;
    if ( (v61 & 4) == 0 )
    {
      if ( gProtocolType )
      {
        DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v59);
        for ( i = *(__int64 **)(*(_QWORD *)(SGDGetSessionState() + 24) + 6080LL); i; i = (__int64 *)*i )
        {
          if ( i[319] == DeviceFromName && *((_DWORD *)i + 3) )
          {
            v29 = i[321];
            if ( (*(_DWORD *)(v29 + 72) & 0x80u) != 0 )
            {
              v30 = *(_DWORD *)(v29 + 84);
              goto LABEL_78;
            }
            break;
          }
        }
        v30 = Tag;
LABEL_78:
        DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v59);
        v27 = v61;
        goto LABEL_86;
      }
      v31 = (struct _devicemodeW *)PALLOCMEM(0x100DBuLL, 0x76656447u);
      v32 = v31;
      if ( v31 )
      {
        memset(v31, 0, sizeof(struct _devicemodeW));
        v32->dmSize = -8739;
        if ( (int)DrvGetDisplayDriverParameters(DeviceFromName, v32, 0, 0LL) >= 0 && (v32->dmFields & 0x80u) != 0 )
        {
          Tag = v32->dmDisplayOrientation;
        }
        Win32FreePool((char *)v32);
      }
      v27 = v61;
      v5 = v59;
    }
    v30 = Tag;
LABEL_86:
    v33 = (_DWORD *)(DeviceFromName + 184);
    v53 = (_DWORD *)(DeviceFromName + 184);
    if ( *(_DWORD *)(DeviceFromName + 184) && *(_QWORD *)(DeviceFromName + 176) )
    {
      v34 = 0LL;
      PreferredMode = -1073741584;
      v47 = -1073741584;
      v35 = *(_DWORD *)(DeviceFromName + 188);
      if ( v5 < v35 )
      {
        if ( (v27 & 6) == 6 )
        {
          _mm_lfence();
          v34 = *(_QWORD *)(*(_QWORD *)(DeviceFromName + 192) + 16 * v55 + 8);
          PreferredMode = v47;
        }
        else
        {
          v36 = 0;
          v37 = 0;
          if ( v35 )
          {
            v38 = v27 & 2;
            LODWORD(v61) = v38;
            do
            {
              if ( v38 || !*(_DWORD *)(*(_QWORD *)(DeviceFromName + 192) + 16LL * v36) )
              {
                v39 = 16LL * v36;
                if ( (_DWORD)String1
                  || *(_DWORD *)(*(_QWORD *)(v39 + *(_QWORD *)(DeviceFromName + 192) + 8) + 84LL) == v30 )
                {
                  if ( v37 == v5 )
                  {
                    v34 = *(_QWORD *)(v39 + *(_QWORD *)(DeviceFromName + 192) + 8);
                    break;
                  }
                  ++v37;
                }
              }
              ++v36;
              v38 = v61;
            }
            while ( v36 < v35 );
          }
        }
      }
      if ( v34 )
      {
        v40 = *(_WORD *)(v34 + 70);
        if ( dmDriverExtra < v40 )
        {
          v40 = dmDriverExtra;
        }
        v41 = v40;
        dmDriverExtra = v40;
        v42 = 220LL;
        memset(a4, 0, sizeof(struct _devicemodeW));
        memmove(&a4[1], (const void *)(v34 + *(unsigned __int16 *)(v34 + 68)), v41);
        if ( *(_WORD *)(v34 + 68) <= 0xDCu )
        {
          v42 = *(unsigned __int16 *)(v34 + 68);
        }
        memmove(a4, (const void *)v34, v42);
        if ( (*(_DWORD *)(DeviceFromName + 160) & 0x800000) != 0 && *(_DWORD *)(v34 + 184) == 1 )
        {
          a4->dmDisplayFrequency = 64;
        }
        PreferredMode = 0;
        v47 = 0;
        v33 = v53;
      }
    }
    else
    {
      WdLogSingleEntry0(5LL);
      PreferredMode = -1073741823;
      v33 = v53;
    }
    if ( PreferredMode == -1073741584 )
    {
      *v33 = 0;
      v43 = *(char **)(DeviceFromName + 176);
      if ( v43 )
      {
        Win32FreePool(v43);
        *(_QWORD *)(DeviceFromName + 176) = 0LL;
      }
      v44 = *(char **)(DeviceFromName + 192);
      if ( v44 )
      {
        Win32FreePool(v44);
        *(_QWORD *)(DeviceFromName + 192) = 0LL;
      }
      *(_DWORD *)(DeviceFromName + 188) = 0;
    }
    goto LABEL_119;
  }
  PreferredMode = DrvGetPreferredMode(a4, (struct tagGRAPHICS_DEVICE *)DeviceFromName);
LABEL_119:
  if ( !PreferredMode )
  {
    *p_dmDriverExtra = dmDriverExtra;
  }
  WdLogSingleEntry1(5LL, PreferredMode);
  return (unsigned int)PreferredMode;
}

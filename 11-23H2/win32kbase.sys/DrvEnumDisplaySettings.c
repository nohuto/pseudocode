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
  unsigned __int16 v18; // ax
  WCHAR *v19; // r15
  struct PDEV *v20; // rax
  struct PDEV *v21; // rbx
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rdx
  unsigned __int16 v25; // ax
  __int64 v26; // rcx
  char v27; // cl
  __int64 v28; // rcx
  __int64 *i; // rax
  __int64 v30; // rcx
  ULONG v31; // ebx
  struct _devicemodeW *v32; // rax
  struct _devicemodeW *v33; // rbx
  _DWORD *v34; // r8
  __int64 v35; // r13
  unsigned int v36; // r10d
  unsigned int v37; // r9d
  int v38; // r11d
  int v39; // ecx
  __int64 v40; // rdx
  unsigned __int16 v41; // ax
  unsigned int v42; // ebx
  size_t v43; // r14
  char *v44; // rcx
  char *v45; // rcx
  WORD dmDriverExtra; // [rsp+30h] [rbp-138h]
  ULONG Tag; // [rsp+38h] [rbp-130h] BYREF
  int v48; // [rsp+40h] [rbp-128h]
  _BYTE v49[4]; // [rsp+44h] [rbp-124h] BYREF
  PCUNICODE_STRING String1; // [rsp+48h] [rbp-120h] BYREF
  __int64 v51; // [rsp+50h] [rbp-118h]
  __int64 v52; // [rsp+58h] [rbp-110h] BYREF
  unsigned __int64 v53; // [rsp+60h] [rbp-108h] BYREF
  _DWORD *v54; // [rsp+68h] [rbp-100h]
  SIZE_T v55; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v56; // [rsp+78h] [rbp-F0h]
  WORD *p_dmDriverExtra; // [rsp+80h] [rbp-E8h]
  _QWORD v58[2]; // [rsp+90h] [rbp-D8h] BYREF
  __m128i BackTrace[10]; // [rsp+A0h] [rbp-C8h] BYREF
  unsigned int v60; // [rsp+180h] [rbp+18h] BYREF
  struct _devicemodeW *v61; // [rsp+188h] [rbp+20h]
  __int64 v62; // [rsp+190h] [rbp+28h] BYREF
  va_list va; // [rsp+190h] [rbp+28h]
  va_list va1; // [rsp+198h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v62 = va_arg(va1, _QWORD);
  v61 = a4;
  v60 = a3;
  v5 = a3;
  v48 = -1073741585;
  DeviceFromName = 0LL;
  v51 = 0LL;
  v56 = a3;
  WdLogSingleEntry4(4LL, (__int64)a1, a2, a3, (unsigned int)v62);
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
      v51 = DeviceFromName;
    }
    if ( DeviceFromName && !*(_QWORD *)(DeviceFromName + 136) )
    {
      v9 = DeviceFromName & -(__int64)((*(_DWORD *)(DeviceFromName + 160) & 0x6000008) != 0);
      DeviceFromName = v9;
      v51 = v9;
    }
    if ( String1 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)String1);
    }
  }
  else if ( a2 )
  {
    DeviceFromName = *(_QWORD *)(a2 + 2552);
    v51 = DeviceFromName;
  }
  if ( !DeviceFromName )
  {
    PreferredMode = v48;
    goto LABEL_119;
  }
  if ( v5 != -3 )
  {
    if ( v5 == -2 )
    {
      Tag = 1986356295;
      v52 = 260LL;
      v12 = gpLeakTrackingAllocator;
      v55 = 65755LL;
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
          v15 = ExAllocatePool2((POOL_FLAGS)(v52 & 0xFFFFFFFFFFFFFFFDuLL), 0x100EBuLL, Tag);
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
        v53 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1986356295, &v53) )
        {
          v58[0] = &v52;
          v58[1] = &Tag;
          Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                             (__int64)v12,
                             (__int64)v58,
                             &v55);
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
                   v53,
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
                      v53,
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
      DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v49);
      v20 = hdevEnumerate<1>(0LL);
      PreferredMode = v48;
      while ( 1 )
      {
        v52 = (__int64)v20;
        v21 = v20;
        if ( !v20 )
        {
          break;
        }
        v22 = *((_QWORD *)v20 + 319);
        if ( v22 == DeviceFromName && *((_DWORD *)v20 + 3) )
        {
          LOBYTE(v62) = 0;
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
            LOBYTE(v62) = 1;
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
          if ( (_BYTE)v62 )
          {
            a4->dmDisplayFrequency = 64;
          }
          a4->dmFields &= 0xF9FFFFFF;
          PreferredMode = 0;
          v48 = 0;
        }
        v20 = hdevEnumerate<1>((struct PDEV **)v21);
      }
      DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v49);
      goto LABEL_119;
    }
    if ( !IS_USERCRIT_OWNED_EXCLUSIVE(v9) )
    {
      WdLogSingleEntry0(1LL);
    }
    DrvBuildDevmodeList((struct tagGRAPHICS_DEVICE *)DeviceFromName, v5 == 0, 1);
    Tag = 0;
    v27 = v62;
    LODWORD(String1) = v62 & 4;
    if ( (v62 & 4) == 0 )
    {
      if ( gProtocolType )
      {
        DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v60);
        for ( i = *(__int64 **)(*(_QWORD *)(SGDGetSessionState(v28) + 24) + 6080LL); i; i = (__int64 *)*i )
        {
          if ( i[319] == DeviceFromName && *((_DWORD *)i + 3) )
          {
            v30 = i[321];
            if ( (*(_DWORD *)(v30 + 72) & 0x80u) != 0 )
            {
              v31 = *(_DWORD *)(v30 + 84);
              goto LABEL_78;
            }
            break;
          }
        }
        v31 = Tag;
LABEL_78:
        DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v60);
        v27 = v62;
        goto LABEL_86;
      }
      v32 = (struct _devicemodeW *)PALLOCMEM(0x100DBuLL, 0x76656447u);
      v33 = v32;
      if ( v32 )
      {
        memset(v32, 0, sizeof(struct _devicemodeW));
        v33->dmSize = -8739;
        if ( (int)DrvGetDisplayDriverParameters(DeviceFromName, v33, 0, 0LL) >= 0 && (v33->dmFields & 0x80u) != 0 )
        {
          Tag = v33->dmDisplayOrientation;
        }
        Win32FreePool((char *)v33);
      }
      v27 = v62;
      v5 = v60;
    }
    v31 = Tag;
LABEL_86:
    v34 = (_DWORD *)(DeviceFromName + 184);
    v54 = (_DWORD *)(DeviceFromName + 184);
    if ( *(_DWORD *)(DeviceFromName + 184) && *(_QWORD *)(DeviceFromName + 176) )
    {
      v35 = 0LL;
      PreferredMode = -1073741584;
      v48 = -1073741584;
      v36 = *(_DWORD *)(DeviceFromName + 188);
      if ( v5 < v36 )
      {
        if ( (v27 & 6) == 6 )
        {
          _mm_lfence();
          v35 = *(_QWORD *)(*(_QWORD *)(DeviceFromName + 192) + 16 * v56 + 8);
          PreferredMode = v48;
        }
        else
        {
          v37 = 0;
          v38 = 0;
          if ( v36 )
          {
            v39 = v27 & 2;
            LODWORD(v62) = v39;
            do
            {
              if ( v39 || !*(_DWORD *)(*(_QWORD *)(DeviceFromName + 192) + 16LL * v37) )
              {
                v40 = 16LL * v37;
                if ( (_DWORD)String1
                  || *(_DWORD *)(*(_QWORD *)(v40 + *(_QWORD *)(DeviceFromName + 192) + 8) + 84LL) == v31 )
                {
                  if ( v38 == v5 )
                  {
                    v35 = *(_QWORD *)(v40 + *(_QWORD *)(DeviceFromName + 192) + 8);
                    break;
                  }
                  ++v38;
                }
              }
              ++v37;
              v39 = v62;
            }
            while ( v37 < v36 );
          }
        }
      }
      if ( v35 )
      {
        v41 = *(_WORD *)(v35 + 70);
        if ( dmDriverExtra < v41 )
        {
          v41 = dmDriverExtra;
        }
        v42 = v41;
        dmDriverExtra = v41;
        v43 = 220LL;
        memset(a4, 0, sizeof(struct _devicemodeW));
        memmove(&a4[1], (const void *)(v35 + *(unsigned __int16 *)(v35 + 68)), v42);
        if ( *(_WORD *)(v35 + 68) <= 0xDCu )
        {
          v43 = *(unsigned __int16 *)(v35 + 68);
        }
        memmove(a4, (const void *)v35, v43);
        if ( (*(_DWORD *)(DeviceFromName + 160) & 0x800000) != 0 && *(_DWORD *)(v35 + 184) == 1 )
        {
          a4->dmDisplayFrequency = 64;
        }
        PreferredMode = 0;
        v48 = 0;
        v34 = v54;
      }
    }
    else
    {
      WdLogSingleEntry0(5LL);
      PreferredMode = -1073741823;
      v34 = v54;
    }
    if ( PreferredMode == -1073741584 )
    {
      *v34 = 0;
      v44 = *(char **)(DeviceFromName + 176);
      if ( v44 )
      {
        Win32FreePool(v44);
        *(_QWORD *)(DeviceFromName + 176) = 0LL;
      }
      v45 = *(char **)(DeviceFromName + 192);
      if ( v45 )
      {
        Win32FreePool(v45);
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

/*
 * XREFs of ?DrvProbeAndCaptureDevmode@@YAJPEAUtagGRAPHICS_DEVICE@@PEAPEAU_devicemodeW@@PEAH2PEAU2@HHHH3@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXHHPEAU_MDEV@@PEAPEAU4@KHHHU_CDS_INTERNAL_FLAGS@@@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvValidateAndApplyDevMode@@YAJPEAU_DISPLAYCONFIG_CDS_REQUEST@@PEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?AreEquivalentDevModes@@YA_NQEBU_devicemodeW@@0@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GetClosestMode@@YAPEAU_devicemodeW@@PEAUtagGRAPHICS_DEVICE@@PEAU1@HH@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     _guard_dispatch_icall_nop
 *     DrvBuildDevmodeList
 *     DrvGetDisplayDriverParameters
 *     memmove
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

__int64 __fastcall DrvProbeAndCaptureDevmode(
        struct tagGRAPHICS_DEVICE *a1,
        struct _devicemodeW **a2,
        int *a3,
        int *a4,
        struct _devicemodeW *Src,
        int a6,
        int a7,
        int a8,
        int a9,
        struct _devicemodeW *a10)
{
  unsigned int v12; // r15d
  struct _devicemodeW *v13; // rdi
  struct _devicemodeW *v14; // r13
  char *v16; // rbx
  int v17; // eax
  struct _devicemodeW *v18; // r14
  unsigned int dmSize; // ecx
  unsigned int dmDriverExtra; // eax
  bool v21; // zf
  unsigned int v22; // eax
  unsigned int v23; // r13d
  struct _devicemodeW *v24; // rax
  DWORD dmFields; // ecx
  int v26; // eax
  _OWORD *v27; // r12
  int DisplayDriverParameters; // eax
  unsigned __int64 v29; // r10
  unsigned int v30; // r11d
  const signed __int32 *v31; // r9
  int v32; // edx
  DWORD v33; // ecx
  char v34; // r8
  int v35; // r8d
  int v36; // ecx
  LONG y; // eax
  unsigned int v38; // r13d
  NSInstrumentation::CLeakTrackingAllocator *v39; // r14
  SIZE_T v40; // rsi
  int v41; // eax
  unsigned __int64 *UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rsi
  unsigned __int64 *v43; // r14
  struct tagGRAPHICS_DEVICE *v44; // r12
  char *v45; // r13
  _DWORD *v46; // r10
  int v47; // eax
  struct _devicemodeW *ClosestMode; // rcx
  int v49; // r8d
  unsigned int v50; // r12d
  unsigned int v51; // r11d
  int v52; // r9d
  int v53; // esi
  int v54; // eax
  int *v55; // rdx
  int v56; // r8d
  int v57; // edx
  __int64 v58; // r15
  __int16 v59; // ax
  __int64 v60; // rcx
  struct _devicemodeW *v61; // rdx
  int v63; // eax
  __int16 v64; // cx
  DWORD dmBitsPerPel; // eax
  DWORD dmPelsWidth; // eax
  DWORD dmPelsHeight; // eax
  DWORD dmDisplayFrequency; // eax
  int v69; // eax
  DWORD dmDisplayFlags; // eax
  DWORD *p_dmPanningHeight; // r8
  unsigned int dmDisplayOrientation; // eax
  DWORD v73; // ecx
  unsigned int dmDisplayFixedOutput; // eax
  char v75; // r10
  ULONG v76; // r11d
  char v77; // r12
  char *v78; // rdx
  __int64 v79; // rcx
  unsigned int v80; // r12d
  _DWORD *v81; // rsi
  struct _devicemodeW *v82; // rcx
  _OWORD *v83; // rcx
  int v84; // ecx
  __int64 DxgkWin32kInterface; // rax
  int v86; // ecx
  unsigned int v87; // [rsp+28h] [rbp-E0h]
  int v88; // [rsp+28h] [rbp-E0h]
  int v89; // [rsp+2Ch] [rbp-DCh]
  int v90; // [rsp+30h] [rbp-D8h]
  int v91; // [rsp+34h] [rbp-D4h]
  int v92; // [rsp+38h] [rbp-D0h]
  LONG x; // [rsp+3Ch] [rbp-CCh]
  LONG v94; // [rsp+40h] [rbp-C8h]
  DWORD dmPanningWidth; // [rsp+44h] [rbp-C4h]
  DWORD v96; // [rsp+48h] [rbp-C0h]
  BOOL v97; // [rsp+4Ch] [rbp-BCh]
  unsigned __int64 v98[2]; // [rsp+58h] [rbp-B0h] BYREF
  ULONG Tag[2]; // [rsp+68h] [rbp-A0h] BYREF
  SIZE_T v100; // [rsp+70h] [rbp-98h] BYREF
  __int64 v101; // [rsp+78h] [rbp-90h]
  struct _devicemodeW *v102; // [rsp+80h] [rbp-88h]
  __int64 v103; // [rsp+88h] [rbp-80h] BYREF
  void *v104; // [rsp+90h] [rbp-78h]
  __m128i BackTrace[14]; // [rsp+98h] [rbp-70h] BYREF
  unsigned int Size; // [rsp+198h] [rbp+90h]
  unsigned int Srca; // [rsp+1A8h] [rbp+A0h]

  v12 = -1073741823;
  v92 = 0;
  v13 = 0LL;
  dmPanningWidth = 0;
  v14 = 0LL;
  v96 = 0;
  v97 = 0;
  v102 = 0LL;
  *a2 = 0LL;
  *a3 = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( !Src )
  {
    return 0;
  }
  v16 = (char *)NSInstrumentation::CLeakTrackingAllocator::Allocate(
                  gpLeakTrackingAllocator,
                  260LL,
                  0x100DBuLL,
                  0x76656447u);
  if ( v16 )
  {
    v17 = *((_DWORD *)a1 + 40);
    v18 = a10;
    if ( (v17 & 0x800000) != 0 && a10 )
    {
      if ( a10->dmSize + a10->dmDriverExtra == 244 )
      {
        v14 = a10;
      }
      v102 = v14;
    }
    dmSize = Src->dmSize;
    dmDriverExtra = Src->dmDriverExtra;
    v87 = dmSize;
    Srca = dmDriverExtra;
    if ( dmSize < 0xBC )
    {
      goto LABEL_99;
    }
    v21 = dmSize + dmDriverExtra == 0;
    v22 = dmSize + dmDriverExtra;
    v23 = v22;
    if ( v21 )
    {
      goto LABEL_99;
    }
    v24 = (struct _devicemodeW *)NSInstrumentation::CLeakTrackingAllocator::Allocate(
                                   gpLeakTrackingAllocator,
                                   260LL,
                                   v22,
                                   0x76656447u);
    v13 = v24;
    if ( !v24 )
    {
      goto LABEL_99;
    }
    memmove(v24, Src, v23);
    dmFields = v13->dmFields;
    v13->dmDriverExtra = Srca;
    v26 = 1;
    v13->dmSize = v87;
    if ( dmFields )
    {
      v26 = a8;
    }
    v89 = v26;
    if ( (dmFields & 0x80020) == 0x80020 && !v13->dmPelsWidth && (dmFields & 0x100000) != 0 && !v13->dmPelsHeight )
    {
      *a3 = 1;
      v12 = 0;
LABEL_99:
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v16);
      if ( v13 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v13);
      }
      return v12;
    }
    v104 = NSInstrumentation::CLeakTrackingAllocator::Allocate(gpLeakTrackingAllocator, 260LL, 0xDCuLL, 0x76656447u);
    v27 = v104;
    if ( !v104 )
    {
      goto LABEL_99;
    }
    memset(v16, 0, 0xDCuLL);
    *((_DWORD *)v16 + 17) = -8739;
    if ( a6 )
    {
      DrvGetDisplayDriverParameters((__int64)a1, (struct _devicemodeW *)v16, 1, (__int64)v18);
    }
    else
    {
      DisplayDriverParameters = DrvGetDisplayDriverParameters((__int64)a1, (struct _devicemodeW *)v16, 0, (__int64)v18);
      v29 = 0LL;
      if ( DisplayDriverParameters < 0 )
      {
        *((_DWORD *)v16 + 17) = 220;
      }
      *v27 = *(_OWORD *)v16;
      v27[1] = *((_OWORD *)v16 + 1);
      v27[2] = *((_OWORD *)v16 + 2);
      v27[3] = *((_OWORD *)v16 + 3);
      v27[4] = *((_OWORD *)v16 + 4);
      v27[5] = *((_OWORD *)v16 + 5);
      v27[6] = *((_OWORD *)v16 + 6);
      v27[7] = *((_OWORD *)v16 + 7);
      v27[8] = *((_OWORD *)v16 + 8);
      v27[9] = *((_OWORD *)v16 + 9);
      v27[10] = *((_OWORD *)v16 + 10);
      v27[11] = *((_OWORD *)v16 + 11);
      v27[12] = *((_OWORD *)v16 + 12);
      *((_QWORD *)v27 + 26) = *((_QWORD *)v16 + 26);
      *((_DWORD *)v27 + 54) = *((_DWORD *)v16 + 54);
      if ( (v13->dmFields & 0x40000) != 0 )
      {
        dmBitsPerPel = v13->dmBitsPerPel;
        if ( dmBitsPerPel )
        {
          *((_DWORD *)v16 + 42) = dmBitsPerPel;
        }
      }
      if ( (v13->dmFields & 0x80000) != 0 )
      {
        dmPelsWidth = v13->dmPelsWidth;
        if ( dmPelsWidth )
        {
          *((_DWORD *)v16 + 43) = dmPelsWidth;
        }
      }
      if ( (v13->dmFields & 0x100000) != 0 )
      {
        dmPelsHeight = v13->dmPelsHeight;
        if ( dmPelsHeight )
        {
          *((_DWORD *)v16 + 44) = dmPelsHeight;
        }
      }
      if ( (v13->dmFields & 0x400000) != 0 )
      {
        dmDisplayFrequency = v13->dmDisplayFrequency;
        if ( dmDisplayFrequency )
        {
          *((_DWORD *)v16 + 46) = dmDisplayFrequency;
LABEL_22:
          v30 = Srca;
          goto LABEL_23;
        }
      }
      if ( !v13->dmPelsWidth && !v13->dmPelsHeight )
      {
        goto LABEL_22;
      }
      v69 = *((_DWORD *)v16 + 46);
      *((_DWORD *)v16 + 46) = 0;
      v92 = v69;
      if ( (*((_DWORD *)a1 + 40) & 0x800000) == 0 )
      {
        goto LABEL_22;
      }
      v30 = Srca;
      if ( Srca + v87 != 244 )
      {
LABEL_23:
        v31 = (const signed __int32 *)(v16 + 72);
        v32 = 0;
        if ( _bittest((const signed __int32 *)&v13->dmFields, 0x15u) )
        {
          dmDisplayFlags = v13->dmDisplayFlags;
          *((_DWORD *)v16 + 45) = dmDisplayFlags;
          LOBYTE(v32) = (dmDisplayFlags & 0xFFFFFFF9) != 0;
          a8 = 0;
        }
        else if ( _bittest(v31, 0x15u) )
        {
          *((_DWORD *)v16 + 45) &= 6u;
        }
        v33 = v13->dmFields;
        if ( (v33 & 0x18000000) == 0x18000000 )
        {
          if ( v87 < 0xDC )
          {
            v33 &= 0xE7FFFFFF;
            v13->dmFields = v33;
          }
          else
          {
            p_dmPanningHeight = &v13->dmPanningHeight;
            dmPanningWidth = v13->dmPanningWidth;
            if ( dmPanningWidth > *((_DWORD *)v16 + 43) || *p_dmPanningHeight > *((_DWORD *)v16 + 44) )
            {
              v32 = 1;
            }
            v96 = *p_dmPanningHeight;
          }
          v34 = v33;
        }
        else
        {
          v34 = v33;
          if ( (*v31 & 0x18000000) == 0x18000000 )
          {
            if ( *((_DWORD *)v16 + 54) < *((_DWORD *)v16 + 44) && *((_DWORD *)v16 + 53) < *((_DWORD *)v16 + 43) )
            {
              dmPanningWidth = *((_DWORD *)v16 + 53);
              v96 = *((_DWORD *)v16 + 54);
            }
            v29 = 0LL;
          }
        }
        if ( v34 < 0 )
        {
          dmDisplayOrientation = v13->dmDisplayOrientation;
          *((_DWORD *)v16 + 21) = dmDisplayOrientation;
          if ( dmDisplayOrientation > 3 )
          {
            v32 = 1;
          }
        }
        v21 = (*((_DWORD *)a1 + 40) & 0x800000) == 0;
        v101 = 1LL;
        if ( !v21 )
        {
          v73 = v13->dmFields;
          v101 = 1LL;
          if ( (v73 & 0x20400000) == 0x400000 )
          {
            v13->dmDisplayFixedOutput = 0;
            v13->dmFields = v73 | 0x20000000;
            v101 = 0LL;
          }
        }
        v35 = 2;
        if ( (v13->dmFields & 0x20000000) != 0 )
        {
          dmDisplayFixedOutput = v13->dmDisplayFixedOutput;
          *((_DWORD *)v16 + 22) = dmDisplayFixedOutput;
          if ( dmDisplayFixedOutput )
          {
            v90 = 1;
            if ( dmDisplayFixedOutput > 2 )
            {
              v32 = 1;
            }
          }
          else
          {
            v90 = 3;
          }
          if ( (*((_DWORD *)a1 + 40) & 0x800000) != 0 )
          {
            *v31 |= 0x20000000u;
          }
        }
        else
        {
          v36 = 0;
          if ( (*v31 & 0x20000000) != 0 )
          {
            v36 = 2;
          }
          v90 = v36;
        }
        if ( v102 )
        {
          v97 = *((_DWORD *)v16 + 22) == 0;
        }
        if ( (v13->dmFields & 0x20) != 0 )
        {
          x = v13->dmPosition.x;
          y = v13->dmPosition.y;
          v91 = 1;
        }
        else
        {
          v91 = *v31 & 0x20;
          x = *((_DWORD *)v16 + 19);
          y = *((_DWORD *)v16 + 20);
        }
        v94 = y;
        if ( v32 == 1 )
        {
          goto LABEL_98;
        }
        Size = v30;
        v38 = v30;
        if ( !v30 )
        {
          if ( (*((_DWORD *)a1 + 40) & 0x800000) != 0 )
          {
            v38 = 24;
          }
          else if ( !v13->dmPelsWidth && !v13->dmPelsHeight
                 || AreEquivalentDevModes(v13, (const struct _devicemodeW *const)v27) )
          {
            Size = *((unsigned __int16 *)v16 + 35);
            v38 = Size;
          }
        }
        v39 = gpLeakTrackingAllocator;
        v40 = v38 + 220;
        v100 = v40;
        Tag[0] = 1986356295;
        v103 = 260LL;
        v41 = *(_DWORD *)gpLeakTrackingAllocator;
        if ( *(_DWORD *)gpLeakTrackingAllocator )
        {
          if ( v41 != 1 )
          {
            if ( v41 != v35 )
            {
              goto LABEL_98;
            }
            v98[0] = v29;
            if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1986356295, v98) )
            {
              v98[0] = (unsigned __int64)&v103;
              v98[1] = (unsigned __int64)Tag;
              UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (unsigned __int64 *)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___((__int64)v39, (__int64)v98, &v100);
              goto LABEL_51;
            }
            v77 = v75;
            if ( v40 < 0x1000 || (v40 & 0xFFF) != 0 )
            {
              v40 += 16LL;
              v77 = 1;
              v100 = v40;
            }
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, v40, v76);
            if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
            {
              goto LABEL_98;
            }
            _InterlockedAdd64((volatile signed __int64 *)v39 + 16, 1uLL);
            NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
            if ( v77
              && (unsigned __int64)((unsigned __int16)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
               + 16 < 0x1000 )
            {
              if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                     (__int64)v39,
                     UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                     v98[0],
                     BackTrace) )
              {
                UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 2;
                goto LABEL_51;
              }
            }
            else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                        (__int64)v39,
                        (__int64)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                        v98[0],
                        BackTrace) )
            {
              v43 = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
              goto LABEL_52;
            }
            _InterlockedAdd64((volatile signed __int64 *)v39 + 17, 1uLL);
            _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
            goto LABEL_98;
          }
          if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x76656447u)
            || v40 + 16 < v40 )
          {
            goto LABEL_98;
          }
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (unsigned __int64 *)ExAllocatePool2((POOL_FLAGS)(v103 & 0xFFFFFFFFFFFFFFFDuLL), v40 + 16, Tag[0]);
          if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64
            || (_InterlockedAdd64((volatile signed __int64 *)v39 + 14, 1uLL),
                *UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 1986356295LL,
                (UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 2) == 0LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *((NSInstrumentation::CPointerHashTable **)v39 + 1),
              0x76656447uLL);
          }
        }
        else
        {
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned int)v40, 'vedG');
          if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
          {
            _InterlockedAdd64((volatile signed __int64 *)v39 + 14, 1uLL);
          }
        }
LABEL_51:
        v43 = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
        if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
        {
          goto LABEL_98;
        }
LABEL_52:
        if ( !Size )
        {
          if ( v38 )
          {
            memset((char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 220, 0, v38);
          }
LABEL_55:
          v44 = a1;
          v88 = 0;
          v45 = 0LL;
          DrvBuildDevmodeList(a1, 0, 0);
          v46 = (_DWORD *)*((_QWORD *)a1 + 22);
          v98[0] = (unsigned __int64)v46;
          if ( *((_DWORD *)v16 + 42) || *((_DWORD *)v16 + 43) || *((_DWORD *)v16 + 44) || *((_DWORD *)v16 + 21) )
          {
            v47 = *((_DWORD *)a1 + 40);
            if ( (v47 & 8) != 0 && !*((_DWORD *)a1 + 46) )
            {
              v45 = v16;
              goto LABEL_63;
            }
            if ( a9
              && (v47 & 0x800000) != 0
              && *((unsigned __int16 *)v16 + 35) + *((unsigned __int16 *)v16 + 34) == 244
              && v13->dmBitsPerPel != 4
              && *((_DWORD *)v16 + 46) )
            {
              v45 = v16;
              if ( *((_DWORD *)a1 + 47) )
              {
                v83 = *(_OWORD **)(*((_QWORD *)a1 + 24) + 8LL);
                if ( v83 )
                {
                  *(_OWORD *)v16 = *v83;
                  *((_OWORD *)v16 + 1) = v83[1];
                  *((_OWORD *)v16 + 2) = v83[2];
                  *((_OWORD *)v16 + 3) = v83[3];
                }
              }
              v88 = 1;
              v49 = 2;
              v52 = 2;
              v53 = 2;
LABEL_88:
              if ( v53 != 2 && a8 && *((_DWORD *)v45 + 46) == *((_DWORD *)v16 + 46) )
              {
                v53 = 2;
              }
              if ( (*((_DWORD *)v44 + 40) & 0x800000) != 0 )
              {
                if ( v49 == 2 && v52 == 2 && (v90 & 0xFFFFFFFD) == 0 )
                {
                  v53 = 2;
                }
                v84 = *((unsigned __int16 *)v45 + 34);
                if ( v84 + Size != 244 || *((_DWORD *)v16 + 46) || v92 == v46[46] )
                {
                  if ( !Size && v53 && v84 + *((unsigned __int16 *)v45 + 35) == 244 )
                  {
                    *(unsigned __int64 *)((char *)v43 + 220) = *(_QWORD *)(v45 + 220);
                    Size = *((unsigned __int16 *)v45 + 35);
                  }
                }
                else
                {
                  Size = 0;
                }
              }
              memmove(v43, v45, *((unsigned __int16 *)v45 + 34));
              *((_WORD *)v43 + 35) = Size;
              v58 = *(_QWORD *)(SGDGetSessionState() + 24);
              if ( !*(_WORD *)(v58 + 1248) )
              {
                v64 = 0;
                a8 = 0;
                if ( qword_1C028DCC0 )
                {
                  qword_1C028DCC0(1LL, &a8);
                  v64 = a8;
                }
                *((_WORD *)v16 + 83) = v64;
                *(_WORD *)(v58 + 1248) = v64;
              }
              v59 = *((_WORD *)v16 + 83);
              v60 = *((_DWORD *)v43 + 18) | 0x18220000u;
              *((_DWORD *)v43 + 18) = v60;
              *((_WORD *)v43 + 83) = v59;
              if ( (*((_DWORD *)v44 + 40) & 0x4000000) != 0 )
              {
                v12 = 0;
                if ( !v91 )
                {
LABEL_94:
                  *((_DWORD *)v43 + 53) = dmPanningWidth;
                  *((_DWORD *)v43 + 54) = v96;
                  if ( (*((_DWORD *)v44 + 40) & 0x800000) != 0 && Size + *((unsigned __int16 *)v43 + 34) == 244 )
                  {
                    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v60);
                    (*(void (__fastcall **)(unsigned __int64 *, unsigned __int64 *))(DxgkWin32kInterface + 232))(
                      v43,
                      v43);
                  }
                  v61 = v102;
                  if ( v102 )
                  {
                    if ( *(_DWORD *)&v102[1].dmDeviceName[6] )
                    {
                      v86 = *((_DWORD *)v43 + 18) | 0x2000000;
                      *((_DWORD *)v43 + 18) = v86;
                      *((_DWORD *)v43 + 49) = *(_DWORD *)&v61[1].dmDeviceName[6];
                      if ( v97 )
                      {
                        *((_DWORD *)v43 + 18) = v86 | 0x4000000;
                        *((_DWORD *)v43 + 22) = *(_DWORD *)&v61[1].dmDeviceName[8];
                      }
                    }
                  }
                  if ( a4
                    && *((unsigned __int16 *)v45 + 34) + *((unsigned __int16 *)v45 + 35) == 244
                    && (*((_DWORD *)v45 + 60) & 0x20) != 0 )
                  {
                    *a4 = 1;
                  }
                  *a2 = (struct _devicemodeW *)v43;
                  if ( !v88 && v53 != 2 )
                  {
                    v12 = *((_DWORD *)v16 + 46) != 0 ? -1073741811 : 1073741839;
                  }
                  goto LABEL_98;
                }
                v60 = (unsigned int)v60 | 0x20;
                *((_DWORD *)v43 + 18) = v60;
              }
              else
              {
                *((_DWORD *)v43 + 18) = v60 | (v91 != 0 ? 0x20 : 0);
                v12 = 0;
              }
              *((_DWORD *)v43 + 19) = x;
              *((_DWORD *)v43 + 20) = v94;
              goto LABEL_94;
            }
            if ( !v89 )
            {
              goto LABEL_63;
            }
            ClosestMode = GetClosestMode(a1, (struct _devicemodeW *)v16, a7, 1);
            if ( ClosestMode || (ClosestMode = GetClosestMode(a1, (struct _devicemodeW *)v16, a7, 0)) != 0LL )
            {
              *((_DWORD *)v16 + 42) = ClosestMode->dmBitsPerPel;
              *((_DWORD *)v16 + 43) = ClosestMode->dmPelsWidth;
              *((_DWORD *)v16 + 44) = ClosestMode->dmPelsHeight;
              *((_DWORD *)v16 + 46) = ClosestMode->dmDisplayFrequency;
              *((_DWORD *)v16 + 21) = ClosestMode->dmDisplayOrientation;
              *((_DWORD *)v16 + 22) = ClosestMode->dmDisplayFixedOutput;
              *((_DWORD *)v16 + 45) = ClosestMode->dmDisplayFlags;
            }
          }
          else
          {
            v63 = *((_DWORD *)a1 + 40);
            if ( (v63 & 0x6000000) != 0 )
            {
              if ( v46 )
              {
                *((_DWORD *)v16 + 42) = v46[42];
                *((_DWORD *)v16 + 43) = *(_DWORD *)(*((_QWORD *)a1 + 22) + 172LL);
                *((_DWORD *)v16 + 44) = *(_DWORD *)(*((_QWORD *)a1 + 22) + 176LL);
                *((_DWORD *)v16 + 46) = *(_DWORD *)(*((_QWORD *)a1 + 22) + 184LL);
                *((_DWORD *)v16 + 21) = *(_DWORD *)(*((_QWORD *)a1 + 22) + 84LL);
                *((_DWORD *)v16 + 22) = *(_DWORD *)(*((_QWORD *)a1 + 22) + 88LL);
                *((_DWORD *)v16 + 45) = *(_DWORD *)(*((_QWORD *)a1 + 22) + 180LL);
              }
              goto LABEL_63;
            }
            if ( (v63 & 8) != 0 )
            {
              v12 = *((_DWORD *)a1 + 46) != 0 ? -1073741823 : -1073741776;
              goto LABEL_63;
            }
            v21 = *(_DWORD *)(*(_QWORD *)(SGDGetSessionState() + 24) + 1232LL) == 0;
            *((_DWORD *)v16 + 42) = 0;
            v79 = 8LL * !v21;
            v80 = !v21;
            if ( v89 )
            {
              v81 = (_DWORD *)((char *)&unk_1C025B350 + v79 + 4);
              while ( 1 )
              {
                *((_DWORD *)v16 + 43) = *(v81 - 1);
                *((_DWORD *)v16 + 44) = *v81;
                v82 = GetClosestMode(a1, (struct _devicemodeW *)v16, a7, 1);
                if ( (v82 || (v82 = GetClosestMode(a1, (struct _devicemodeW *)v16, a7, 0)) != 0LL)
                  && v82->dmBitsPerPel > 0x10 )
                {
                  break;
                }
                ++v80;
                v81 += 2;
                if ( v80 >= 3 )
                {
                  if ( !v82 )
                  {
                    goto LABEL_197;
                  }
                  break;
                }
              }
              *((_DWORD *)v16 + 42) = v82->dmBitsPerPel;
              *((_DWORD *)v16 + 43) = v82->dmPelsWidth;
              *((_DWORD *)v16 + 44) = v82->dmPelsHeight;
              *((_DWORD *)v16 + 46) = v82->dmDisplayFrequency;
              *((_DWORD *)v16 + 21) = v82->dmDisplayOrientation;
              *((_DWORD *)v16 + 22) = v82->dmDisplayFixedOutput;
              *((_DWORD *)v16 + 45) = v82->dmDisplayFlags;
            }
            else
            {
              *((_DWORD *)v16 + 43) = *(_DWORD *)((char *)&unk_1C025B350 + v79);
              *((_DWORD *)v16 + 44) = *(_DWORD *)((char *)&unk_1C025B350 + v79 + 4);
            }
LABEL_197:
            v44 = a1;
          }
          v46 = (_DWORD *)v98[0];
LABEL_63:
          v49 = 0;
          v50 = *((_DWORD *)v44 + 47);
          v51 = 0;
          v52 = 0;
          v53 = 0;
          while ( v51 < v50 )
          {
            if ( a7 && *(_DWORD *)(*((_QWORD *)a1 + 24) + 16LL * v51) )
            {
              goto LABEL_231;
            }
            v46 = *(_DWORD **)(*((_QWORD *)a1 + 24) + 16LL * v51 + 8);
            v54 = *((_DWORD *)v16 + 42);
            if ( v54 )
            {
              if ( v54 != v46[42] )
              {
                goto LABEL_231;
              }
            }
            if ( *((_DWORD *)v16 + 43) != v46[43]
              || *((_DWORD *)v16 + 44) != v46[44]
              || *((_DWORD *)v16 + 21) != v46[21]
              || v101 && *((_DWORD *)v16 + 22) != v46[22] && (v90 == 1 || v52 == 2 && v49 == 2) )
            {
              goto LABEL_231;
            }
            if ( !v45 )
            {
              v45 = *(char **)(*((_QWORD *)a1 + 24) + 16LL * v51 + 8);
            }
            if ( v49 )
            {
              if ( v52 == 2 )
              {
                goto LABEL_114;
              }
            }
            else
            {
              v52 = 0;
              v53 = 0;
              v45 = *(char **)(*((_QWORD *)a1 + 24) + 16LL * v51 + 8);
              v49 = 2;
            }
            if ( *((_DWORD *)v16 + 22) == v46[22] || !v101 )
            {
              v45 = *(char **)(*((_QWORD *)a1 + 24) + 16LL * v51 + 8);
              v52 = 2;
              v53 = 0;
LABEL_78:
              v55 = v46 + 46;
              if ( v46[46] == 60 && v46[45] == *((_DWORD *)v16 + 45) )
              {
                v45 = *(char **)(*((_QWORD *)a1 + 24) + 16LL * v51 + 8);
                v53 = 1;
              }
              goto LABEL_81;
            }
LABEL_114:
            if ( !v53 )
            {
              goto LABEL_78;
            }
            v55 = v46 + 46;
            if ( v53 == 2 )
            {
              goto LABEL_231;
            }
LABEL_81:
            v56 = *v55;
            if ( *v55 == 1 && *((_DWORD *)v16 + 46) == 64 && v46[45] == *((_DWORD *)v16 + 45) )
            {
              v45 = *(char **)(*((_QWORD *)a1 + 24) + 16LL * v51 + 8);
              v53 = 2;
LABEL_221:
              v49 = 2;
              goto LABEL_231;
            }
            v57 = *((_DWORD *)v16 + 46);
            if ( v56 != v57 )
            {
              if ( (*((_DWORD *)a1 + 40) & 0x800000) == 0 )
              {
                goto LABEL_221;
              }
              if ( *((unsigned __int16 *)v16 + 35) + *((unsigned __int16 *)v16 + 34) != 244 || v57 || v92 != v56 )
              {
                v49 = 2;
                goto LABEL_231;
              }
            }
            v49 = 2;
            if ( v46[45] == *((_DWORD *)v16 + 45) )
            {
              v53 = 2;
              v45 = *(char **)(*((_QWORD *)a1 + 24) + 16LL * v51 + 8);
              if ( v52 == 2 || !*((_DWORD *)v16 + 22) && (*((_DWORD *)a1 + 40) & 0x800000) == 0 )
              {
                v88 = 1;
                break;
              }
            }
LABEL_231:
            ++v51;
          }
          if ( v45 )
          {
            v44 = a1;
            goto LABEL_88;
          }
          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v43);
LABEL_98:
          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v104);
          goto LABEL_99;
        }
        if ( Srca )
        {
          v78 = (char *)v13 + v87;
        }
        else
        {
          if ( !*((_WORD *)v16 + 35) )
          {
            goto LABEL_55;
          }
          v78 = &v16[*((unsigned __int16 *)v16 + 34)];
        }
        memmove((char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 220, v78, Size);
        goto LABEL_55;
      }
      WdLogSingleEntry0(3LL);
    }
    v29 = 0LL;
    goto LABEL_22;
  }
  return v12;
}

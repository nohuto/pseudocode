/*
 * XREFs of ?DrvGetRegistryHandleFromDeviceMap@@YAPEAXPEAUtagGRAPHICS_DEVICE@@W4_DISP_DRIVER_REGISTRY_TYPE@@PEBKPEAGKPEAJ@Z
 * Callers:
 *     ?DrvGetDriverAccelerationsLevel@@YAKPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvGetDriverCapableOverRide@@YAKPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvGetPruneFlag@@YAHPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvSetDisconnectedGraphicsDevice@@YAHH@Z
 *     ?DrvUpdateAttachFlag@@YAXPEAUtagGRAPHICS_DEVICE@@K@Z
 *     ?GetPrimaryAttachFlags@@YAHPEAUtagGRAPHICS_DEVICE@@GPEAK1@Z
 *     DrvAddMirrorDriversToRemoteList
 *     DrvEnumDisplayDevices
 *     DrvGetDisplayDriverParameters
 *     DrvSetPruneFlag
 *     DrvUpdateDisplayDriverParameters
 *     DrvUpdateGraphicsDeviceList
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _wcsnicmp
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     toupper
 *     UserIsCurrentProcessDwm
 *     wcschr
 *     wcsstr
 */

HANDLE __fastcall DrvGetRegistryHandleFromDeviceMap(
        unsigned __int16 *a1,
        int a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned int a5,
        NTSTATUS *a6)
{
  __int64 v6; // r13
  unsigned __int16 *v9; // r15
  __int64 v10; // rdi
  char *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // r14
  __int64 v14; // rcx
  int v15; // r12d
  NSInstrumentation::CLeakTrackingAllocator *v16; // rdi
  int v17; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  NTSTATUS v19; // ebx
  NSInstrumentation::CLeakTrackingAllocator *v20; // rbx
  int v21; // eax
  bool v22; // zf
  const WCHAR *v23; // rdx
  unsigned int *v24; // r12
  char *v25; // r14
  __int64 v26; // rcx
  PCWSTR v27; // r14
  ULONG v28; // r15d
  int v30; // eax
  int v31; // ecx
  const WCHAR *v32; // rdx
  wchar_t *v33; // rax
  wchar_t *v34; // rdi
  int v35; // eax
  __int64 v36; // rax
  char v37; // r12
  ULONG Length; // r13d
  NSInstrumentation::CLeakTrackingAllocator *v39; // r14
  SIZE_T v40; // rbx
  int v41; // eax
  unsigned int *v42; // rbx
  unsigned int *i; // r11
  char *v44; // r11
  unsigned __int64 v45; // r14
  unsigned __int64 v46; // rcx
  char *v47; // rdx
  __int16 v48; // ax
  char *v49; // rax
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rcx
  unsigned __int16 *v56; // rax
  __int128 v57; // xmm1
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  __int128 v60; // xmm0
  __int128 v61; // xmm1
  __int128 v62; // xmm0
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm0
  _QWORD *Pool2; // rax
  ULONG v67; // r10d
  POOL_FLAGS v68; // r11
  _QWORD *v69; // rax
  ULONG v70; // r10d
  POOL_FLAGS v71; // r11
  unsigned int *v72; // rax
  ULONG v73; // r10d
  POOL_FLAGS v74; // r11
  unsigned __int16 *v75; // r14
  unsigned __int16 v76; // ax
  int v77; // r12d
  int v78; // r13d
  wchar_t *v79; // r14
  wchar_t *v80; // r15
  wchar_t *v81; // rsi
  void *v82; // [rsp+40h] [rbp-C0h]
  char *v83; // [rsp+48h] [rbp-B8h]
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-98h] BYREF
  ULONG Tag; // [rsp+70h] [rbp-90h] BYREF
  ULONG v88; // [rsp+78h] [rbp-88h] BYREF
  ULONG v89; // [rsp+80h] [rbp-80h] BYREF
  ULONG v90[2]; // [rsp+88h] [rbp-78h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING Destination; // [rsp+98h] [rbp-68h] BYREF
  ULONG ResultLength; // [rsp+A8h] [rbp-58h] BYREF
  int v94; // [rsp+ACh] [rbp-54h]
  unsigned __int64 v95; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v96; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int16 *v97; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v98; // [rsp+C8h] [rbp-38h]
  HANDLE v99; // [rsp+D0h] [rbp-30h] BYREF
  wchar_t *Str1; // [rsp+D8h] [rbp-28h]
  PCWSTR Source; // [rsp+E0h] [rbp-20h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E8h] [rbp-18h] BYREF
  SIZE_T v103; // [rsp+118h] [rbp+18h] BYREF
  __int64 v104; // [rsp+120h] [rbp+20h] BYREF
  __int64 v105; // [rsp+128h] [rbp+28h] BYREF
  __int64 *v106; // [rsp+130h] [rbp+30h] BYREF
  ULONG *p_Tag; // [rsp+138h] [rbp+38h]
  __int64 v108; // [rsp+140h] [rbp+40h] BYREF
  unsigned int *v109; // [rsp+148h] [rbp+48h]
  WCHAR *v110; // [rsp+150h] [rbp+50h]
  NTSTATUS *v111; // [rsp+158h] [rbp+58h]
  SIZE_T v112; // [rsp+160h] [rbp+60h] BYREF
  SIZE_T v113; // [rsp+168h] [rbp+68h] BYREF
  unsigned int *v114; // [rsp+170h] [rbp+70h]
  __int64 v115; // [rsp+178h] [rbp+78h]
  _QWORD v116[2]; // [rsp+180h] [rbp+80h] BYREF
  __m128i BackTrace[10]; // [rsp+190h] [rbp+90h] BYREF
  __m128i v118[10]; // [rsp+230h] [rbp+130h] BYREF
  __m128i v119[10]; // [rsp+2D0h] [rbp+1D0h] BYREF
  unsigned __int16 v120[152]; // [rsp+370h] [rbp+270h] BYREF

  v6 = a2;
  v111 = a6;
  v109 = (unsigned int *)a3;
  v9 = a1;
  v98 = a1;
  Handle = 0LL;
  KeyHandle = 0LL;
  ResultLength = 0;
  v82 = 0LL;
  v10 = 0LL;
  v97 = a4;
  v11 = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  memset(v120, 0, sizeof(v120));
  v13 = *(_QWORD *)(SGDGetSessionState(v12) + 24);
  WdLogSingleEntry3(5LL, (__int64)v9, v6, a3);
  if ( a4 && !a5 )
  {
    v19 = STATUS_INVALID_PARAMETER;
    goto LABEL_32;
  }
  if ( *(_DWORD *)(v13 + 3080) )
  {
    v50 = *(_QWORD *)(SGDGetSessionState(v14) + 24);
    if ( (unsigned __int16)(gProtocolType - 1) <= 0xFFFDu
      && *(_QWORD *)(v50 + 3096)
      && (PVOID)PsGetCurrentProcess(v50, 65533LL, v51) != gpepCSRSS
      && !UserIsCurrentProcessDwm(v53, v52, v54)
      && (*((_DWORD *)v9 + 40) & 0x4000000) != 0 )
    {
      v55 = 2LL;
      v56 = v120;
      do
      {
        v57 = *((_OWORD *)v9 + 1);
        *(_OWORD *)v56 = *(_OWORD *)v9;
        v58 = *((_OWORD *)v9 + 2);
        *((_OWORD *)v56 + 1) = v57;
        v59 = *((_OWORD *)v9 + 3);
        *((_OWORD *)v56 + 2) = v58;
        v60 = *((_OWORD *)v9 + 4);
        *((_OWORD *)v56 + 3) = v59;
        v61 = *((_OWORD *)v9 + 5);
        *((_OWORD *)v56 + 4) = v60;
        v62 = *((_OWORD *)v9 + 6);
        *((_OWORD *)v56 + 5) = v61;
        v63 = *((_OWORD *)v9 + 7);
        v9 += 64;
        *((_OWORD *)v56 + 6) = v62;
        v56 += 64;
        *((_OWORD *)v56 - 1) = v63;
        --v55;
      }
      while ( v55 );
      v64 = *((_OWORD *)v9 + 1);
      *(_OWORD *)v56 = *(_OWORD *)v9;
      v65 = *((_OWORD *)v9 + 2);
      v9 = v120;
      *((_OWORD *)v56 + 1) = v64;
      v98 = v120;
      *((_OWORD *)v56 + 2) = v65;
      StringCchCopyW((char *)v120, 32LL, (char *)(v13 + 3104));
      *(_DWORD *)&v120[80] &= ~0x4000000u;
    }
  }
  v15 = *((_DWORD *)v9 + 40) & 8;
  v16 = gpLeakTrackingAllocator;
  Tag = 1886221383;
  v104 = 260LL;
  v112 = 512LL;
  v17 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( *(_DWORD *)gpLeakTrackingAllocator )
  {
    if ( v17 != 1 )
    {
      if ( v17 != 2 )
      {
        goto LABEL_174;
      }
      *(_QWORD *)v90 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
              gpLeakTrackingAllocator,
              1886221383,
              (unsigned __int64 *)v90) )
      {
        v106 = &v104;
        p_Tag = &Tag;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                    (__int64)v16,
                                                                                                    (__int64)&v106,
                                                                                                    &v112);
        goto LABEL_6;
      }
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  v68,
                                                                                                  0x210uLL,
                                                                                                  v67);
      if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        goto LABEL_174;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v16 + 16);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
         + 16 < 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
               (__int64)v16,
               (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
               *(__int64 *)v90,
               BackTrace) )
        {
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
          goto LABEL_6;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                  (__int64)v16,
                  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                  *(__int64 *)v90,
                  BackTrace) )
      {
        v11 = (char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
        v83 = (char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
        goto LABEL_7;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v16 + 17);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      goto LABEL_174;
    }
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x706D7447u) )
    {
      goto LABEL_174;
    }
    Pool2 = ExAllocatePool2((POOL_FLAGS)(v104 & 0xFFFFFFFFFFFFFFFDuLL), 0x210uLL, Tag);
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)Pool2;
    if ( !Pool2
      || (_InterlockedIncrement64((volatile signed __int64 *)v16 + 14),
          *Pool2 = 1886221383LL,
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(Pool2 + 2),
          Pool2 == (_QWORD *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v16 + 1),
        0x706D7447uLL);
    }
  }
  else
  {
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                0x200uLL,
                                                                                                'pmtG');
    if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v16 + 14);
    }
  }
LABEL_6:
  v83 = (char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
  v11 = (char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
  if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
LABEL_174:
    v19 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_31;
  }
LABEL_7:
  if ( (*((_DWORD *)v9 + 40) & 0x4000000) == 0 || v15 )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\Hardware\\DeviceMap\\Video");
  }
  else
  {
    if ( (unsigned int)(a2 - 1) <= 1 )
    {
      v19 = STATUS_OBJECT_PATH_NOT_FOUND;
      goto LABEL_31;
    }
    DestinationString.Buffer = (PWCH)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
    *(_DWORD *)&DestinationString.Length = 33423360;
    RtlAppendUnicodeToString(
      &DestinationString,
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Terminal Server\\Video\\");
    v32 = L"vgastub";
    if ( *(_QWORD *)(v13 + 3056) )
    {
      v32 = *(const WCHAR **)(v13 + 3056);
    }
    RtlAppendUnicodeToString(&DestinationString, v32);
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v19 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v19 < 0 )
  {
LABEL_172:
    WdLogSingleEntry1(5LL, v19);
    goto LABEL_31;
  }
  v20 = gpLeakTrackingAllocator;
  v88 = 1886221383;
  v105 = 260LL;
  v113 = 1024LL;
  v21 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( !*(_DWORD *)gpLeakTrackingAllocator )
  {
    v10 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x400uLL, 'pmtG');
    if ( v10 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v20 + 14);
    }
    goto LABEL_13;
  }
  if ( v21 != 1 )
  {
    if ( v21 == 2 )
    {
      v95 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1886221383, &v95) )
      {
        v116[0] = &v105;
        v116[1] = &v88;
        v10 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                         (__int64)v20,
                         (__int64)v116,
                         &v113);
        goto LABEL_13;
      }
      v10 = (__int64)ExAllocatePool2(v71, 0x410uLL, v70);
      if ( v10 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v20 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v118);
        if ( (unsigned __int64)(v10 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v20,
                 (unsigned __int64 *)v10,
                 v95,
                 v118) )
          {
            v10 += 16LL;
            v83 = v11;
            goto LABEL_13;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v20,
                    v10,
                    v95,
                    v118) )
        {
          v82 = (void *)v10;
          v83 = v11;
          goto LABEL_14;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v20 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v10);
      }
    }
LABEL_170:
    v10 = 0LL;
    goto LABEL_171;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x706D7447u) )
  {
    goto LABEL_170;
  }
  v69 = ExAllocatePool2((POOL_FLAGS)(v105 & 0xFFFFFFFFFFFFFFFDuLL), 0x410uLL, v88);
  v10 = (__int64)v69;
  if ( !v69
    || (_InterlockedIncrement64((volatile signed __int64 *)v20 + 14),
        *v69 = 1886221383LL,
        v10 = (__int64)(v69 + 2),
        v69 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v20 + 1),
      0x706D7447uLL);
  }
LABEL_13:
  v82 = (void *)v10;
  if ( v10 )
  {
LABEL_14:
    v22 = (*((_DWORD *)v9 + 40) & 0x4000000) == 0;
    v110 = (WCHAR *)(v10 + 512);
    if ( v22 || (v23 = L"\\Device\\Video0", v15) )
    {
      v23 = v9;
    }
    RtlInitUnicodeString(&DestinationString, v23);
    v19 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, (PVOID)v10, 0x200u, &ResultLength);
    if ( v19 < 0 )
    {
      goto LABEL_30;
    }
    v24 = (unsigned int *)(v10 + 8);
    v25 = (char *)(v10 + *(unsigned int *)(v10 + 8));
    v114 = (unsigned int *)(v10 + 8);
    Destination = 0LL;
    if ( a2 == 3 )
    {
      if ( v97 )
      {
        v30 = StringCchCopyNW((char *)v97, a5, v25, 0x7FuLL);
        if ( (int)(v30 + 0x80000000) >= 0 )
        {
          v31 = v19;
          if ( v30 != -2147024774 )
          {
            v31 = -1073741811;
          }
          v19 = v31;
        }
      }
      ZwClose(KeyHandle);
      goto LABEL_31;
    }
    while ( *(_WORD *)v25 )
    {
      *(_WORD *)v25 = toupper(*(unsigned __int16 *)v25);
      v25 += 2;
    }
    Source = wcsstr((const wchar_t *)(v10 + *v24), L"\\CONTROL\\");
    if ( !Source )
    {
      Source = wcsstr((const wchar_t *)(v10 + *v24), L"\\SERVICES");
    }
    v26 = -1LL;
    if ( !v97 )
    {
LABEL_24:
      v27 = Source;
      if ( v109 )
      {
        do
        {
          ++v26;
        }
        while ( Source[v26] );
        StringCchPrintfW(
          (unsigned __int16 *)&Source[v26],
          512 - ((unsigned int)(((__int64)Source - v10) >> 1) >> 1) - (unsigned int)v26,
          L"\\Mon%08X",
          *v109);
      }
      Destination.Buffer = v110;
      *(_DWORD *)&Destination.Length = 33423360;
      RtlAppendUnicodeToString(&Destination, L"\\Registry\\Machine\\System\\CurrentControlSet");
      if ( (unsigned int)(a2 - 1) <= 1 )
      {
        if ( (*((_DWORD *)v9 + 40) & 0x800000) != 0 )
        {
          RtlAppendUnicodeToString(&Destination, L"\\Control\\UnitedVideo");
          if ( RtlIsStateSeparationEnabled() )
          {
            v28 = 1;
LABEL_27:
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = &Destination;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            if ( a2 == 2 )
            {
              v19 = ZwCreateKey(&Handle, 0, &ObjectAttributes, 0, 0LL, v28, 0LL);
              if ( v19 >= 0 )
              {
                while ( 1 )
                {
                  v33 = wcschr(v27 + 1, 0x5Cu);
                  v34 = v33;
                  if ( v33 )
                  {
                    *v33 = 0;
                  }
                  RtlAppendUnicodeToString(&Destination, v27);
                  if ( Handle )
                  {
                    ZwClose(Handle);
                  }
                  v19 = ZwCreateKey(&Handle, 0, &ObjectAttributes, 0, 0LL, v28, 0LL);
                  if ( v19 < 0 )
                  {
                    break;
                  }
                  if ( !v34 )
                  {
                    goto LABEL_30;
                  }
                  *v34 = 92;
                  v27 = v34;
                }
              }
              Handle = 0LL;
            }
            else
            {
              RtlAppendUnicodeToString(&Destination, v27);
              v19 = ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes);
              if ( v19 < 0 )
              {
                v19 = STATUS_DEVICE_CONFIGURATION_ERROR;
              }
            }
LABEL_30:
            ZwClose(KeyHandle);
            if ( v19 >= 0 )
            {
LABEL_31:
              v10 = (__int64)v82;
              goto LABEL_32;
            }
            goto LABEL_172;
          }
        }
        else
        {
          RtlAppendUnicodeToString(&Destination, L"\\Hardware Profiles\\Current\\System\\CurrentControlSet");
        }
      }
      v28 = 0;
      goto LABEL_27;
    }
    Str1 = v97;
    v35 = a5 - 1;
    v99 = 0LL;
    if ( a5 - 1 > 0x1F )
    {
      v35 = 31;
    }
    v94 = v35;
    v36 = v10 + *v24;
    v37 = 0;
    do
    {
      ++v26;
    }
    while ( *(_WORD *)(v36 + 2 * v26) );
    Length = 102;
    v115 = (int)v26;
    if ( (unsigned __int64)(2LL * (int)v26 + 12) > 0x66 )
    {
      Length = 2 * v26 + 12;
      if ( 2 * (_DWORD)v26 == -12 )
      {
LABEL_91:
        v26 = -1LL;
        *Str1 = 0;
        goto LABEL_24;
      }
    }
    v39 = gpLeakTrackingAllocator;
    v40 = Length;
    v89 = 1936876615;
    v108 = 260LL;
    v41 = *(_DWORD *)gpLeakTrackingAllocator;
    v103 = Length;
    if ( !v41 )
    {
      v42 = (unsigned int *)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, Length, 'srdG');
      if ( v42 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v39 + 14);
      }
      goto LABEL_75;
    }
    if ( v41 == 1 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x73726447u)
        && (unsigned __int64)Length + 16 >= Length )
      {
        v72 = (unsigned int *)ExAllocatePool2((POOL_FLAGS)(v108 & 0xFFFFFFFFFFFFFFFDuLL), Length + 16LL, v89);
        v42 = v72;
        if ( !v72
          || (_InterlockedIncrement64((volatile signed __int64 *)v39 + 14),
              *(_QWORD *)v72 = 1936876615LL,
              v42 = v72 + 4,
              v72 == (unsigned int *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *((NSInstrumentation::CPointerHashTable **)v39 + 1),
            0x73726447uLL);
        }
LABEL_75:
        if ( v42 )
        {
          memset(v42, 0, (int)Length);
          StringCchCopyW((char *)v42, (unsigned __int64)(int)Length >> 1, (char *)(v10 + *v114));
          for ( i = (unsigned int *)((char *)v42 + 2 * v115 - 2); i > v42; i = (unsigned int *)((char *)i - 2) )
          {
            if ( *(_WORD *)i == 92 )
            {
              goto LABEL_80;
            }
          }
          if ( *(_WORD *)i != 92 )
          {
            goto LABEL_90;
          }
LABEL_80:
          v44 = (char *)i + 2;
          v45 = ((unsigned __int64)(int)Length >> 1) - v115;
          if ( v45 )
          {
            if ( v45 > 0x7FFFFFFF )
            {
              *(_WORD *)v44 = 0;
            }
            else
            {
              v46 = 2147483646 - v45;
              v47 = (char *)((char *)L"Video" - v44);
              do
              {
                if ( !(v45 + v46) )
                {
                  break;
                }
                v48 = *(_WORD *)&v47[(_QWORD)v44];
                if ( !v48 )
                {
                  break;
                }
                *(_WORD *)v44 = v48;
                v44 += 2;
                --v45;
              }
              while ( v45 );
              v49 = v44 - 2;
              if ( v45 )
              {
                v49 = v44;
              }
              *(_WORD *)v49 = 0;
            }
          }
          RtlInitUnicodeString(&DestinationString, (PCWSTR)v42);
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          ObjectAttributes.ObjectName = &DestinationString;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          if ( ZwOpenKey(&v99, KEY_READ, &ObjectAttributes) >= 0 )
          {
            v90[0] = 0;
            RtlInitUnicodeString(&DestinationString, L"Service");
            memset(v42, 0, (int)Length);
            if ( ZwQueryValueKey(v99, &DestinationString, KeyValueFullInformation, v42, Length, v90) >= 0 )
            {
              v75 = (unsigned __int16 *)((char *)v42 + v42[2]);
              v76 = *v75;
              if ( *v75 )
              {
                do
                {
                  *v75++ = toupper(v76);
                  v76 = *v75;
                }
                while ( *v75 );
                v9 = v98;
              }
              v77 = v94;
              v78 = v94;
              v79 = (wchar_t *)((char *)v42 + v42[2]);
              if ( v94 )
              {
                v80 = Str1;
                v81 = Str1;
                do
                {
                  --v77;
                  if ( !*v79 )
                  {
                    break;
                  }
                  *v80++ = *v79++;
                  if ( v77 == v78 - 3 && !wcsnicmp(v81, L"VGA", 3uLL) )
                  {
                    break;
                  }
                }
                while ( v77 );
                v11 = v83;
                Str1 = v80;
                v9 = v98;
              }
            }
            ZwClose(v99);
          }
LABEL_90:
          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v42);
        }
        goto LABEL_91;
      }
LABEL_150:
      v42 = 0LL;
      goto LABEL_75;
    }
    if ( v41 != 2 )
    {
      goto LABEL_150;
    }
    v96 = 0LL;
    if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1936876615, &v96) )
    {
      v106 = &v108;
      p_Tag = &v89;
      v42 = (unsigned int *)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                              (__int64)v39,
                              (__int64)&v106,
                              &v103);
      goto LABEL_75;
    }
    if ( Length < 0x1000uLL || (Length & 0xFFF) != 0 )
    {
      v40 = Length + 16LL;
      v37 = 1;
      v103 = v40;
    }
    v42 = (unsigned int *)ExAllocatePool2(v74, v40, v73);
    if ( v42 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v39 + 16);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v119);
      if ( v37 && (unsigned __int64)((unsigned __int16)v42 & 0xFFF) + 16 < 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
               (__int64)v39,
               (unsigned __int64 *)v42,
               v96,
               v119) )
        {
          v42 += 4;
LABEL_146:
          v83 = v11;
          goto LABEL_75;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                  (__int64)v39,
                  (__int64)v42,
                  v96,
                  v119) )
      {
        goto LABEL_146;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v39 + 17);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(v42);
    }
    v83 = v11;
    goto LABEL_150;
  }
LABEL_171:
  v19 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_32:
  if ( v111 )
  {
    *v111 = v19;
  }
  if ( v11 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v11);
  }
  if ( v10 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v10);
  }
  WdLogSingleEntry1(5LL, v19);
  return Handle;
}

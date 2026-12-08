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
  __int64 v12; // r14
  int v13; // r12d
  NSInstrumentation::CLeakTrackingAllocator *v14; // rdi
  int v15; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  NTSTATUS v17; // ebx
  NSInstrumentation::CLeakTrackingAllocator *v18; // rbx
  int v19; // eax
  bool v20; // zf
  const WCHAR *v21; // rdx
  unsigned int *v22; // r12
  char *v23; // r14
  __int64 v24; // rcx
  PCWSTR v25; // r14
  ULONG v26; // r15d
  int v28; // eax
  int v29; // ecx
  const WCHAR *v30; // rdx
  wchar_t *v31; // rax
  wchar_t *v32; // rdi
  unsigned int v33; // eax
  __int64 v34; // rax
  char v35; // r12
  ULONG Length; // r13d
  NSInstrumentation::CLeakTrackingAllocator *v37; // r14
  SIZE_T v38; // rbx
  int v39; // eax
  unsigned int *v40; // rbx
  unsigned int *i; // r11
  char *v42; // r11
  unsigned __int64 v43; // r14
  unsigned __int64 v44; // rcx
  char *v45; // rdx
  __int16 v46; // ax
  char *v47; // rax
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rcx
  unsigned __int16 *v54; // rax
  __int128 v55; // xmm1
  __int128 v56; // xmm0
  __int128 v57; // xmm1
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  __int128 v60; // xmm0
  __int128 v61; // xmm1
  __int128 v62; // xmm1
  __int128 v63; // xmm0
  _QWORD *Pool2; // rax
  ULONG v65; // r10d
  POOL_FLAGS v66; // r11
  _QWORD *v67; // rax
  ULONG v68; // r10d
  POOL_FLAGS v69; // r11
  unsigned int *v70; // rax
  ULONG v71; // r10d
  POOL_FLAGS v72; // r11
  unsigned __int16 *v73; // r14
  unsigned __int16 v74; // ax
  unsigned int v75; // r12d
  unsigned int v76; // r13d
  wchar_t *v77; // r14
  wchar_t *v78; // r15
  wchar_t *v79; // rsi
  void *v80; // [rsp+40h] [rbp-C0h]
  char *v81; // [rsp+48h] [rbp-B8h]
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-98h] BYREF
  ULONG Tag; // [rsp+70h] [rbp-90h] BYREF
  ULONG v86; // [rsp+78h] [rbp-88h] BYREF
  ULONG v87; // [rsp+80h] [rbp-80h] BYREF
  ULONG v88[2]; // [rsp+88h] [rbp-78h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING Destination; // [rsp+98h] [rbp-68h] BYREF
  ULONG ResultLength; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v92; // [rsp+ACh] [rbp-54h]
  unsigned __int64 v93; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v94; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int16 *v95; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v96; // [rsp+C8h] [rbp-38h]
  HANDLE v97; // [rsp+D0h] [rbp-30h] BYREF
  wchar_t *Str1; // [rsp+D8h] [rbp-28h]
  PCWSTR Source; // [rsp+E0h] [rbp-20h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E8h] [rbp-18h] BYREF
  SIZE_T v101; // [rsp+118h] [rbp+18h] BYREF
  __int64 v102; // [rsp+120h] [rbp+20h] BYREF
  __int64 v103; // [rsp+128h] [rbp+28h] BYREF
  __int64 *v104; // [rsp+130h] [rbp+30h] BYREF
  ULONG *p_Tag; // [rsp+138h] [rbp+38h]
  __int64 v106; // [rsp+140h] [rbp+40h] BYREF
  unsigned int *v107; // [rsp+148h] [rbp+48h]
  WCHAR *v108; // [rsp+150h] [rbp+50h]
  NTSTATUS *v109; // [rsp+158h] [rbp+58h]
  SIZE_T v110; // [rsp+160h] [rbp+60h] BYREF
  SIZE_T v111; // [rsp+168h] [rbp+68h] BYREF
  unsigned int *v112; // [rsp+170h] [rbp+70h]
  __int64 v113; // [rsp+178h] [rbp+78h]
  _QWORD v114[2]; // [rsp+180h] [rbp+80h] BYREF
  __m128i BackTrace[10]; // [rsp+190h] [rbp+90h] BYREF
  __m128i v116[10]; // [rsp+230h] [rbp+130h] BYREF
  __m128i v117[10]; // [rsp+2D0h] [rbp+1D0h] BYREF
  unsigned __int16 v118[152]; // [rsp+370h] [rbp+270h] BYREF

  v6 = a2;
  v109 = a6;
  v107 = (unsigned int *)a3;
  v9 = a1;
  v96 = a1;
  Handle = 0LL;
  KeyHandle = 0LL;
  ResultLength = 0;
  v80 = 0LL;
  v10 = 0LL;
  v95 = a4;
  v11 = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  memset(v118, 0, sizeof(v118));
  v12 = *(_QWORD *)(SGDGetSessionState() + 24);
  WdLogSingleEntry3(5LL, (__int64)v9, v6, a3);
  if ( a4 && !a5 )
  {
    v17 = STATUS_INVALID_PARAMETER;
    goto LABEL_32;
  }
  if ( *(_DWORD *)(v12 + 3080) )
  {
    v48 = *(_QWORD *)(SGDGetSessionState() + 24);
    if ( (unsigned __int16)(gProtocolType - 1) <= 0xFFFDu
      && *(_QWORD *)(v48 + 3096)
      && (PVOID)PsGetCurrentProcess(v48, 65533LL, v49) != gpepCSRSS
      && !UserIsCurrentProcessDwm(v51, v50, v52)
      && (*((_DWORD *)v9 + 40) & 0x4000000) != 0 )
    {
      v53 = 2LL;
      v54 = v118;
      do
      {
        v55 = *((_OWORD *)v9 + 1);
        *(_OWORD *)v54 = *(_OWORD *)v9;
        v56 = *((_OWORD *)v9 + 2);
        *((_OWORD *)v54 + 1) = v55;
        v57 = *((_OWORD *)v9 + 3);
        *((_OWORD *)v54 + 2) = v56;
        v58 = *((_OWORD *)v9 + 4);
        *((_OWORD *)v54 + 3) = v57;
        v59 = *((_OWORD *)v9 + 5);
        *((_OWORD *)v54 + 4) = v58;
        v60 = *((_OWORD *)v9 + 6);
        *((_OWORD *)v54 + 5) = v59;
        v61 = *((_OWORD *)v9 + 7);
        v9 += 64;
        *((_OWORD *)v54 + 6) = v60;
        v54 += 64;
        *((_OWORD *)v54 - 1) = v61;
        --v53;
      }
      while ( v53 );
      v62 = *((_OWORD *)v9 + 1);
      *(_OWORD *)v54 = *(_OWORD *)v9;
      v63 = *((_OWORD *)v9 + 2);
      v9 = v118;
      *((_OWORD *)v54 + 1) = v62;
      v96 = v118;
      *((_OWORD *)v54 + 2) = v63;
      StringCchCopyW((char *)v118, 32LL, (char *)(v12 + 3104));
      *(_DWORD *)&v118[80] &= ~0x4000000u;
    }
  }
  v13 = *((_DWORD *)v9 + 40) & 8;
  v14 = gpLeakTrackingAllocator;
  Tag = 1886221383;
  v102 = 260LL;
  v110 = 512LL;
  v15 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( *(_DWORD *)gpLeakTrackingAllocator )
  {
    if ( v15 != 1 )
    {
      if ( v15 != 2 )
      {
        goto LABEL_174;
      }
      *(_QWORD *)v88 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
              gpLeakTrackingAllocator,
              1886221383,
              (unsigned __int64 *)v88) )
      {
        v104 = &v102;
        p_Tag = &Tag;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                    (__int64)v14,
                                                                                                    (__int64)&v104,
                                                                                                    &v110);
        goto LABEL_6;
      }
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  v66,
                                                                                                  0x210uLL,
                                                                                                  v65);
      if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        goto LABEL_174;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v14 + 16);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
         + 16 < 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
               (__int64)v14,
               (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
               *(__int64 *)v88,
               BackTrace) )
        {
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
          goto LABEL_6;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                  (__int64)v14,
                  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                  *(__int64 *)v88,
                  BackTrace) )
      {
        v11 = (char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
        v81 = (char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
        goto LABEL_7;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v14 + 17);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      goto LABEL_174;
    }
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x706D7447u) )
    {
      goto LABEL_174;
    }
    Pool2 = ExAllocatePool2((POOL_FLAGS)(v102 & 0xFFFFFFFFFFFFFFFDuLL), 0x210uLL, Tag);
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)Pool2;
    if ( !Pool2
      || (_InterlockedIncrement64((volatile signed __int64 *)v14 + 14),
          *Pool2 = 1886221383LL,
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(Pool2 + 2),
          Pool2 == (_QWORD *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v14 + 1),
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
      _InterlockedIncrement64((volatile signed __int64 *)v14 + 14);
    }
  }
LABEL_6:
  v81 = (char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
  v11 = (char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
  if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
LABEL_174:
    v17 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_31;
  }
LABEL_7:
  if ( (*((_DWORD *)v9 + 40) & 0x4000000) == 0 || v13 )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\Hardware\\DeviceMap\\Video");
  }
  else
  {
    if ( (unsigned int)(a2 - 1) <= 1 )
    {
      v17 = STATUS_OBJECT_PATH_NOT_FOUND;
      goto LABEL_31;
    }
    DestinationString.Buffer = (PWCH)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
    *(_DWORD *)&DestinationString.Length = 33423360;
    RtlAppendUnicodeToString(
      &DestinationString,
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Terminal Server\\Video\\");
    v30 = L"vgastub";
    if ( *(_QWORD *)(v12 + 3056) )
    {
      v30 = *(const WCHAR **)(v12 + 3056);
    }
    RtlAppendUnicodeToString(&DestinationString, v30);
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v17 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v17 < 0 )
  {
LABEL_172:
    WdLogSingleEntry1(5LL, v17);
    goto LABEL_31;
  }
  v18 = gpLeakTrackingAllocator;
  v86 = 1886221383;
  v103 = 260LL;
  v111 = 1024LL;
  v19 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( !*(_DWORD *)gpLeakTrackingAllocator )
  {
    v10 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x400uLL, 'pmtG');
    if ( v10 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v18 + 14);
    }
    goto LABEL_13;
  }
  if ( v19 != 1 )
  {
    if ( v19 == 2 )
    {
      v93 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1886221383, &v93) )
      {
        v114[0] = &v103;
        v114[1] = &v86;
        v10 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                         (__int64)v18,
                         (__int64)v114,
                         &v111);
        goto LABEL_13;
      }
      v10 = (__int64)ExAllocatePool2(v69, 0x410uLL, v68);
      if ( v10 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v18 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v116);
        if ( (unsigned __int64)(v10 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v18,
                 (unsigned __int64 *)v10,
                 v93,
                 v116) )
          {
            v10 += 16LL;
            v81 = v11;
            goto LABEL_13;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v18,
                    v10,
                    v93,
                    v116) )
        {
          v80 = (void *)v10;
          v81 = v11;
          goto LABEL_14;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v18 + 17);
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
  v67 = ExAllocatePool2((POOL_FLAGS)(v103 & 0xFFFFFFFFFFFFFFFDuLL), 0x410uLL, v86);
  v10 = (__int64)v67;
  if ( !v67
    || (_InterlockedIncrement64((volatile signed __int64 *)v18 + 14),
        *v67 = 1886221383LL,
        v10 = (__int64)(v67 + 2),
        v67 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v18 + 1),
      0x706D7447uLL);
  }
LABEL_13:
  v80 = (void *)v10;
  if ( v10 )
  {
LABEL_14:
    v20 = (*((_DWORD *)v9 + 40) & 0x4000000) == 0;
    v108 = (WCHAR *)(v10 + 512);
    if ( v20 || (v21 = L"\\Device\\Video0", v13) )
    {
      v21 = v9;
    }
    RtlInitUnicodeString(&DestinationString, v21);
    v17 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, (PVOID)v10, 0x200u, &ResultLength);
    if ( v17 < 0 )
    {
      goto LABEL_30;
    }
    v22 = (unsigned int *)(v10 + 8);
    v23 = (char *)(v10 + *(unsigned int *)(v10 + 8));
    v112 = (unsigned int *)(v10 + 8);
    Destination = 0LL;
    if ( a2 == 3 )
    {
      if ( v95 )
      {
        v28 = StringCchCopyNW((char *)v95, a5, v23, 0x7FuLL);
        if ( (int)(v28 + 0x80000000) >= 0 )
        {
          v29 = v17;
          if ( v28 != -2147024774 )
          {
            v29 = -1073741811;
          }
          v17 = v29;
        }
      }
      ZwClose(KeyHandle);
      goto LABEL_31;
    }
    while ( *(_WORD *)v23 )
    {
      *(_WORD *)v23 = toupper(*(unsigned __int16 *)v23);
      v23 += 2;
    }
    Source = wcsstr((const wchar_t *)(v10 + *v22), L"\\CONTROL\\");
    if ( !Source )
    {
      Source = wcsstr((const wchar_t *)(v10 + *v22), L"\\SERVICES");
    }
    v24 = -1LL;
    if ( !v95 )
    {
LABEL_24:
      v25 = Source;
      if ( v107 )
      {
        do
        {
          ++v24;
        }
        while ( Source[v24] );
        StringCchPrintfW(
          (unsigned __int16 *)&Source[v24],
          512 - ((unsigned int)(((__int64)Source - v10) >> 1) >> 1) - (unsigned int)v24,
          L"\\Mon%08X",
          *v107);
      }
      Destination.Buffer = v108;
      *(_DWORD *)&Destination.Length = 33423360;
      RtlAppendUnicodeToString(&Destination, L"\\Registry\\Machine\\System\\CurrentControlSet");
      if ( (unsigned int)(a2 - 1) <= 1 )
      {
        if ( (*((_DWORD *)v9 + 40) & 0x800000) != 0 )
        {
          RtlAppendUnicodeToString(&Destination, L"\\Control\\UnitedVideo");
          if ( RtlIsStateSeparationEnabled() )
          {
            v26 = 1;
LABEL_27:
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = &Destination;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            if ( a2 == 2 )
            {
              v17 = ZwCreateKey(&Handle, 0, &ObjectAttributes, 0, 0LL, v26, 0LL);
              if ( v17 >= 0 )
              {
                while ( 1 )
                {
                  v31 = wcschr(v25 + 1, 0x5Cu);
                  v32 = v31;
                  if ( v31 )
                  {
                    *v31 = 0;
                  }
                  RtlAppendUnicodeToString(&Destination, v25);
                  if ( Handle )
                  {
                    ZwClose(Handle);
                  }
                  v17 = ZwCreateKey(&Handle, 0, &ObjectAttributes, 0, 0LL, v26, 0LL);
                  if ( v17 < 0 )
                  {
                    break;
                  }
                  if ( !v32 )
                  {
                    goto LABEL_30;
                  }
                  *v32 = 92;
                  v25 = v32;
                }
              }
              Handle = 0LL;
            }
            else
            {
              RtlAppendUnicodeToString(&Destination, v25);
              v17 = ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes);
              if ( v17 < 0 )
              {
                v17 = STATUS_DEVICE_CONFIGURATION_ERROR;
              }
            }
LABEL_30:
            ZwClose(KeyHandle);
            if ( v17 >= 0 )
            {
LABEL_31:
              v10 = (__int64)v80;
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
      v26 = 0;
      goto LABEL_27;
    }
    Str1 = v95;
    v33 = a5 - 1;
    v97 = 0LL;
    if ( a5 - 1 > 0x1F )
    {
      v33 = 31;
    }
    v92 = v33;
    v34 = v10 + *v22;
    v35 = 0;
    do
    {
      ++v24;
    }
    while ( *(_WORD *)(v34 + 2 * v24) );
    Length = 102;
    v113 = (int)v24;
    if ( (unsigned __int64)(2LL * (int)v24 + 12) > 0x66 )
    {
      Length = 2 * v24 + 12;
      if ( 2 * (_DWORD)v24 == -12 )
      {
LABEL_91:
        v24 = -1LL;
        *Str1 = 0;
        goto LABEL_24;
      }
    }
    v37 = gpLeakTrackingAllocator;
    v38 = Length;
    v87 = 1936876615;
    v106 = 260LL;
    v39 = *(_DWORD *)gpLeakTrackingAllocator;
    v101 = Length;
    if ( !v39 )
    {
      v40 = (unsigned int *)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, Length, 'srdG');
      if ( v40 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v37 + 14);
      }
      goto LABEL_75;
    }
    if ( v39 == 1 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x73726447u)
        && (unsigned __int64)Length + 16 >= Length )
      {
        v70 = (unsigned int *)ExAllocatePool2((POOL_FLAGS)(v106 & 0xFFFFFFFFFFFFFFFDuLL), Length + 16LL, v87);
        v40 = v70;
        if ( !v70
          || (_InterlockedIncrement64((volatile signed __int64 *)v37 + 14),
              *(_QWORD *)v70 = 1936876615LL,
              v40 = v70 + 4,
              v70 == (unsigned int *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *((NSInstrumentation::CPointerHashTable **)v37 + 1),
            0x73726447uLL);
        }
LABEL_75:
        if ( v40 )
        {
          memset(v40, 0, (int)Length);
          StringCchCopyW((char *)v40, (unsigned __int64)(int)Length >> 1, (char *)(v10 + *v112));
          for ( i = (unsigned int *)((char *)v40 + 2 * v113 - 2); i > v40; i = (unsigned int *)((char *)i - 2) )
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
          v42 = (char *)i + 2;
          v43 = ((unsigned __int64)(int)Length >> 1) - v113;
          if ( v43 )
          {
            if ( v43 > 0x7FFFFFFF )
            {
              *(_WORD *)v42 = 0;
            }
            else
            {
              v44 = 2147483646 - v43;
              v45 = (char *)((char *)L"Video" - v42);
              do
              {
                if ( !(v43 + v44) )
                {
                  break;
                }
                v46 = *(_WORD *)&v45[(_QWORD)v42];
                if ( !v46 )
                {
                  break;
                }
                *(_WORD *)v42 = v46;
                v42 += 2;
                --v43;
              }
              while ( v43 );
              v47 = v42 - 2;
              if ( v43 )
              {
                v47 = v42;
              }
              *(_WORD *)v47 = 0;
            }
          }
          RtlInitUnicodeString(&DestinationString, (PCWSTR)v40);
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          ObjectAttributes.ObjectName = &DestinationString;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          if ( ZwOpenKey(&v97, KEY_READ, &ObjectAttributes) >= 0 )
          {
            v88[0] = 0;
            RtlInitUnicodeString(&DestinationString, L"Service");
            memset(v40, 0, (int)Length);
            if ( ZwQueryValueKey(v97, &DestinationString, KeyValueFullInformation, v40, Length, v88) >= 0 )
            {
              v73 = (unsigned __int16 *)((char *)v40 + v40[2]);
              v74 = *v73;
              if ( *v73 )
              {
                do
                {
                  *v73++ = toupper(v74);
                  v74 = *v73;
                }
                while ( *v73 );
                v9 = v96;
              }
              v75 = v92;
              v76 = v92;
              v77 = (wchar_t *)((char *)v40 + v40[2]);
              if ( v92 )
              {
                v78 = Str1;
                v79 = Str1;
                do
                {
                  --v75;
                  if ( !*v77 )
                  {
                    break;
                  }
                  *v78++ = *v77++;
                  if ( v75 == v76 - 3 && !wcsnicmp(v79, L"VGA", 3uLL) )
                  {
                    break;
                  }
                }
                while ( v75 );
                v11 = v81;
                Str1 = v78;
                v9 = v96;
              }
            }
            ZwClose(v97);
          }
LABEL_90:
          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v40);
        }
        goto LABEL_91;
      }
LABEL_150:
      v40 = 0LL;
      goto LABEL_75;
    }
    if ( v39 != 2 )
    {
      goto LABEL_150;
    }
    v94 = 0LL;
    if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1936876615, &v94) )
    {
      v104 = &v106;
      p_Tag = &v87;
      v40 = (unsigned int *)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                              (__int64)v37,
                              (__int64)&v104,
                              &v101);
      goto LABEL_75;
    }
    if ( Length < 0x1000uLL || (Length & 0xFFF) != 0 )
    {
      v38 = Length + 16LL;
      v35 = 1;
      v101 = v38;
    }
    v40 = (unsigned int *)ExAllocatePool2(v72, v38, v71);
    if ( v40 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v37 + 16);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v117);
      if ( v35 && (unsigned __int64)((unsigned __int16)v40 & 0xFFF) + 16 < 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
               (__int64)v37,
               (unsigned __int64 *)v40,
               v94,
               v117) )
        {
          v40 += 4;
LABEL_146:
          v81 = v11;
          goto LABEL_75;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                  (__int64)v37,
                  (__int64)v40,
                  v94,
                  v117) )
      {
        goto LABEL_146;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v37 + 17);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(v40);
    }
    v81 = v11;
    goto LABEL_150;
  }
LABEL_171:
  v17 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_32:
  if ( v109 )
  {
    *v109 = v17;
  }
  if ( v11 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v11);
  }
  if ( v10 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v10);
  }
  WdLogSingleEntry1(5LL, v17);
  return Handle;
}

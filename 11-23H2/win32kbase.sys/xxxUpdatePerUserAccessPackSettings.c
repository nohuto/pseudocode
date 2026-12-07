/*
 * XREFs of xxxUpdatePerUserAccessPackSettings
 * Callers:
 *     <none>
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?AccessTimeOutReset@@YAXXZ
 *     ?CalculateMouseTable@@YAXXZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?MKHideMouseCursor@@YAXXZ
 *     ?MKShowMouseCursor@@YAXXZ
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?SetAccessEnabledFlag@@YAXXZ
 *     ?xxxTurnOffStickyKeys@@YAXXZ
 *     __security_check_cookie
 *     FastGetProfileIntW
 *     GetProcessLuid
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64_&_
 *     OpenCacheKeyEx
 */

void __fastcall xxxUpdatePerUserAccessPackSettings(const UNICODE_STRING *a1)
{
  int v2; // edi
  ULONG v3; // ebx
  ULONG v4; // r15d
  ULONG v5; // r12d
  ULONG v6; // r13d
  ULONG v7; // r8d
  int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  int v14; // eax
  int v15; // eax
  unsigned int v16; // ecx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rdi
  __int64 v21; // rcx
  unsigned __int64 v22; // rbx
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rcx
  int v28; // eax
  HANDLE v29; // rsi
  NSInstrumentation::CLeakTrackingAllocator *v30; // rdi
  int v31; // eax
  __int64 UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64; // rbx
  NTSTATUS v33; // eax
  int v34; // edi
  __int64 v35; // rcx
  int v36; // ecx
  unsigned int v37; // ecx
  int v38; // edx
  int v39; // edx
  int v40; // edx
  int v41; // eax
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rbx
  __int64 v45; // rcx
  _QWORD *Pool2; // rax
  ULONG Value; // [rsp+38h] [rbp-D0h] BYREF
  int v48; // [rsp+3Ch] [rbp-CCh] BYREF
  ULONG Length; // [rsp+40h] [rbp-C8h] BYREF
  ULONG Tag[2]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v51; // [rsp+50h] [rbp-B8h] BYREF
  _LUID AuthenticationId; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v53; // [rsp+60h] [rbp-A8h] BYREF
  SIZE_T v54[2]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v55[2]; // [rsp+78h] [rbp-90h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-80h] BYREF
  __m128i BackTrace[10]; // [rsp+98h] [rbp-70h] BYREF
  size_t v58[32]; // [rsp+138h] [rbp+30h] BYREF

  AuthenticationId = 0LL;
  Value = 0;
  GetProcessLuid(0LL, &AuthenticationId);
  if ( AuthenticationId.LowPart != 999 || (v2 = 1, AuthenticationId.HighPart) )
  {
    v2 = 0;
  }
  FastGetProfileIntW(a1, 15LL, (const WCHAR *)L"Flags", 0, &Value, 0);
  v3 = Value & 1;
  FastGetProfileIntW(a1, 14LL, (const WCHAR *)L"Flags", 0, &Value, 0);
  v4 = Value & 1;
  FastGetProfileIntW(a1, 16LL, (const WCHAR *)L"Flags", 0, &Value, 0);
  v5 = Value & 1;
  FastGetProfileIntW(a1, 17LL, (const WCHAR *)L"Flags", 0, &Value, 0);
  v6 = Value & 1;
  FastGetProfileIntW(a1, 27LL, (const WCHAR *)L"On", 0, &Value, 0);
  Length = Value != 0;
  FastGetProfileIntW(a1, 28LL, (const WCHAR *)L"On", 0, &Value, 0);
  Tag[0] = Value != 0;
  FastGetProfileIntW(a1, 18LL, (const WCHAR *)L"Flags", 0, &Value, 0);
  LODWORD(v51) = Value & 1;
  FastGetProfileIntW(a1, 29LL, (const WCHAR *)L"Flags", 0, &Value, 0);
  v7 = Value & 1;
  v48 = v7;
  if ( v2 )
  {
    if ( v3 )
    {
      dword_1C028663C |= 1u;
      v8 = gdwPUDFlags | 1;
    }
    else
    {
      dword_1C028663C &= ~1u;
      v8 = gdwPUDFlags & 0xFFFFFFFE;
    }
    gdwPUDFlags = v8;
    if ( (dword_1C0286634 & 1) != 0 && !v3 )
    {
      xxxTurnOffStickyKeys();
      v7 = v48;
    }
    if ( v4 )
    {
      dword_1C0286634 |= 1u;
      v9 = gdwPUDFlags | 2;
    }
    else
    {
      dword_1C0286634 &= ~1u;
      v9 = gdwPUDFlags & 0xFFFFFFFD;
    }
    if ( v5 )
    {
      dword_1C0286614 |= 1u;
      v10 = v9 | 4;
    }
    else
    {
      dword_1C0286614 &= ~1u;
      v10 = v9 & 0xFFFFFFFB;
    }
    if ( v6 )
    {
      dword_1C02865FC |= 1u;
      v11 = v10 | 8;
    }
    else
    {
      dword_1C02865FC &= ~1u;
      v11 = v10 & 0xFFFFFFF7;
    }
    if ( (_DWORD)v51 )
    {
      dword_1C0286604 |= 1u;
      v12 = v11 | 0x10;
    }
    else
    {
      dword_1C0286604 &= ~1u;
      v12 = v11 & 0xFFFFFFEF;
    }
    if ( Length )
    {
      gdwPUDFlags = v12 | 0x20020;
      _InterlockedOr((volatile signed __int32 *)gpsi, 0x80u);
    }
    else
    {
      gdwPUDFlags = v12 & 0xFFFDFFDF;
      _InterlockedAnd((volatile signed __int32 *)gpsi, 0xFFFFFF7F);
    }
    if ( Tag[0] )
    {
      v13 = gdwPUDFlags | 0x40040;
    }
    else
    {
      v13 = gdwPUDFlags & 0xFFFBFFBF;
    }
    if ( v7 )
    {
      dword_1C02865EC |= 1u;
      v14 = v13 | 0x80;
    }
    else
    {
      dword_1C02865EC &= ~1u;
      v14 = v13 & 0xFFFFFF7F;
    }
    gdwPUDFlags = v14;
    goto LABEL_22;
  }
  if ( (((unsigned __int8)gdwPUDFlags ^ (unsigned __int8)dword_1C028663C) & 1) == 0 )
  {
    if ( v3 )
    {
      v36 = dword_1C028663C | 1;
    }
    else
    {
      v36 = dword_1C028663C & 0xFFFFFFFE;
    }
    dword_1C028663C = v36;
  }
  if ( (dword_1C0286634 & 1) == (((unsigned int)gdwPUDFlags >> 1) & 1) )
  {
    if ( (dword_1C0286634 & 1) != 0 )
    {
      if ( !v4 )
      {
        xxxTurnOffStickyKeys();
        v7 = v48;
        goto LABEL_69;
      }
    }
    else if ( !v4 )
    {
LABEL_69:
      dword_1C0286634 &= ~1u;
      goto LABEL_70;
    }
    dword_1C0286634 |= 1u;
  }
LABEL_70:
  v37 = gdwPUDFlags;
  if ( (((unsigned __int8)dword_1C0286614 ^ (unsigned __int8)((unsigned int)gdwPUDFlags >> 2)) & 1) == 0 )
  {
    if ( v5 )
    {
      v38 = dword_1C0286614 | 1;
    }
    else
    {
      v38 = dword_1C0286614 & 0xFFFFFFFE;
    }
    dword_1C0286614 = v38;
  }
  if ( (((unsigned __int8)dword_1C02865FC ^ (unsigned __int8)((unsigned int)gdwPUDFlags >> 3)) & 1) == 0 )
  {
    if ( v6 )
    {
      v39 = dword_1C02865FC | 1;
    }
    else
    {
      v39 = dword_1C02865FC & 0xFFFFFFFE;
    }
    dword_1C02865FC = v39;
  }
  if ( (((unsigned __int8)dword_1C0286604 ^ (unsigned __int8)((unsigned int)gdwPUDFlags >> 4)) & 1) == 0 )
  {
    if ( (_DWORD)v51 )
    {
      v40 = dword_1C0286604 | 1;
    }
    else
    {
      v40 = dword_1C0286604 & 0xFFFFFFFE;
    }
    dword_1C0286604 = v40;
  }
  if ( (((unsigned __int8)gdwPUDFlags ^ (unsigned __int8)((unsigned int)gdwPUDFlags >> 12)) & 0x20) == 0 )
  {
    if ( Length )
    {
      v37 = gdwPUDFlags | 0x20000;
    }
    else
    {
      v37 = gdwPUDFlags & 0xFFFDFFFF;
    }
    gdwPUDFlags = v37;
  }
  if ( (((unsigned __int8)v37 ^ (unsigned __int8)(v37 >> 12)) & 0x40) == 0 )
  {
    if ( Tag[0] )
    {
      v37 |= 0x40000u;
    }
    else
    {
      v37 &= ~0x40000u;
    }
    gdwPUDFlags = v37;
  }
  if ( (((unsigned __int8)dword_1C02865EC ^ (unsigned __int8)(v37 >> 7)) & 1) == 0 )
  {
    if ( v7 )
    {
      v41 = dword_1C02865EC | 1;
    }
    else
    {
      v41 = dword_1C02865EC & 0xFFFFFFFE;
    }
    dword_1C02865EC = v41;
  }
LABEL_22:
  FastGetProfileIntW(a1, 15LL, (const WCHAR *)L"Flags", 0x52u, &Value, 0);
  if ( (dword_1C028663C & 1) != 0 )
  {
    v15 = Value | 1;
  }
  else
  {
    v15 = Value & 0xFFFFFFFE;
  }
  Value = v15;
  dword_1C028663C = v15;
  FastGetProfileIntW(a1, 15LL, (const WCHAR *)L"DelayBeforeAcceptance", 0x3E8u, &::Value, 0);
  FastGetProfileIntW(a1, 15LL, (const WCHAR *)L"AutoRepeatRate", 0x1F4u, &dword_1C0286648, 0);
  FastGetProfileIntW(a1, 15LL, (const WCHAR *)L"AutoRepeatDelay", 0x3E8u, &dword_1C0286644, 0);
  FastGetProfileIntW(a1, 15LL, (const WCHAR *)L"BounceTime", 0, &dword_1C028664C, 0);
  FastGetProfileIntW(a1, 19LL, (const WCHAR *)L"Flags", 2u, &dword_1C0289994, 0);
  FastGetProfileIntW(a1, 19LL, (const WCHAR *)L"FSTextEffect", 0, &dword_1C0289998, 0);
  FastGetProfileIntW(a1, 19LL, (const WCHAR *)L"WindowsEffect", 0, &dword_1C02899B0, 0);
  FastGetProfileIntW(a1, 20LL, (const WCHAR *)L"On", 0, &Value, 0);
  if ( Value )
  {
    v16 = gdwPUDFlags | 0x8000;
  }
  else
  {
    v16 = gdwPUDFlags & 0xFFFF7FFF;
  }
  gdwPUDFlags = v16;
  *((_DWORD *)gpsi + 544) = (v16 >> 15) & 1;
  FastGetProfileIntW(a1, 14LL, (const WCHAR *)L"Flags", 0x1D2u, &Value, 0);
  if ( (dword_1C0286634 & 1) != 0 )
  {
    v17 = Value | 1;
  }
  else
  {
    v17 = Value & 0xFFFFFFFE;
  }
  Value = v17;
  dword_1C0286634 = v17;
  FastGetProfileIntW(a1, 16LL, (const WCHAR *)L"Flags", 0x12u, &Value, 0);
  if ( (dword_1C0286614 & 1) != 0 )
  {
    v18 = Value | 1;
  }
  else
  {
    v18 = Value & 0xFFFFFFFE;
  }
  Value = v18;
  dword_1C0286614 = v18;
  FastGetProfileIntW(a1, 16LL, (const WCHAR *)L"MaximumSpeed", 0x28u, &dword_1C0286618, 0);
  FastGetProfileIntW(a1, 16LL, (const WCHAR *)L"TimeToMaximumSpeed", 0xBB8u, &dword_1C028661C, 0);
  if ( dword_1C0286618 - 10 > 0x15E )
  {
    dword_1C0286618 = 40;
  }
  if ( dword_1C028661C - 1000 > 0xFA0 )
  {
    dword_1C028661C = 3000;
  }
  CalculateMouseTable();
  v20 = SGDGetUserSessionState(v19);
  v22 = (unsigned __int64)*(unsigned __int8 *)(SGDGetUserSessionState(v21) + 13768) >> 2;
  gbMKMouseMode = ((dword_1C0286614 & 0x80) != 0) ^ (((unsigned __int8)(1 << (2
                                                                            * (*(_WORD *)(SGDGetUserSessionState(v23)
                                                                                        + 13768) & 3)
                                                                            + 1)) & *(_BYTE *)(v20 + v22 + 13992)) != 0);
  if ( (dword_1C0286614 & 1) != 0 )
  {
    MKShowMouseCursor();
  }
  else
  {
    MKHideMouseCursor();
  }
  FastGetProfileIntW(a1, 17LL, (const WCHAR *)L"Flags", 0x12u, &Value, 0);
  if ( (dword_1C02865FC & 1) != 0 )
  {
    v24 = Value | 1;
  }
  else
  {
    v24 = Value & 0xFFFFFFFE;
  }
  Value = v24;
  dword_1C02865FC = v24;
  FastGetProfileIntW(a1, 18LL, (const WCHAR *)L"Flags", 2u, &Value, 0);
  if ( (dword_1C0286604 & 1) != 0 )
  {
    v26 = Value | 1;
  }
  else
  {
    v26 = Value & 0xFFFFFFFE;
  }
  Value = v26;
  dword_1C0286604 = v26;
  if ( *(_QWORD *)(SGDGetUserSessionState(v25) + 13848) )
  {
    v42 = *(_QWORD *)(SGDGetUserSessionState(v27) + 13848);
    if ( *(_DWORD *)(v42 + 16) == 16 )
    {
      v42 = *(_QWORD *)(SGDGetUserSessionState(v42) + 13848);
      if ( *(_QWORD *)(v42 + 24) )
      {
        v43 = *(_QWORD *)(SGDGetUserSessionState(v42) + 13848);
        v44 = *(_QWORD *)(v43 + 24);
        *(_QWORD *)(SGDGetUserSessionState(v43) + 13872) = v44;
      }
    }
    v45 = *(_QWORD *)(SGDGetUserSessionState(v42) + 13848);
    if ( (*(_BYTE *)(v45 + 2) & 2) != 0 )
    {
      *(_WORD *)(SGDGetUserSessionState(v45) + 13768) = 36;
      *(_WORD *)(SGDGetUserSessionState(36LL) + 13770) = 21;
    }
  }
  FastGetProfileIntW(a1, 18LL, (const WCHAR *)L"TimeToWait", 0x493E0u, &dword_1C0286608, 0);
  FastGetProfileIntW(a1, 29LL, (const WCHAR *)L"Flags", 0x52u, &Value, 0);
  if ( (dword_1C02865EC & 1) != 0 )
  {
    v28 = Value | 1;
  }
  else
  {
    v28 = Value & 0xFFFFFFFE;
  }
  Value = v28;
  dword_1C02865EC = v28;
  v48 = gdwPolicyFlags;
  DestinationString = 0LL;
  v29 = OpenCacheKeyEx(a1, 29LL, 131097LL, &v48);
  if ( v29 )
  {
    v54[0] = 268LL;
    while ( 1 )
    {
      v30 = gpLeakTrackingAllocator;
      Length = 268;
      Tag[0] = 1919972181;
      v53 = 260LL;
      v31 = *(_DWORD *)gpLeakTrackingAllocator;
      if ( !*(_DWORD *)gpLeakTrackingAllocator )
      {
        break;
      }
      if ( v31 == 1 )
      {
        if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x72707355u) )
        {
          goto LABEL_53;
        }
        Pool2 = ExAllocatePool2((POOL_FLAGS)(v53 & 0xFFFFFFFFFFFFFFFCuLL | 1), 0x11CuLL, Tag[0]);
        UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 = (__int64)Pool2;
        if ( !Pool2
          || (_InterlockedIncrement64((volatile signed __int64 *)v30 + 14),
              *Pool2 = 1919972181LL,
              UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 = (__int64)(Pool2 + 2),
              Pool2 == (_QWORD *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *((NSInstrumentation::CPointerHashTable **)v30 + 1),
            0x72707355uLL);
        }
        goto LABEL_48;
      }
      if ( v31 != 2 )
      {
        goto LABEL_53;
      }
      v51 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1919972181, &v51) )
      {
        v55[0] = &v53;
        v55[1] = Tag;
        UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64___(
                                                                                                    (__int64)v30,
                                                                                                    (__int64)v55,
                                                                                                    v54);
        goto LABEL_48;
      }
      UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  POOL_FLAG_USE_QUOTA|POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                  0x11CuLL,
                                                                                                  'rpsU');
      if ( !UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 )
      {
        goto LABEL_53;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v30 + 16);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( (unsigned __int64)(UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 & 0xFFF)
         + 16 < 0x1000 )
      {
        if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                (__int64)v30,
                (unsigned __int64 *)UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64,
                v51,
                BackTrace) )
        {
LABEL_138:
          _InterlockedIncrement64((volatile signed __int64 *)v30 + 17);
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64);
          goto LABEL_53;
        }
        UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 += 16LL;
        goto LABEL_48;
      }
      if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
              (__int64)v30,
              UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64,
              v51,
              BackTrace) )
      {
        goto LABEL_138;
      }
LABEL_49:
      RtlInitUnicodeString(&DestinationString, L"High Contrast Scheme");
      v33 = ZwQueryValueKey(
              v29,
              &DestinationString,
              KeyValuePartialInformation,
              (PVOID)UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64,
              Length,
              &Length);
      if ( v33 == STATUS_BUFFER_OVERFLOW || v33 >= 0 )
      {
        v34 = 128;
        if ( *(_DWORD *)(UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 + 8) >> 1 < 0x80u )
        {
          v34 = *(_DWORD *)(UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 + 8) >> 1;
        }
        if ( *(_DWORD *)(UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 + 8) < 2u )
        {
          LOWORD(v58[0]) = 0;
        }
        else
        {
          *(_WORD *)(UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64
                   + 2LL * (unsigned int)(v34 - 1)
                   + 12) = 0;
          RtlStringCchCopyW(
            (unsigned __int16 *)v58,
            0x80uLL,
            (size_t *)(UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 + 12));
        }
        NSInstrumentation::CLeakTrackingAllocator::Free(
          gpLeakTrackingAllocator,
          (char *)UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64);
        ZwClose(v29);
        if ( v34 )
        {
          RtlStringCchCopyW(&gHighContrastDefaultScheme, 0x80uLL, v58);
        }
        goto LABEL_60;
      }
      if ( !v48 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(
          gpLeakTrackingAllocator,
          (char *)UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64);
LABEL_53:
        ZwClose(v29);
        goto LABEL_60;
      }
      NSInstrumentation::CLeakTrackingAllocator::Free(
        gpLeakTrackingAllocator,
        (char *)UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64);
      ZwClose(v29);
      v29 = OpenCacheKeyEx(a1, 29LL, 131097LL, &v48);
      if ( !v29 )
      {
        goto LABEL_60;
      }
    }
    UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                POOL_FLAG_USE_QUOTA|POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                0x10CuLL,
                                                                                                'rpsU');
    if ( UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v30 + 14);
    }
LABEL_48:
    if ( !UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 )
    {
      goto LABEL_53;
    }
    goto LABEL_49;
  }
LABEL_60:
  gAudioDescription = 12;
  FastGetProfileIntW(a1, 48LL, (const WCHAR *)L"On", 0, &dword_1C02865DC, 0);
  FastGetProfileIntW(a1, 48LL, (const WCHAR *)L"Locale", 0, &dword_1C02865E0, 0);
  AccessTimeOutReset(v35);
  SetAccessEnabledFlag();
}

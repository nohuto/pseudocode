/*
 * XREFs of RIMApiSetValidateDeviceSignature
 * Callers:
 *     RIMCreatePointerDeviceInfo
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?_GetLicensingType@@YAKXZ
 *     ?CheckForSegmentedSignatureBlob@@YAJPEAXGPEAU_HIDP_VALUE_CAPS@@PEAG@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?RetrieveAndVerifySignature@@YAHPEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@GPEAU_HIDP_VALUE_CAPS@@PEAU_HIDP_CAPS@@PEAU_HIDP_PREPARSED_DATA@@U_HID_COLLECTION_INFORMATION@@GPEAK@Z
 *     EtwTraceTHQAStart
 *     EtwTraceTHQAStop
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     rimHidP_GetSpecificValueCaps
 *     RIMIsRunningOnDesktop
 *     UserLogError
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall RIMApiSetValidateDeviceSignature(
        _DEVICE_OBJECT *a1,
        struct _FILE_OBJECT *a2,
        struct _HIDP_PREPARSED_DATA *a3,
        struct _HIDP_CAPS *a4,
        __int64 a5,
        __int64 *a6)
{
  char v6; // r14
  unsigned int v8; // ebx
  unsigned __int16 v9; // r12
  __int64 v10; // rcx
  int LicensingType; // eax
  int v12; // esi
  bool v13; // zf
  __int64 NumberFeatureValueCaps; // rax
  __int64 v15; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v16; // rdi
  SIZE_T v17; // rbx
  int v18; // eax
  __int64 Pool2; // rbx
  _QWORD *v20; // rax
  ULONG v21; // r10d
  POOL_FLAGS v22; // r11
  int SpecificValueCaps; // edi
  unsigned __int16 v24; // dx
  __int64 v25; // xmm0_8
  WPP_TRACE_CONTROL_BLOCK *v26; // rcx
  char v27; // dl
  char v28; // r8
  USHORT v29; // r9
  USHORT v31[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v32; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v33; // [rsp+58h] [rbp-A8h] BYREF
  ULONG Tag; // [rsp+60h] [rbp-A0h] BYREF
  ULONG ReturnLength; // [rsp+68h] [rbp-98h] BYREF
  __int64 SystemInformation; // [rsp+70h] [rbp-90h] BYREF
  _HID_COLLECTION_INFORMATION v37; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v38[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-60h] BYREF
  __m128i BackTrace[13]; // [rsp+B0h] [rbp-50h] BYREF

  v6 = 0;
  v8 = 0;
  v32 = 0;
  v9 = 197;
  if ( !RIMIsRunningOnDesktop((__int64)a1) )
  {
    return 0LL;
  }
  EtwTraceTHQAStart(v10);
  SystemInformation = 8LL;
  ReturnLength = 0;
  if ( ZwQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, &ReturnLength) >= 0
    && (SystemInformation & 0x200000000LL) != 0 )
  {
    LicensingType = _GetLicensingType();
    v8 = 4;
    v12 = 1;
  }
  else
  {
    v12 = 0;
    LicensingType = _GetLicensingType();
  }
  v13 = LicensingType == 0;
  NumberFeatureValueCaps = a4->NumberFeatureValueCaps;
  v15 = 3LL;
  if ( v13 )
  {
    v8 = 3;
  }
  v31[0] = a4->NumberFeatureValueCaps;
  v33 = v8;
  if ( !(_WORD)NumberFeatureValueCaps )
  {
    goto LABEL_57;
  }
  v16 = gpLeakTrackingAllocator;
  v17 = 72 * NumberFeatureValueCaps;
  Tag = 1668707157;
  v39 = 260LL;
  v18 = *(_DWORD *)gpLeakTrackingAllocator;
  *(_QWORD *)&v37.DescriptorSize = v17;
  switch ( v18 )
  {
    case 0:
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, v17, 'cvsU');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v16 + 14);
      }
      goto LABEL_29;
    case 1:
      if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x63767355u)
        || v17 + 16 < v17 )
      {
        break;
      }
      v20 = ExAllocatePool2((POOL_FLAGS)(v39 & 0xFFFFFFFFFFFFFFFDuLL), v17 + 16, Tag);
      Pool2 = (__int64)v20;
      if ( !v20
        || (_InterlockedIncrement64((volatile signed __int64 *)v16 + 14),
            *v20 = 1668707157LL,
            Pool2 = (__int64)(v20 + 2),
            v20 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v16 + 1),
          0x63767355uLL);
      }
LABEL_29:
      if ( !Pool2 )
      {
        break;
      }
LABEL_32:
      SpecificValueCaps = rimHidP_GetSpecificValueCaps(2LL, 0, 0, 0xC5u, Pool2, (__int64)v31, (__int64)a3);
      if ( SpecificValueCaps >= 0 )
      {
LABEL_36:
        v25 = *a6;
        *(_DWORD *)&v37.ProductID = *((_DWORD *)a6 + 2);
        *(_QWORD *)&v37.DescriptorSize = v25;
        RetrieveAndVerifySignature(a1, a2, v9, (struct _HIDP_VALUE_CAPS *)Pool2, a4, a3, &v37, v32, &v33);
LABEL_37:
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
        goto LABEL_58;
      }
      v13 = *(_DWORD *)(a5 + 24) == 7;
      v24 = a4->NumberFeatureValueCaps;
      v31[0] = v24;
      if ( v13 )
      {
        SpecificValueCaps = CheckForSegmentedSignatureBlob(a3, v24, (struct _HIDP_VALUE_CAPS *)Pool2, &v32);
        if ( SpecificValueCaps >= 0 )
        {
          v9 = 199;
          goto LABEL_36;
        }
        v26 = WPP_GLOBAL_Control;
        v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v27 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
LABEL_47:
          SpecificValueCaps = -1073741668;
          goto LABEL_37;
        }
        v29 = 31;
      }
      else
      {
        v26 = WPP_GLOBAL_Control;
        v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v27 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_47;
        }
        v29 = 32;
      }
      WPP_RECORDER_AND_TRACE_SF_D(
        v26->Logger,
        v27,
        v28,
        gRimLog,
        3u,
        1u,
        v29,
        &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids,
        SpecificValueCaps);
      goto LABEL_47;
    case 2:
      v38[0] = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1668707157, v38) )
      {
        v38[0] = (unsigned __int64)&v39;
        v38[1] = (unsigned __int64)&Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v16,
                           (__int64)v38,
                           (SIZE_T *)&v37.DescriptorSize);
        goto LABEL_29;
      }
      if ( v17 < 0x1000 || (v17 & 0xFFF) != 0 )
      {
        v17 += 16LL;
        v6 = 1;
        *(_QWORD *)&v37.DescriptorSize = v17;
      }
      Pool2 = (__int64)ExAllocatePool2(v22, v17, v21);
      if ( !Pool2 )
      {
        break;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v16 + 16);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( v6 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
               (__int64)v16,
               (unsigned __int64 *)Pool2,
               v38[0],
               BackTrace) )
        {
          Pool2 += 16LL;
          goto LABEL_29;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                  (__int64)v16,
                  Pool2,
                  v38[0],
                  BackTrace) )
      {
        goto LABEL_32;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v16 + 17);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      break;
  }
LABEL_57:
  SpecificValueCaps = -1073741668;
LABEL_58:
  if ( v33 == 1 || v33 == 2 && *(_DWORD *)(a5 + 24) == 7 || v12 )
  {
    *(_DWORD *)(a5 + 360) |= 0x100u;
  }
  EtwTraceTHQAStop(v15);
  if ( !v12 )
  {
    if ( SpecificValueCaps >= 0 )
    {
LABEL_67:
      UserLogError(1073742091);
      return (unsigned int)SpecificValueCaps;
    }
    if ( *(_DWORD *)(a5 + 24) == 7 )
    {
      UserLogError(-1073741554);
      goto LABEL_67;
    }
  }
  return 0LL;
}

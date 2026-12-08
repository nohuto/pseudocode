/*
 * XREFs of xxxUserChangeDisplaySettings
 * Callers:
 *     NtUserChangeDisplaySettings
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333333333@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapperByVal@$07@@U3@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapperByVal@$07@@5AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     _xxxUserChangeDisplaySettings_::_2_::_AUTO_KM::__AUTO_KM
 *     memmove
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

__int64 __fastcall xxxUserChangeDisplaySettings(
        _OWORD *a1,
        _WORD *a2,
        struct tagDESKTOP *a3,
        unsigned int a4,
        void *a5,
        enum _MODE a6,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a7)
{
  unsigned __int64 v10; // rdx
  size_t v11; // rbx
  struct _UNICODE_STRING *QuotaZInit; // rcx
  const void *v13; // rdx
  size_t v14; // rbx
  size_t v15; // rdi
  struct _devicemodeW *v16; // r9
  unsigned int v17; // ebx
  char *v18; // rcx
  unsigned int v20; // r12d
  NSInstrumentation::CLeakTrackingAllocator *v21; // rdi
  int v22; // edx
  __int64 Pool2; // rbx
  __int64 v24; // rsi
  _QWORD *v25; // rax
  ULONG v26; // r10d
  POOL_FLAGS v27; // r11
  int v28; // eax
  unsigned int v29; // edx
  int v30; // eax
  __int64 dmDisplayFlags; // rcx
  bool v32; // cf
  unsigned int v33; // edx
  PWCH Buffer; // rdx
  WCHAR v35; // ax
  _WORD *v36; // rax
  __int64 DxgkWin32kInterface; // rax
  ULONG64 v38; // rsi
  unsigned int v39; // r8d
  __int64 v40; // rcx
  __int64 v41; // r9
  __int64 v42; // rcx
  __int64 v43; // r9
  _BYTE v44[4]; // [rsp+70h] [rbp-218h] BYREF
  unsigned __int16 v45; // [rsp+74h] [rbp-214h]
  __int16 v46; // [rsp+78h] [rbp-210h]
  unsigned int v47; // [rsp+7Ch] [rbp-20Ch]
  ULONG Tag; // [rsp+80h] [rbp-208h] BYREF
  struct _UNICODE_STRING *v49[2]; // [rsp+90h] [rbp-1F8h] BYREF
  __int128 v50; // [rsp+A0h] [rbp-1E8h]
  struct _devicemodeW *v51; // [rsp+B0h] [rbp-1D8h]
  __int128 v52; // [rsp+B8h] [rbp-1D0h] BYREF
  __int64 v53; // [rsp+C8h] [rbp-1C0h]
  struct tagTHREADINFO *v54; // [rsp+D0h] [rbp-1B8h]
  unsigned int v55; // [rsp+E0h] [rbp-1A8h] BYREF
  unsigned int v56; // [rsp+E4h] [rbp-1A4h] BYREF
  BOOL v57; // [rsp+E8h] [rbp-1A0h] BYREF
  int v58; // [rsp+ECh] [rbp-19Ch] BYREF
  int v59; // [rsp+F0h] [rbp-198h] BYREF
  int v60; // [rsp+F4h] [rbp-194h] BYREF
  int v61; // [rsp+F8h] [rbp-190h] BYREF
  int v62; // [rsp+FCh] [rbp-18Ch] BYREF
  int v63; // [rsp+100h] [rbp-188h] BYREF
  int v64; // [rsp+104h] [rbp-184h] BYREF
  int v65; // [rsp+108h] [rbp-180h] BYREF
  int v66; // [rsp+10Ch] [rbp-17Ch] BYREF
  int v67; // [rsp+110h] [rbp-178h] BYREF
  unsigned __int64 v68; // [rsp+118h] [rbp-170h] BYREF
  void *v69; // [rsp+120h] [rbp-168h]
  const WCHAR *v70[2]; // [rsp+130h] [rbp-158h] BYREF
  __int64 v71; // [rsp+140h] [rbp-148h] BYREF
  ULONG64 v72; // [rsp+148h] [rbp-140h]
  ULONG64 TickCountQuad; // [rsp+150h] [rbp-138h]
  SIZE_T v74; // [rsp+158h] [rbp-130h] BYREF
  _OWORD *v75; // [rsp+160h] [rbp-128h]
  ULONG64 v76; // [rsp+168h] [rbp-120h] BYREF
  ULONG64 v77; // [rsp+170h] [rbp-118h] BYREF
  void *Src[2]; // [rsp+178h] [rbp-110h]
  __m128i BackTrace[10]; // [rsp+190h] [rbp-F8h] BYREF
  GUID ActivityId; // [rsp+230h] [rbp-58h] BYREF

  v47 = a4;
  v75 = a1;
  v69 = a5;
  ActivityId = 0LL;
  TickCountQuad = SharedUserData.TickCountQuad;
  v72 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  *(_OWORD *)v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v54 = gptiCurrent;
  if ( a1 )
  {
    *(_OWORD *)Src = *a1;
    v11 = LOWORD(Src[0]);
    QuotaZInit = (struct _UNICODE_STRING *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                             (NSInstrumentation::CLeakTrackingAllocator *)MmUserProbeAddress,
                                             v10,
                                             LOWORD(Src[0]) + 18LL,
                                             0x73726447u);
    v49[0] = QuotaZInit;
    if ( !QuotaZInit )
    {
      goto LABEL_16;
    }
    if ( qword_1C028D450 )
    {
      qword_1C028D450(QuotaZInit, &v49[1], Win32FreePool);
      QuotaZInit = v49[0];
    }
    QuotaZInit->Buffer = &QuotaZInit[1].Length;
    v49[0]->Length = v11;
    v49[0]->MaximumLength = v11 + 2;
    if ( (_WORD)v11 )
    {
      v13 = Src[1];
      if ( (char *)Src[1] + v11 > (void *)MmUserProbeAddress || (char *)Src[1] + v11 < Src[1] )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v49[0]->Buffer, v13, v11);
    }
    v10 = v11 >> 1;
    v49[0]->Buffer[v11 >> 1] = 0;
  }
  if ( a2 )
  {
    v45 = 0;
    v46 = 0;
    if ( ((unsigned __int8)a2 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v45 = a2[34];
    v14 = v45;
    v15 = (unsigned __int16)a2[35];
    v46 = a2[35];
    if ( (unsigned __int16)(v45 - 188) > 0x20u )
    {
      v17 = -2;
      goto LABEL_25;
    }
    v16 = (struct _devicemodeW *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                   (NSInstrumentation::CLeakTrackingAllocator *)0xBC,
                                   v10,
                                   v15 + 220,
                                   0x73726447u);
    v51 = v16;
    if ( !v16 )
    {
LABEL_16:
      v17 = -1;
LABEL_25:
      xxxUserChangeDisplaySettings_::_2_::_AUTO_KM::__AUTO_KM(v49);
      return v17;
    }
    if ( qword_1C028D450 )
    {
      qword_1C028D450(v16, &v52, Win32FreePool);
      v16 = v51;
    }
    if ( v45 + (_DWORD)v15 )
    {
      v18 = (char *)a2 + v45 + (unsigned int)v15;
      if ( (unsigned __int64)v18 > MmUserProbeAddress || v18 < (char *)a2 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
        v16 = v51;
      }
    }
    memmove(v16, a2, v14);
    memmove(&v51[1], (char *)a2 + v14, v15);
    v51->dmSize = 220;
    v51->dmDriverExtra = v15;
  }
  v20 = xxxUserChangeDisplaySettingsInternal(v49[0], v51, a3, v47, v69, a6, a7);
  Tag = 1682142037;
  v71 = 260LL;
  v21 = gpLeakTrackingAllocator;
  v74 = 144LL;
  v22 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( !*(_DWORD *)gpLeakTrackingAllocator )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x90uLL, 'dCsU');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v21 + 14);
    }
    goto LABEL_29;
  }
  if ( v22 == 1 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x64437355u) )
    {
      v25 = ExAllocatePool2((POOL_FLAGS)(v71 & 0xFFFFFFFFFFFFFFFDuLL), 0xA0uLL, Tag);
      Pool2 = (__int64)v25;
      if ( !v25
        || (_InterlockedIncrement64((volatile signed __int64 *)v21 + 14),
            *v25 = 1682142037LL,
            Pool2 = (__int64)(v25 + 2),
            v25 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v21 + 1),
          0x64437355uLL);
      }
      goto LABEL_29;
    }
    goto LABEL_32;
  }
  if ( v22 != 2 )
  {
    v24 = 16LL;
    goto LABEL_46;
  }
  v68 = 0LL;
  if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1682142037, &v68) )
  {
    v70[0] = (const WCHAR *)&v71;
    v70[1] = (const WCHAR *)&Tag;
    Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                       (__int64)v21,
                       (__int64)v70,
                       &v74);
    goto LABEL_29;
  }
  Pool2 = (__int64)ExAllocatePool2(v27, 0xA0uLL, v26);
  if ( Pool2 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)v21 + 16);
    NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
    v24 = 16LL;
    if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
             (__int64)v21,
             (unsigned __int64 *)Pool2,
             v68,
             BackTrace) )
      {
        Pool2 += 16LL;
        goto LABEL_47;
      }
    }
    else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                (__int64)v21,
                Pool2,
                v68,
                BackTrace) )
    {
      goto LABEL_47;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v21 + 17);
    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
LABEL_46:
    Pool2 = 0LL;
    goto LABEL_47;
  }
LABEL_32:
  Pool2 = 0LL;
LABEL_29:
  v24 = 16LL;
LABEL_47:
  if ( Pool2 )
  {
    *(_DWORD *)Pool2 = 4;
    *(_DWORD *)(Pool2 + 4) = 144;
    *(_DWORD *)(Pool2 + 40) = 0;
    *(_QWORD *)(Pool2 + 32) = 0LL;
    *(_OWORD *)(Pool2 + 8) = 0LL;
    *(_QWORD *)(Pool2 + 24) = 0LL;
    *(_QWORD *)(Pool2 + 56) = v72;
    if ( !a2 || (v28 = 1, !v51) )
    {
      v28 = 0;
    }
    v29 = v28 | *(_DWORD *)(Pool2 + 140) & 0xFFFFFFFE;
    *(_DWORD *)(Pool2 + 140) = v29;
    if ( !v75 || !v49[0] || !v49[0]->Length || (v30 = 2, !v49[0]->Buffer) )
    {
      v30 = 0;
    }
    dmDisplayFlags = a6 == KernelMode ? 4 : 0;
    v32 = v69 != 0LL;
    v69 = (void *)-(__int64)v69;
    v33 = (v32 ? 0 : 8) | (a6 == KernelMode ? 4 : 0) | v30 & 0xFFFFFFF3 | v29 & 0xFFFFFFF1;
    *(_DWORD *)(Pool2 + 140) = v33;
    *(_DWORD *)(Pool2 + 48) = v47;
    *(_DWORD *)(Pool2 + 52) = v20;
    if ( (v33 & 2) != 0 )
    {
      Buffer = v49[0]->Buffer;
      dmDisplayFlags = Pool2 + 108;
      do
      {
        if ( v24 == -2147483630 )
        {
          break;
        }
        v35 = *Buffer;
        if ( !*Buffer )
        {
          break;
        }
        ++Buffer;
        *(_WORD *)dmDisplayFlags = v35;
        dmDisplayFlags += 2LL;
        --v24;
      }
      while ( v24 );
      v36 = (_WORD *)(dmDisplayFlags - 2);
      if ( v24 )
      {
        v36 = (_WORD *)dmDisplayFlags;
      }
      *v36 = 0;
      if ( !v24 )
      {
        *(_WORD *)(Pool2 + 108) = 0;
      }
    }
    if ( (*(_DWORD *)(Pool2 + 140) & 1) != 0 )
    {
      dmDisplayFlags = 180LL;
      if ( v51->dmSize >= 0xB4u )
      {
        *(_DWORD *)(Pool2 + 64) = v51->dmFields;
        *(_QWORD *)(Pool2 + 68) = *(_QWORD *)&v51->dmOrientation;
        *(_DWORD *)(Pool2 + 76) = v51->dmBitsPerPel;
        *(_DWORD *)(Pool2 + 80) = v51->dmPelsWidth;
        *(_DWORD *)(Pool2 + 84) = v51->dmPelsHeight;
        *(_DWORD *)(Pool2 + 88) = v51->dmDisplayFrequency;
        *(_DWORD *)(Pool2 + 92) = v51->dmDriverExtra;
        *(_DWORD *)(Pool2 + 96) = v51->dmDisplayOrientation;
        *(_DWORD *)(Pool2 + 100) = v51->dmDisplayFixedOutput;
        dmDisplayFlags = v51->dmDisplayFlags;
        *(_DWORD *)(Pool2 + 104) = dmDisplayFlags;
      }
    }
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(dmDisplayFlags);
    (*(void (__fastcall **)(__int64))(DxgkWin32kInterface + 304))(Pool2);
    v70[0] = (const WCHAR *)SharedUserData.TickCountQuad;
    v38 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    EtwActivityIdControl(3u, &ActivityId);
    v39 = dword_1C0279098;
    if ( (unsigned int)dword_1C0279098 > 5 && tlgKeywordOn((__int64)&dword_1C0279098, 0x200000000004LL) )
    {
      v44[0] = a6;
      v76 = v38;
      v77 = v72;
      v55 = v20;
      v56 = v47;
      v57 = a2 == 0LL;
      v70[0] = (const WCHAR *)(Pool2 + 108);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
        v40,
        byte_1C024D0F6,
        &ActivityId,
        v41,
        v70,
        (__int64)&v57,
        (__int64)&v56,
        (__int64)&v55,
        (__int64)&v77,
        (__int64)&v76,
        (__int64)v44);
      v39 = dword_1C0279098;
    }
    if ( (*(_DWORD *)(Pool2 + 140) & 1) != 0 && v39 > 5 && tlgKeywordOn((__int64)&dword_1C0279098, 0x200000000004LL) )
    {
      v58 = *(_DWORD *)(Pool2 + 104);
      v59 = *(_DWORD *)(Pool2 + 100);
      v60 = *(_DWORD *)(Pool2 + 96);
      v61 = *(_DWORD *)(Pool2 + 92);
      v62 = *(_DWORD *)(Pool2 + 88);
      v63 = *(_DWORD *)(Pool2 + 84);
      v64 = *(_DWORD *)(Pool2 + 80);
      v65 = *(_DWORD *)(Pool2 + 72);
      v66 = *(_DWORD *)(Pool2 + 68);
      v67 = *(_DWORD *)(Pool2 + 64);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v42,
        byte_1C024D069,
        &ActivityId,
        v43,
        (__int64)&v67,
        (__int64)&v66,
        (__int64)&v65,
        (__int64)&v64,
        (__int64)&v63,
        (__int64)&v62,
        (__int64)&v61,
        (__int64)&v60,
        (__int64)&v59,
        (__int64)&v58);
    }
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
  }
  xxxUserChangeDisplaySettings_::_2_::_AUTO_KM::__AUTO_KM(v49);
  return v20;
}

/*
 * XREFs of ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 * Callers:
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 *     NtDCompositionProcessChannelBatchBuffer
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?AcquireShellResourceAccess@CConnection@DirectComposition@@QEAAJXZ
 *     ?AddAnimationTimeListEntry@CApplicationChannel@DirectComposition@@QEAAXPEAVCAnimationTimeList@2@@Z
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?AllocateQuota@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?CapturePointer@CApplicationChannel@DirectComposition@@QEAAJIW4CapturePointerType@@I_K@Z
 *     ?CreateExternalSharedResource@CApplicationChannel@DirectComposition@@QEAAJII@Z
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GetAnimationTime@CApplicationChannel@DirectComposition@@QEAAJI_KPEA_J@Z
 *     ?IsDerivedResourceType@CResourceMarshaler@DirectComposition@@SA_NW4MIL_RESOURCE_TYPE@@0@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?LookupResourceMarshaler@CApplicationChannel@DirectComposition@@QEAAPEAVCResourceMarshaler@2@I@Z
 *     ?OpenExternalSharedReadResource@CApplicationChannel@DirectComposition@@QEAAJIIPEAX@Z
 *     ?OpenExternalSharedWriteResource@CApplicationChannel@DirectComposition@@QEAAJIIPEAX@Z
 *     ?OpenSharedResourceHandle@CApplicationChannel@DirectComposition@@QEAAJIPEAPEAX@Z
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 *     ?RedirectMouseToHwnd@CApplicationChannel@DirectComposition@@QEAAJIPEAUHWND__@@PEBUtagMsgRoutingInfo@@KK@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?RemoveVisualChild@CApplicationChannel@DirectComposition@@QEAAJII@Z
 *     ?SetResourceAnimationProperty@CApplicationChannel@DirectComposition@@QEAAJIII@Z
 *     ?SetResourceDeletedNotificationTag@CApplicationChannel@DirectComposition@@QEAAJI_K@Z
 *     ?SetResourceHandleArrayProperty@CApplicationChannel@DirectComposition@@QEAAJIIPEB_K_K@Z
 *     ?SetResourceHandleProperty@CApplicationChannel@DirectComposition@@QEAAJIIPEAX@Z
 *     ?SetVisualInputSink@CApplicationChannel@DirectComposition@@QEAAJIPEAX@Z
 *     ?UnbindAnimation@CApplicationChannel@DirectComposition@@QEAA_NPEAVCResourceMarshaler@2@I@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0qp_EtwWriteTransfer
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     McTemplateK0qqqxxqtt_EtwWriteTransfer
 *     McTemplateK0x_EtwWriteTransfer
 *     memmove
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64_&_
 */

__int64 __fastcall DirectComposition::CApplicationChannel::ProcessCommandBufferIterator(
        unsigned __int64 this,
        char *a2,
        unsigned int a3,
        char a4,
        unsigned int *a5)
{
  char v5; // r10
  char *v7; // r11
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // r15
  __int64 v10; // r14
  int ExternalSharedResource; // ebx
  unsigned int *v12; // rdx
  int v13; // edi
  unsigned int v14; // ebx
  int v15; // edx
  struct DirectComposition::CResourceMarshaler *v16; // rax
  struct DirectComposition::CResourceMarshaler *v17; // rsi
  int v18; // eax
  __int64 v19; // rbx
  unsigned int v20; // r14d
  int v21; // edx
  struct DirectComposition::CResourceMarshaler *v22; // rax
  struct DirectComposition::CResourceMarshaler *v23; // rsi
  char v24; // al
  int v25; // eax
  int v26; // r14d
  unsigned int v27; // r15d
  int v28; // r13d
  struct DirectComposition::CResourceMarshaler *v29; // rbx
  struct DirectComposition::CResourceMarshaler *v30; // rsi
  int v31; // edx
  DirectComposition::CApplicationChannel *v32; // r14
  int v33; // eax
  _DWORD *v34; // rdx
  __int64 v35; // rbx
  char *v36; // r14
  unsigned int v37; // r15d
  struct DirectComposition::CResourceMarshaler *v38; // rax
  struct DirectComposition::CResourceMarshaler *v39; // rsi
  int v40; // eax
  unsigned __int64 v41; // rdx
  unsigned int v42; // esi
  unsigned int v43; // r15d
  struct DirectComposition::CResourceMarshaler *v44; // r14
  __int64 v45; // rdx
  __int64 v46; // r8
  unsigned __int64 v47; // rsi
  unsigned __int64 v48; // r8
  unsigned __int64 v49; // r13
  size_t *v50; // r10
  unsigned int *v51; // r14
  char v52; // si
  unsigned __int64 v53; // rax
  struct DirectComposition::CResourceMarshaler *v54; // rdx
  unsigned __int64 v55; // r13
  int v57; // r15d
  struct DirectComposition::CResourceMarshaler *v58; // rax
  __int64 v59; // rax
  unsigned __int64 v60; // rdx
  unsigned int v61; // esi
  int v62; // edx
  struct DirectComposition::CResourceMarshaler *v63; // rax
  __int64 v64; // r8
  struct DirectComposition::CResourceMarshaler *v65; // r14
  int v66; // eax
  int v67; // esi
  unsigned int v68; // r15d
  int v69; // ebx
  int v70; // edx
  DirectComposition::CApplicationChannel *v71; // rax
  __int64 v72; // r13
  struct DirectComposition::CResourceMarshaler *v73; // rax
  __int64 v74; // rbx
  DirectComposition::CApplicationChannel *v75; // rsi
  int v76; // eax
  unsigned __int64 v77; // rdx
  __int64 i; // r9
  unsigned __int64 v79; // r13
  __int64 v80; // rdx
  unsigned int v81; // r15d
  int v82; // edx
  __int64 UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64; // rsi
  SIZE_T v84; // r14
  NSInstrumentation::CLeakTrackingAllocator *v85; // r15
  int v86; // eax
  __int64 v87; // r15
  char *v88; // rdi
  struct DirectComposition::CResourceMarshaler *v89; // rax
  struct DirectComposition::CResourceMarshaler *v90; // r14
  __int64 v91; // r8
  DirectComposition::CApplicationChannel *v92; // r15
  int v93; // eax
  unsigned __int64 v94; // rdx
  int v95; // edx
  struct DirectComposition::CResourceMarshaler *v96; // rax
  struct DirectComposition::CResourceMarshaler *v97; // rsi
  unsigned __int64 v98; // rdx
  unsigned int v99; // r8d
  void *v100; // r9
  unsigned int v101; // edx
  SIZE_T v102; // rax
  unsigned __int64 v103; // kr00_8
  char *v104; // rax
  char *v105; // r14
  _QWORD *v106; // r15
  DirectComposition::CApplicationChannel *v107; // rcx
  __int64 v108; // r8
  char *v109; // rdx
  SIZE_T v110; // rax
  unsigned __int64 v111; // kr10_8
  char *v112; // rax
  char *v113; // r14
  _QWORD *v114; // r15
  DirectComposition::CApplicationChannel *v115; // rcx
  __int64 v116; // r8
  char *v117; // rdx
  __int64 v118; // rax
  unsigned __int64 v119; // kr20_8
  unsigned __int64 v120; // kr30_8
  __int64 v121; // r8
  char v122; // r9
  struct DirectComposition::CResourceMarshaler *Quota; // rsi
  char *v124; // rax
  char *v125; // r13
  unsigned int v126; // r15d
  char v127; // al
  char *v128; // r10
  unsigned __int64 v129; // r8
  _QWORD *Pool2; // rax
  ULONG v131; // edx
  char v132; // r13
  const struct tagMsgRoutingInfo *v133; // r9
  char *v134; // [rsp+60h] [rbp-1B8h]
  unsigned __int8 v135; // [rsp+68h] [rbp-1B0h] BYREF
  char v136; // [rsp+69h] [rbp-1AFh] BYREF
  char v137; // [rsp+6Ah] [rbp-1AEh] BYREF
  char v138; // [rsp+6Bh] [rbp-1ADh] BYREF
  char v139; // [rsp+6Ch] [rbp-1ACh] BYREF
  char v140; // [rsp+6Dh] [rbp-1ABh] BYREF
  char v141[2]; // [rsp+6Eh] [rbp-1AAh] BYREF
  int v142; // [rsp+70h] [rbp-1A8h]
  unsigned int v143; // [rsp+74h] [rbp-1A4h]
  struct DirectComposition::CResourceMarshaler *v144; // [rsp+78h] [rbp-1A0h]
  unsigned __int64 v145; // [rsp+80h] [rbp-198h]
  struct DirectComposition::CResourceMarshaler *v146; // [rsp+88h] [rbp-190h]
  ULONG Tag; // [rsp+90h] [rbp-188h] BYREF
  unsigned __int64 v148; // [rsp+98h] [rbp-180h]
  struct DirectComposition::CResourceMarshaler *v149; // [rsp+A0h] [rbp-178h] BYREF
  unsigned __int64 v150; // [rsp+A8h] [rbp-170h] BYREF
  __int64 v151; // [rsp+B0h] [rbp-168h] BYREF
  SIZE_T v152; // [rsp+B8h] [rbp-160h] BYREF
  struct DirectComposition::CResourceMarshaler *v153; // [rsp+C0h] [rbp-158h]
  __int64 v154; // [rsp+C8h] [rbp-150h]
  __int64 v155; // [rsp+D0h] [rbp-148h]
  _QWORD Src[3]; // [rsp+D8h] [rbp-140h] BYREF
  unsigned int *v157; // [rsp+F0h] [rbp-128h] BYREF
  _QWORD v158[3]; // [rsp+F8h] [rbp-120h] BYREF
  char *v159; // [rsp+110h] [rbp-108h]
  _QWORD v160[2]; // [rsp+120h] [rbp-F8h] BYREF
  __m128i BackTrace[10]; // [rsp+130h] [rbp-E8h] BYREF
  DirectComposition::CApplicationChannel *v162; // [rsp+220h] [rbp+8h]

  v162 = (DirectComposition::CApplicationChannel *)this;
  v5 = a4;
  v7 = a2;
  v134 = a2;
  v8 = this;
  v148 = this;
  v9 = this;
  v145 = this;
  v10 = 0LL;
  ExternalSharedResource = 0;
  while ( ExternalSharedResource >= 0 && a3 >= 4 )
  {
    v12 = a5;
    ++*a5;
    v13 = *(_DWORD *)v7;
    v142 = v13;
    v143 = v13;
    if ( v13 == 8 )
    {
      if ( a3 < 0x18 )
      {
        goto LABEL_365;
      }
      v134 = v7 + 24;
      a3 -= 24;
      v19 = *((_QWORD *)v7 + 2);
      v20 = *((_DWORD *)v7 + 2);
      v21 = *((_DWORD *)v7 + 1);
      v136 = 0;
      v22 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(
              (DirectComposition::CApplicationChannel *)v8,
              v21);
      v23 = v22;
      if ( v22 )
      {
        ExternalSharedResource = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *, unsigned __int64, _QWORD, __int64, char *))(*(_QWORD *)v22 + 208LL))(
                                   v22,
                                   v8,
                                   v20,
                                   v19,
                                   &v136);
        if ( ExternalSharedResource >= 0
          && *((_QWORD *)v23 + 5)
          && DirectComposition::CApplicationChannel::UnbindAnimation(
               (DirectComposition::CApplicationChannel *)v8,
               v23,
               v20) )
        {
          v24 = 1;
          v136 = 1;
        }
        else
        {
          v24 = v136;
        }
        if ( ExternalSharedResource >= 0 )
        {
          if ( v24 )
          {
            v25 = *((_DWORD *)v23 + 4);
            if ( (v25 & 2) == 0 )
            {
              if ( (v25 & 1) != 0 )
              {
                if ( DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)v23 + 9), 170) )
                {
                  this = 424LL;
                }
                else
                {
                  this = 416LL;
                }
                *((_QWORD *)v23 + 1) = *(_QWORD *)(v9 + this);
                *(_QWORD *)(v9 + this) = v23;
              }
              *((_DWORD *)v23 + 4) |= 2u;
              *(_BYTE *)(v8 + 240) |= 1u;
            }
          }
        }
      }
      else
      {
        ExternalSharedResource = -1073741790;
      }
      goto LABEL_37;
    }
    if ( v13 != 13 )
    {
      if ( v13 != 12 )
      {
        switch ( v13 )
        {
          case 0:
            Quota = 0LL;
            v144 = 0LL;
            v124 = v7;
            if ( a3 >= 0x18 && v5 )
            {
              v7 += 24;
              v134 = v7;
              a3 -= 24;
              v125 = (char *)*((_QWORD *)v124 + 1);
              v126 = *((_DWORD *)v124 + 4);
              v142 = v126;
              if ( !v126 )
              {
                ExternalSharedResource = -1073741811;
              }
              if ( ExternalSharedResource < 0 )
              {
                v10 = 0LL;
              }
              else
              {
                Quota = (struct DirectComposition::CResourceMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuota(
                                                                          (NSInstrumentation::CLeakTrackingAllocator *)this,
                                                                          260LL,
                                                                          v126,
                                                                          0x66624344u);
                v144 = Quota;
                v7 = v134;
                v5 = a4;
                if ( !Quota )
                {
                  ExternalSharedResource = -1073741801;
                  v10 = 0LL;
LABEL_263:
                  v9 = v145;
                  goto LABEL_264;
                }
                if ( &v125[v126] < v125 || (unsigned __int64)&v125[v126] > MmUserProbeAddress )
                {
                  *(_BYTE *)MmUserProbeAddress = 0;
                }
                memmove(Quota, v125, v126);
                v7 = v134;
                v12 = a5;
                v10 = 0LL;
                v5 = a4;
              }
              if ( ExternalSharedResource >= 0 )
              {
                ExternalSharedResource = DirectComposition::CApplicationChannel::ProcessCommandBufferIterator(
                                           v162,
                                           Quota,
                                           v126,
                                           0,
                                           v12);
                v7 = v134;
                v5 = a4;
              }
              goto LABEL_263;
            }
            ExternalSharedResource = -1073741811;
LABEL_264:
            if ( !Quota )
            {
              goto LABEL_40;
            }
            NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Quota);
            break;
          case 1:
            this = (unsigned __int64)v7;
            if ( a3 < 0x10 )
            {
              goto LABEL_365;
            }
            v42 = *((_DWORD *)v7 + 2);
            v143 = v42;
            if ( v42 - 1 > 0xCC )
            {
              goto LABEL_365;
            }
            v134 = v7 + 16;
            a3 -= 16;
            if ( *((_DWORD *)v7 + 3) )
            {
              ExternalSharedResource = DirectComposition::CApplicationChannel::CreateExternalSharedResource(
                                         (DirectComposition::CApplicationChannel *)v8,
                                         *((_DWORD *)v7 + 1),
                                         v42);
              goto LABEL_38;
            }
            v43 = *((_DWORD *)v7 + 1);
            v142 = v43;
            v146 = 0LL;
            v149 = 0LL;
            ExternalSharedResource = DirectComposition::CApplicationChannel::CreatePrivateMarshaler(
                                       (DirectComposition::CApplicationChannel *)v8,
                                       v42,
                                       (__int64)&v149);
            if ( ExternalSharedResource < 0 )
            {
              goto LABEL_74;
            }
            v44 = v149;
            v144 = v149;
            ExternalSharedResource = 0;
            if ( (*(unsigned __int8 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v149 + 16LL))(v149) )
            {
              ExternalSharedResource = DirectComposition::CConnection::AcquireShellResourceAccess(
                                         *(DirectComposition::CConnection **)(v8 + 40),
                                         v45,
                                         v46);
            }
            if ( ExternalSharedResource < 0 )
            {
              goto LABEL_280;
            }
            ExternalSharedResource = (**(__int64 (__fastcall ***)(struct DirectComposition::CResourceMarshaler *))v44)(v44);
            if ( ExternalSharedResource < 0 )
            {
              goto LABEL_280;
            }
            ExternalSharedResource = 0;
            this = *(_QWORD *)(v8 + 136);
            if ( *(_QWORD *)(v8 + 152) >= this )
            {
              v47 = *(_QWORD *)(v8 + 136);
              v48 = this + 1;
              if ( this + 1 < this )
              {
                ExternalSharedResource = -1073741675;
                v48 = -1LL;
              }
              if ( ExternalSharedResource < 0 )
              {
                goto LABEL_279;
              }
              v49 = *(_QWORD *)(v8 + 128);
              if ( v48 <= v49 )
              {
                goto LABEL_67;
              }
              if ( !v49 )
              {
                v49 = 64LL;
              }
              do
              {
                if ( v49 >= v48 || v49 >= 0x400 )
                {
                  break;
                }
                v120 = v49;
                v154 = (v49 * (unsigned __int128)2uLL) >> 64;
                v49 *= 2LL;
                if ( is_mul_ok(v120, 2uLL) )
                {
                  ExternalSharedResource = 0;
                }
                else
                {
                  ExternalSharedResource = -1073741675;
                  v49 = -1LL;
                }
              }
              while ( ExternalSharedResource >= 0 );
              while ( ExternalSharedResource >= 0 )
              {
                if ( v49 >= v48 )
                {
                  break;
                }
                if ( v49 + 1024 < v49 )
                {
                  ExternalSharedResource = -1073741675;
                  v49 = -1LL;
                }
                else
                {
                  v49 += 1024LL;
                  ExternalSharedResource = 0;
                }
              }
              v110 = 0LL;
              this = (unsigned __int64)v162;
              if ( ExternalSharedResource >= 0 )
              {
                v111 = *((_QWORD *)v162 + 18);
                v110 = v49 * v111;
                v155 = (v49 * (unsigned __int128)v111) >> 64;
                if ( is_mul_ok(v49, v111) )
                {
                  ExternalSharedResource = 0;
                }
                else
                {
                  v110 = -1LL;
                  ExternalSharedResource = -1073741675;
                }
              }
              if ( ExternalSharedResource < 0 )
              {
LABEL_228:
                v43 = v142;
                v44 = v144;
LABEL_67:
                v8 = (unsigned __int64)v162;
                if ( ExternalSharedResource < 0 )
                {
                  goto LABEL_279;
                }
                ++*((_QWORD *)v162 + 17);
              }
              else
              {
                if ( *((_BYTE *)v162 + 120) )
                {
                  v112 = (char *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuota(
                                   v162,
                                   260LL,
                                   v110,
                                   0x746C4344u);
                }
                else
                {
                  v112 = (char *)NSInstrumentation::CLeakTrackingAllocator::Allocate(
                                   gpLeakTrackingAllocator,
                                   260LL,
                                   v110,
                                   0x746C4344u);
                }
                v113 = v112;
                if ( v112 )
                {
                  v114 = (_QWORD *)(v148 + 144);
                  v115 = v162;
                  v116 = *((_QWORD *)v162 + 17);
                  if ( v116 )
                  {
                    memmove(v112, *((const void **)v162 + 14), *v114 * v116);
                    v115 = v162;
                  }
                  memset(&v113[*((_QWORD *)v115 + 17) * *v114], 0, *v114 * (v49 - *((_QWORD *)v115 + 17)));
                  v117 = (char *)*((_QWORD *)v162 + 14);
                  if ( v117 )
                  {
                    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v117);
                  }
                  *((_QWORD *)v162 + 14) = v113;
                  *((_QWORD *)v162 + 16) = v49;
                  goto LABEL_228;
                }
LABEL_279:
                ExternalSharedResource = -1073741801;
                v44 = v144;
                v43 = v142;
                v8 = (unsigned __int64)v162;
              }
              v50 = (size_t *)(v148 + 144);
              goto LABEL_70;
            }
            v47 = *(_QWORD *)(v8 + 160);
            v50 = (size_t *)(v8 + 144);
            for ( i = *(_QWORD *)(v8 + 112); *(_QWORD *)(v47 * *(_QWORD *)(v8 + 144) + i); v47 = (v47 + 1) % this )
            {
              ;
            }
            *(_QWORD *)(v8 + 160) = (v47 + 1) % this;
LABEL_70:
            if ( ExternalSharedResource >= 0 )
            {
              Src[0] = v44;
              memmove((void *)(*(_QWORD *)(v8 + 112) + v47 * *v50), Src, *v50);
              *((_DWORD *)v44 + 8) = v47 + 1;
              ++*(_QWORD *)(v8 + 152);
              if ( *(int *)(v8 + 24) <= 2 )
              {
                *((_QWORD *)v44 + 1) = *(_QWORD *)(v8 + 408);
                *(_QWORD *)(v8 + 408) = v44;
              }
            }
            v42 = v143;
            if ( ExternalSharedResource < 0 )
            {
LABEL_280:
              (*(void (__fastcall **)(struct DirectComposition::CResourceMarshaler *, __int64))(*(_QWORD *)v44 + 72LL))(
                v44,
                1LL);
            }
LABEL_74:
            if ( ExternalSharedResource < 0 )
            {
              goto LABEL_36;
            }
            if ( v42 == 2 )
            {
              v118 = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v149 + 80LL))(v149);
              DirectComposition::CApplicationChannel::AddAnimationTimeListEntry(
                (DirectComposition::CApplicationChannel *)v8,
                *(struct DirectComposition::CAnimationTimeList **)(v118 + 80));
            }
            v51 = (unsigned int *)v149;
            v146 = v149;
            ExternalSharedResource = 0;
            v52 = v43;
            if ( !v43 )
            {
              ExternalSharedResource = -1073741811;
              goto LABEL_82;
            }
            v53 = *(_QWORD *)(v8 + 80);
            if ( v43 > v53 )
            {
              v54 = (struct DirectComposition::CResourceMarshaler *)(v43 - v53);
              v144 = v54;
              v55 = *(_QWORD *)(v8 + 72);
              if ( v43 <= v55 )
              {
LABEL_80:
                if ( ExternalSharedResource >= 0 )
                {
                  v8 = (unsigned __int64)v162;
                  *((_QWORD *)v162 + 10) += v54;
                  goto LABEL_82;
                }
                goto LABEL_287;
              }
              if ( !v55 )
              {
                v55 = 64LL;
              }
              do
              {
                if ( v55 >= v43 || v55 >= 0x400 )
                {
                  break;
                }
                v119 = v55;
                Src[1] = (v55 * (unsigned __int128)2uLL) >> 64;
                v55 *= 2LL;
                if ( is_mul_ok(v119, 2uLL) )
                {
                  ExternalSharedResource = 0;
                }
                else
                {
                  ExternalSharedResource = -1073741675;
                  v55 = -1LL;
                }
              }
              while ( ExternalSharedResource >= 0 );
              while ( ExternalSharedResource >= 0 )
              {
                if ( v55 >= v43 )
                {
                  break;
                }
                if ( v55 + 1024 < v55 )
                {
                  ExternalSharedResource = -1073741675;
                  v55 = -1LL;
                }
                else
                {
                  v55 += 1024LL;
                  ExternalSharedResource = 0;
                }
              }
              v102 = 0LL;
              if ( ExternalSharedResource >= 0 )
              {
                v103 = *((_QWORD *)v162 + 11);
                v102 = v55 * v103;
                Src[2] = (v55 * (unsigned __int128)v103) >> 64;
                if ( is_mul_ok(v55, v103) )
                {
                  ExternalSharedResource = 0;
                }
                else
                {
                  v102 = -1LL;
                  ExternalSharedResource = -1073741675;
                }
              }
              if ( ExternalSharedResource >= 0 )
              {
                if ( *((_BYTE *)v162 + 64) )
                {
                  v104 = (char *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuota(
                                   v162,
                                   260LL,
                                   v102,
                                   0x746C4344u);
                }
                else
                {
                  v104 = (char *)NSInstrumentation::CLeakTrackingAllocator::Allocate(
                                   gpLeakTrackingAllocator,
                                   260LL,
                                   v102,
                                   0x746C4344u);
                }
                v105 = v104;
                if ( !v104 )
                {
LABEL_287:
                  ExternalSharedResource = -1073741801;
                  v51 = (unsigned int *)v146;
                  v43 = v142;
                  v8 = (unsigned __int64)v162;
                  goto LABEL_82;
                }
                v106 = (_QWORD *)(v148 + 88);
                v107 = v162;
                v108 = *((_QWORD *)v162 + 10);
                if ( v108 )
                {
                  memmove(v104, *((const void **)v162 + 7), *v106 * v108);
                  v107 = v162;
                }
                memset(&v105[*((_QWORD *)v107 + 10) * *v106], 0, *v106 * (v55 - *((_QWORD *)v107 + 10)));
                v109 = (char *)*((_QWORD *)v162 + 7);
                if ( v109 )
                {
                  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v109);
                }
                *((_QWORD *)v162 + 7) = v105;
                *((_QWORD *)v162 + 9) = v55;
              }
              v43 = v142;
              v51 = (unsigned int *)v146;
              v54 = v144;
              goto LABEL_80;
            }
            if ( *(_QWORD *)(*(_QWORD *)(v8 + 88) * (v43 - 1) + *(_QWORD *)(v8 + 56)) )
            {
              ExternalSharedResource = -1073741790;
            }
LABEL_82:
            if ( ExternalSharedResource < 0 )
            {
              goto LABEL_97;
            }
            v157 = v51;
            memmove((void *)(*(_QWORD *)(v8 + 56) + *(_QWORD *)(v8 + 88) * (v43 - 1)), &v157, *(_QWORD *)(v8 + 88));
            ++*(_QWORD *)(v8 + 96);
            if ( (Microsoft_Windows_Win32kEnableBits & 0x8000000000LL) != 0 )
            {
              McTemplateK0qqqxxqtt_EtwWriteTransfer(
                v143,
                v51[8],
                *(unsigned int *)(v8 + 28),
                *(_DWORD *)(v8 + 28),
                v51[8],
                v43,
                v51[8],
                v52,
                v143,
                0,
                0);
            }
            goto LABEL_36;
          case 2:
            this = (unsigned __int64)v7;
            if ( a3 < 0x18 )
            {
              goto LABEL_365;
            }
            v99 = *((_DWORD *)v7 + 4);
            if ( v99 - 1 > 0xCC )
            {
              goto LABEL_365;
            }
            v134 = v7 + 24;
            a3 -= 24;
            v100 = (void *)*((_QWORD *)v7 + 1);
            v101 = *((_DWORD *)v7 + 1);
            if ( *((_DWORD *)v7 + 5) )
            {
              ExternalSharedResource = DirectComposition::CApplicationChannel::OpenExternalSharedWriteResource(
                                         (DirectComposition::CApplicationChannel *)v8,
                                         v101,
                                         v99,
                                         v100);
            }
            else
            {
              ExternalSharedResource = DirectComposition::CApplicationChannel::OpenExternalSharedReadResource(
                                         (DirectComposition::CApplicationChannel *)v8,
                                         v101,
                                         v99,
                                         v100);
            }
            goto LABEL_38;
          case 3:
            if ( a3 < 8 )
            {
              ExternalSharedResource = -1073741811;
              goto LABEL_40;
            }
            v134 = v7 + 8;
            a3 -= 8;
            v57 = *((_DWORD *)v7 + 1);
            ExternalSharedResource = 0;
            v58 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(
                    (DirectComposition::CApplicationChannel *)v8,
                    v57);
            v51 = (unsigned int *)v58;
            if ( v58 )
            {
              v59 = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v58 + 168LL))(v58);
              if ( v59 )
              {
                v97 = *(struct DirectComposition::CResourceMarshaler **)(v59 + 192);
                if ( v97 )
                {
                  if ( (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v97 + 104LL))(v97) )
                  {
                    DirectComposition::CApplicationChannel::ReleaseResource(
                      (DirectComposition::CApplicationChannel *)v8,
                      v97);
                  }
                }
              }
              v60 = (unsigned int)(v57 - 1);
              if ( v57 && v60 < *(_QWORD *)(v8 + 80) )
              {
                v158[0] = 0LL;
                memmove((void *)(*(_QWORD *)(v8 + 56) + v60 * *(_QWORD *)(v8 + 88)), v158, *(_QWORD *)(v8 + 88));
                --*(_QWORD *)(v8 + 96);
              }
LABEL_97:
              DirectComposition::CApplicationChannel::ReleaseResource(
                (DirectComposition::CApplicationChannel *)v8,
                (struct DirectComposition::CResourceMarshaler *)v51);
            }
            else
            {
              ExternalSharedResource = -1073741790;
            }
            goto LABEL_36;
          case 4:
            if ( a3 < 0x18 )
            {
              ExternalSharedResource = -1073741811;
              goto LABEL_40;
            }
            v134 = v7 + 24;
            a3 -= 24;
            ExternalSharedResource = DirectComposition::CApplicationChannel::GetAnimationTime(
                                       (DirectComposition::CApplicationChannel *)v8,
                                       *((_DWORD *)v7 + 1),
                                       *((_QWORD *)v7 + 1),
                                       (__int64 *)v7 + 2);
            goto LABEL_38;
          case 5:
            this = (unsigned __int64)v7;
            if ( a3 < 0x18 )
            {
              ExternalSharedResource = -1073741811;
              goto LABEL_40;
            }
            v134 = v7 + 24;
            a3 -= 24;
            ExternalSharedResource = DirectComposition::CApplicationChannel::CapturePointer(
                                       (int *)v8,
                                       *((_DWORD *)v7 + 1),
                                       *((_DWORD *)v7 + 2),
                                       *((_DWORD *)v7 + 3),
                                       *((_QWORD *)v7 + 2));
            goto LABEL_38;
          case 6:
            if ( a3 >= 0x10 )
            {
              v134 = v7 + 16;
              a3 -= 16;
              ExternalSharedResource = DirectComposition::CApplicationChannel::OpenSharedResourceHandle(
                                         (DirectComposition::CApplicationChannel *)v8,
                                         *((_DWORD *)v7 + 1),
                                         (void **)v7 + 1);
              goto LABEL_38;
            }
            ExternalSharedResource = -1073741811;
            goto LABEL_40;
          case 7:
            if ( a3 < 0xC )
            {
              ExternalSharedResource = -1073741811;
              goto LABEL_40;
            }
            v134 = v7 + 12;
            a3 -= 12;
            v14 = *((_DWORD *)v7 + 2);
            v15 = *((_DWORD *)v7 + 1);
            v137 = 0;
            v16 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(
                    (DirectComposition::CApplicationChannel *)v8,
                    v15);
            v17 = v16;
            if ( v16 )
            {
              ExternalSharedResource = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *, _QWORD, char *))(*(_QWORD *)v16 + 272LL))(
                                         v16,
                                         v14,
                                         &v137);
              if ( ExternalSharedResource >= 0 )
              {
                if ( v137 )
                {
                  v18 = *((_DWORD *)v17 + 4);
                  if ( (v18 & 2) == 0 )
                  {
                    if ( (v18 & 1) != 0 )
                    {
                      if ( DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)v17 + 9), 170) )
                      {
                        this = 424LL;
                      }
                      else
                      {
                        this = 416LL;
                      }
                      *((_QWORD *)v17 + 1) = *(_QWORD *)(v9 + this);
                      *(_QWORD *)(v9 + this) = v17;
                    }
                    *((_DWORD *)v17 + 4) |= 2u;
                    *(_BYTE *)(v8 + 240) |= 1u;
                  }
                }
              }
            }
            else
            {
              ExternalSharedResource = -1073741790;
            }
            goto LABEL_38;
          case 9:
            if ( a3 < 0x10 )
            {
              ExternalSharedResource = -1073741811;
              goto LABEL_40;
            }
            v134 = v7 + 16;
            a3 -= 16;
            v61 = *((_DWORD *)v7 + 2);
            v62 = *((_DWORD *)v7 + 1);
            v135 = 0;
            v63 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(
                    (DirectComposition::CApplicationChannel *)v8,
                    v62);
            v65 = v63;
            if ( v63 )
            {
              ExternalSharedResource = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *, _QWORD, __int64, unsigned __int8 *))(*(_QWORD *)v63 + 216LL))(
                                         v63,
                                         v61,
                                         v64,
                                         &v135);
              if ( ExternalSharedResource >= 0 && *((_QWORD *)v65 + 5) )
              {
                v127 = DirectComposition::CApplicationChannel::UnbindAnimation(
                         (DirectComposition::CApplicationChannel *)v8,
                         v65,
                         v61);
                this = v135;
                if ( v127 )
                {
                  this = 1LL;
                }
                v135 = this;
              }
              else
              {
                this = v135;
              }
              if ( ExternalSharedResource >= 0 )
              {
                if ( (_BYTE)this )
                {
                  v66 = *((_DWORD *)v65 + 4);
                  if ( (v66 & 2) == 0 )
                  {
                    if ( (v66 & 1) != 0 )
                    {
                      if ( DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)v65 + 9), 170) )
                      {
                        this = 424LL;
                      }
                      else
                      {
                        this = 416LL;
                      }
                      *((_QWORD *)v65 + 1) = *(_QWORD *)(v9 + this);
                      *(_QWORD *)(v9 + this) = v65;
                    }
                    *((_DWORD *)v65 + 4) |= 2u;
                    *(_BYTE *)(v8 + 240) |= 1u;
                  }
                }
              }
            }
            else
            {
              ExternalSharedResource = -1073741790;
            }
            goto LABEL_37;
          case 10:
            if ( a3 >= 0x18 )
            {
              v134 = v7 + 24;
              a3 -= 24;
              ExternalSharedResource = DirectComposition::CApplicationChannel::SetResourceHandleProperty(
                                         (DirectComposition::CApplicationChannel *)v8,
                                         *((_DWORD *)v7 + 1),
                                         *((_DWORD *)v7 + 2),
                                         *((void **)v7 + 2));
              goto LABEL_38;
            }
            ExternalSharedResource = -1073741811;
            goto LABEL_40;
          case 11:
            v128 = v7;
            if ( a3 < 0x10 )
            {
              ExternalSharedResource = -1073741811;
              goto LABEL_39;
            }
            v7 += 16;
            v134 = v7;
            a3 -= 16;
            v129 = *((unsigned int *)v128 + 3);
            v158[1] = (*((unsigned int *)v128 + 3) * (unsigned __int128)8uLL) >> 64;
            this = 8 * v129;
            if ( is_mul_ok(v129, 8uLL) )
            {
              ExternalSharedResource = 0;
            }
            else
            {
              this = -1LL;
              ExternalSharedResource = -1073741675;
            }
            if ( ExternalSharedResource < 0 )
            {
              goto LABEL_39;
            }
            if ( a3 < this )
            {
              ExternalSharedResource = -1073741811;
              goto LABEL_39;
            }
            v134 = &v7[this];
            a3 -= this;
            ExternalSharedResource = DirectComposition::CApplicationChannel::SetResourceHandleArrayProperty(
                                       (DirectComposition::CApplicationChannel *)v8,
                                       *((_DWORD *)v128 + 1),
                                       *((_DWORD *)v128 + 2),
                                       (const unsigned __int64 *)v7,
                                       v129);
            goto LABEL_38;
          case 14:
            this = (unsigned __int64)v7;
            if ( a3 < 0x10 )
            {
              ExternalSharedResource = -1073741811;
              goto LABEL_40;
            }
            v7 += 16;
            v134 = v7;
            a3 -= 16;
            v79 = *(unsigned int *)(this + 12);
            v144 = (struct DirectComposition::CResourceMarshaler *)v79;
            v80 = 4 * v79;
            if ( a3 < 4 * v79 )
            {
              goto LABEL_365;
            }
            v159 = v7;
            v134 = &v7[v80];
            a3 -= v80;
            LODWORD(v146) = a3;
            v81 = *(_DWORD *)(this + 8);
            v143 = v81;
            v82 = *(_DWORD *)(this + 4);
            ExternalSharedResource = 0;
            v138 = 0;
            UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64 = 0LL;
            v153 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(v162, v82);
            if ( !v153 )
            {
              ExternalSharedResource = -1073741790;
            }
            if ( !v79 )
            {
              goto LABEL_149;
            }
            if ( ExternalSharedResource < 0 )
            {
              goto LABEL_141;
            }
            v158[2] = (v79 * (unsigned __int128)8uLL) >> 64;
            v84 = 8 * v79;
            if ( is_mul_ok(v79, 8uLL) )
            {
              ExternalSharedResource = 0;
            }
            else
            {
              ExternalSharedResource = -1073741675;
              v84 = -1LL;
            }
            if ( ExternalSharedResource < 0 )
            {
              goto LABEL_141;
            }
            Tag = 1717715780;
            v151 = 260LL;
            v85 = gpLeakTrackingAllocator;
            v152 = v84;
            v86 = *(_DWORD *)gpLeakTrackingAllocator;
            if ( *(_DWORD *)gpLeakTrackingAllocator )
            {
              if ( v86 != 1 )
              {
                if ( v86 == 2 )
                {
                  v150 = 0LL;
                  if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
                          gpLeakTrackingAllocator,
                          1717715780,
                          &v150) )
                  {
                    v160[0] = &v151;
                    v160[1] = &Tag;
                    UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64___((__int64)v85, (__int64)v160, &v152);
                    goto LABEL_139;
                  }
                  v132 = 0;
                  if ( v84 < 0x1000 || (v84 & 0xFFF) != 0 )
                  {
                    v132 = 1;
                    v84 += 16LL;
                    v152 = v84;
                  }
                  UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64 = (__int64)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED, v84, v131);
                  if ( UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64 )
                  {
                    _InterlockedIncrement64((volatile signed __int64 *)v85 + 16);
                    NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
                    if ( v132
                      && (unsigned __int64)(UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64 & 0xFFF)
                       + 16 < 0x1000 )
                    {
                      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                             (__int64)v85,
                             (unsigned __int64 *)UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64,
                             v150,
                             BackTrace) )
                      {
                        UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64 += 16LL;
                        v79 = (unsigned __int64)v144;
                        goto LABEL_139;
                      }
                    }
                    else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                                (__int64)v85,
                                UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64,
                                v150,
                                BackTrace) )
                    {
                      v79 = (unsigned __int64)v144;
                      goto LABEL_139;
                    }
                    _InterlockedIncrement64((volatile signed __int64 *)v85 + 17);
                    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64);
                  }
                  v79 = (unsigned __int64)v144;
                }
LABEL_341:
                UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64 = 0LL;
                goto LABEL_139;
              }
              if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
                      gpLeakTrackingAllocator,
                      0x66624344u)
                || v84 + 16 < v84 )
              {
                goto LABEL_341;
              }
              Pool2 = ExAllocatePool2((POOL_FLAGS)(v151 | 3), v84 + 16, Tag);
              UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64 = (__int64)Pool2;
              if ( Pool2 )
              {
                _InterlockedIncrement64((volatile signed __int64 *)v85 + 14);
                *Pool2 = 1717715780LL;
                UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64 = (__int64)(Pool2 + 2);
                if ( Pool2 != (_QWORD *)-16LL )
                {
                  goto LABEL_141;
                }
              }
              NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                *((NSInstrumentation::CPointerHashTable **)v85 + 1),
                0x66624344uLL);
            }
            else
            {
              UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64 = (__int64)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED, v84, 'fbCD');
              if ( UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64 )
              {
                _InterlockedIncrement64((volatile signed __int64 *)v85 + 14);
              }
            }
LABEL_139:
            if ( !UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64 )
            {
              ExternalSharedResource = -1073741801;
            }
LABEL_141:
            v87 = 0LL;
            if ( ExternalSharedResource >= 0 )
            {
              v88 = v159;
              do
              {
                if ( (unsigned int)v87 >= v79 )
                {
                  break;
                }
                v89 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(v162, *(_DWORD *)&v88[4 * v87]);
                *(_QWORD *)(UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64 + 8 * v87) = v89;
                if ( !v89 )
                {
                  ExternalSharedResource = -1073741811;
                }
                v87 = (unsigned int)(v87 + 1);
              }
              while ( ExternalSharedResource >= 0 );
              v13 = v142;
              a3 = (unsigned int)v146;
            }
            v81 = v143;
LABEL_149:
            v90 = v153;
            if ( ExternalSharedResource < 0 )
            {
              v92 = v162;
            }
            else
            {
              v91 = v81;
              v92 = v162;
              ExternalSharedResource = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *, DirectComposition::CApplicationChannel *, __int64, __int64, unsigned __int64, char *))(*(_QWORD *)v153 + 264LL))(
                                         v153,
                                         v162,
                                         v91,
                                         UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64,
                                         v79,
                                         &v138);
            }
            if ( ExternalSharedResource < 0 )
            {
              if ( UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64 )
              {
                NSInstrumentation::CLeakTrackingAllocator::Free(
                  gpLeakTrackingAllocator,
                  (char *)UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64);
              }
            }
            else if ( v138 )
            {
              v93 = *((_DWORD *)v90 + 4);
              if ( (v93 & 2) == 0 )
              {
                if ( (v93 & 1) != 0 )
                {
                  if ( DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)v90 + 9), 170) )
                  {
                    this = 424LL;
                  }
                  else
                  {
                    this = 416LL;
                  }
                  v98 = v145;
                  *((_QWORD *)v90 + 1) = *(_QWORD *)(v145 + this);
                  *(_QWORD *)(v98 + this) = v90;
                }
                *((_DWORD *)v90 + 4) |= 2u;
                *((_BYTE *)v92 + 240) |= 1u;
              }
            }
            goto LABEL_36;
          case 15:
            if ( a3 >= 0x10 )
            {
              v134 = v7 + 16;
              a3 -= 16;
              ExternalSharedResource = DirectComposition::CApplicationChannel::SetResourceAnimationProperty(
                                         (DirectComposition::CApplicationChannel *)v8,
                                         *((_DWORD *)v7 + 1),
                                         *((_DWORD *)v7 + 2),
                                         *((_DWORD *)v7 + 3));
              goto LABEL_38;
            }
            ExternalSharedResource = -1073741811;
            goto LABEL_40;
          case 16:
            if ( a3 >= 0x10 )
            {
              v134 = v7 + 16;
              a3 -= 16;
              ExternalSharedResource = DirectComposition::CApplicationChannel::SetResourceDeletedNotificationTag(
                                         (DirectComposition::CApplicationChannel *)v8,
                                         *((_DWORD *)v7 + 1),
                                         *((_QWORD *)v7 + 1));
              goto LABEL_38;
            }
            ExternalSharedResource = -1073741811;
            goto LABEL_40;
          case 17:
            if ( a3 < 0x14 )
            {
              ExternalSharedResource = -1073741811;
              goto LABEL_40;
            }
            v134 = v7 + 20;
            a3 -= 20;
            v67 = *((_DWORD *)v7 + 4);
            v68 = *((_DWORD *)v7 + 3);
            v69 = *((_DWORD *)v7 + 2);
            v70 = *((_DWORD *)v7 + 1);
            v139 = 0;
            v71 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(
                    (DirectComposition::CApplicationChannel *)v8,
                    v70);
            this = (unsigned __int64)v71;
            if ( !v71 )
            {
              ExternalSharedResource = -1073741790;
              goto LABEL_36;
            }
            v72 = (*(__int64 (__fastcall **)(DirectComposition::CApplicationChannel *))(*(_QWORD *)v71 + 168LL))(v71);
            if ( !v72 )
            {
              goto LABEL_348;
            }
            v73 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(v162, v69);
            if ( !v73 )
            {
              goto LABEL_348;
            }
            v74 = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v73 + 168LL))(v73);
            if ( !v74 )
            {
              goto LABEL_348;
            }
            if ( v67 )
            {
              v95 = v67;
              v75 = v162;
              v96 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(v162, v95);
              if ( !v96
                || (v10 = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v96 + 168LL))(v96)) == 0 )
              {
LABEL_348:
                ExternalSharedResource = -1073741811;
                goto LABEL_36;
              }
            }
            else
            {
              v75 = v162;
            }
            ExternalSharedResource = (*(__int64 (__fastcall **)(__int64, DirectComposition::CApplicationChannel *, __int64, _QWORD, __int64, char *))(*(_QWORD *)v72 + 296LL))(
                                       v72,
                                       v75,
                                       v74,
                                       v68,
                                       v10,
                                       &v139);
            if ( ExternalSharedResource >= 0 )
            {
              if ( v139 )
              {
                v76 = *(_DWORD *)(v72 + 16);
                if ( (v76 & 2) == 0 )
                {
                  if ( (v76 & 1) != 0 )
                  {
                    if ( DirectComposition::CResourceMarshaler::IsDerivedResourceType(*(_DWORD *)(v72 + 36), 170) )
                    {
                      this = 424LL;
                    }
                    else
                    {
                      this = 416LL;
                    }
                    v77 = v145;
                    *(_QWORD *)(v72 + 8) = *(_QWORD *)(v145 + this);
                    *(_QWORD *)(v77 + this) = v72;
                  }
                  *(_DWORD *)(v72 + 16) |= 2u;
                  *((_BYTE *)v75 + 240) |= 1u;
                }
              }
            }
            goto LABEL_36;
          case 18:
            if ( a3 < 0x48 )
            {
              ExternalSharedResource = -1073741811;
              goto LABEL_40;
            }
            v134 = v7 + 72;
            a3 -= 72;
            v133 = (const struct tagMsgRoutingInfo *)(v7 + 32);
            if ( !*((_DWORD *)v7 + 6) )
            {
              v133 = 0LL;
            }
            ExternalSharedResource = DirectComposition::CApplicationChannel::RedirectMouseToHwnd(
                                       (DirectComposition::CApplicationChannel *)v8,
                                       *((_DWORD *)v7 + 1),
                                       *((HWND *)v7 + 1),
                                       v133,
                                       *((_DWORD *)v7 + 4),
                                       *((_DWORD *)v7 + 5));
            goto LABEL_38;
          case 19:
            if ( a3 >= 0x10 )
            {
              v134 = v7 + 16;
              a3 -= 16;
              ExternalSharedResource = DirectComposition::CApplicationChannel::SetVisualInputSink(
                                         (DirectComposition::CApplicationChannel *)v8,
                                         *((_DWORD *)v7 + 1),
                                         *((void **)v7 + 1));
              goto LABEL_38;
            }
            ExternalSharedResource = -1073741811;
            goto LABEL_40;
          case 20:
            if ( a3 >= 0xC )
            {
              v134 = v7 + 12;
              a3 -= 12;
              ExternalSharedResource = DirectComposition::CApplicationChannel::RemoveVisualChild(
                                         (DirectComposition::CApplicationChannel *)v8,
                                         *((_DWORD *)v7 + 1),
                                         *((_DWORD *)v7 + 2));
              goto LABEL_38;
            }
            ExternalSharedResource = -1073741811;
            goto LABEL_40;
          default:
            goto LABEL_365;
        }
        goto LABEL_38;
      }
      v34 = v7;
      if ( a3 < 0x10 )
      {
        ExternalSharedResource = -1073741811;
        goto LABEL_40;
      }
      v7 += 16;
      v134 = v7;
      a3 -= 16;
      v35 = (unsigned int)v34[3];
      this = ((_DWORD)v35 + 3) & 0xFFFFFFFC;
      if ( (unsigned int)this < (unsigned int)v35 || a3 < (unsigned int)this )
      {
LABEL_365:
        ExternalSharedResource = -1073741811;
        goto LABEL_40;
      }
      v36 = v7;
      v134 = &v7[(unsigned int)this];
      a3 -= this;
      v37 = v34[2];
      v38 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(
              (DirectComposition::CApplicationChannel *)v8,
              v34[1]);
      v39 = v38;
      if ( v38 )
      {
        v140 = 0;
        ExternalSharedResource = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *, unsigned __int64, _QWORD, char *, __int64, char *))(*(_QWORD *)v38 + 248LL))(
                                   v38,
                                   v8,
                                   v37,
                                   v36,
                                   v35,
                                   &v140);
        if ( ExternalSharedResource >= 0 )
        {
          if ( v140 )
          {
            v40 = *((_DWORD *)v39 + 4);
            if ( (v40 & 2) == 0 )
            {
              if ( (v40 & 1) != 0 )
              {
                if ( DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)v39 + 9), 170) )
                {
                  this = 424LL;
                }
                else
                {
                  this = 416LL;
                }
                v41 = v145;
                *((_QWORD *)v39 + 1) = *(_QWORD *)(v145 + this);
                *(_QWORD *)(v41 + this) = v39;
              }
              *((_DWORD *)v39 + 4) |= 2u;
              *(_BYTE *)(v8 + 240) |= 1u;
            }
          }
        }
      }
      else
      {
        ExternalSharedResource = -1073741790;
      }
      goto LABEL_36;
    }
    if ( a3 < 0x10 )
    {
      ExternalSharedResource = -1073741811;
      goto LABEL_40;
    }
    v134 = v7 + 16;
    a3 -= 16;
    v26 = *((_DWORD *)v7 + 3);
    v27 = *((_DWORD *)v7 + 2);
    v28 = *((_DWORD *)v7 + 1);
    v29 = 0LL;
    v30 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(v162, v28);
    if ( v30 )
    {
      if ( !v26 )
      {
        v32 = v162;
LABEL_32:
        v141[0] = 0;
        ExternalSharedResource = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *, DirectComposition::CApplicationChannel *, _QWORD, struct DirectComposition::CResourceMarshaler *, char *))(*(_QWORD *)v30 + 256LL))(
                                   v30,
                                   v32,
                                   v27,
                                   v29,
                                   v141);
        if ( ExternalSharedResource >= 0 )
        {
          if ( v141[0] )
          {
            v33 = *((_DWORD *)v30 + 4);
            if ( (v33 & 2) == 0 )
            {
              if ( (v33 & 1) != 0 )
              {
                if ( DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)v30 + 9), 170) )
                {
                  this = 424LL;
                }
                else
                {
                  this = 416LL;
                }
                v94 = v145;
                *((_QWORD *)v30 + 1) = *(_QWORD *)(v145 + this);
                *(_QWORD *)(v94 + this) = v30;
              }
              *((_DWORD *)v30 + 4) |= 2u;
              *((_BYTE *)v32 + 240) |= 1u;
            }
          }
        }
        goto LABEL_35;
      }
      v31 = v26;
      v32 = v162;
      v29 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(v162, v31);
      if ( v29 )
      {
        goto LABEL_32;
      }
      ExternalSharedResource = -1073741811;
    }
    else
    {
      ExternalSharedResource = -1073741790;
      v32 = v162;
    }
LABEL_35:
    if ( (Microsoft_Windows_Win32kEnableBits & 0x200000) != 0
      && ExternalSharedResource >= 0
      && DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)v30 + 9), 129) )
    {
      McTemplateK0qqqqq_EtwWriteTransfer(
        this,
        &DCompResourcePropertyUpdate,
        v121,
        *((_DWORD *)v32 + 7),
        *((_DWORD *)v30 + 8),
        v28,
        v122,
        v27);
    }
LABEL_36:
    v9 = v145;
LABEL_37:
    v10 = 0LL;
LABEL_38:
    v7 = v134;
LABEL_39:
    v5 = a4;
LABEL_40:
    v8 = (unsigned __int64)v162;
    if ( (Microsoft_Windows_Win32kEnableBits & 0x200000) != 0 )
    {
      McTemplateK0qp_EtwWriteTransfer(this, &DCompCommandType, 0x1C0000000LL, v13, ExternalSharedResource);
      v7 = v134;
      v8 = (unsigned __int64)v162;
      v5 = a4;
    }
  }
  if ( (Microsoft_Windows_Win32kEnableBits & 0x200000) != 0 )
  {
    McTemplateK0x_EtwWriteTransfer(this, &DCompCommandsInBatch, 0x1C0000000LL, *a5);
  }
  if ( ExternalSharedResource >= 0 && a3 )
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)ExternalSharedResource;
}

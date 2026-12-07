/*
 * XREFs of NtDCompositionCommitChannel
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateQuota@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?BuildBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K_NAEAVCMilCommandBatchParser@12@PEAII@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?ResolveHandle@SynchronizationObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     ?SubmitBatch@CApplicationChannel@DirectComposition@@IEAAXPEAVCBatch@2@0_NPEBUSynchronizationObject@2@@Z
 *     ?ValidateAndTranslateCommandBlock@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@AEAAJPEAXI@Z
 *     _guard_dispatch_icall_nop
 *     memmove
 */

__int64 __fastcall NtDCompositionCommitChannel(
        unsigned __int64 a1,
        ULONG64 a2,
        __int128 *a3,
        char a4,
        void *a5,
        unsigned __int64 a6,
        char *Src,
        unsigned int a8)
{
  int v8; // esi
  __int64 v9; // r14
  char *v10; // rdx
  __int64 v11; // r13
  __int64 v12; // r15
  __int64 v13; // r12
  _QWORD *CurrentProcessWin32Process; // rax
  _ERESOURCE *v15; // rdi
  RTL_GENERIC_TABLE *v16; // rcx
  _QWORD *v17; // rax
  _ERESOURCE *v18; // rdi
  char *v19; // rdx
  unsigned int *v20; // r9
  struct DirectComposition::SynchronizationObject *v21; // r15
  unsigned int v22; // edi
  char *v23; // rcx
  int v24; // eax
  char v25; // r12
  char v26; // r8
  _DWORD *v27; // rcx
  _BYTE *v28; // r8
  PVOID CurrentProcess; // rax
  int v31; // edx
  unsigned __int64 v32; // r15
  ULONG64 v33; // r8
  _QWORD *v34; // rax
  _QWORD *v35; // r12
  __int64 v36; // rax
  ULONG64 v37; // rcx
  size_t v38; // rdi
  unsigned int *Quota; // r9
  char *v40; // rsi
  char *v41; // rbx
  char v42; // [rsp+40h] [rbp-138h]
  bool v43; // [rsp+41h] [rbp-137h]
  char *v44; // [rsp+48h] [rbp-130h]
  unsigned int *v45; // [rsp+50h] [rbp-128h]
  void *v46; // [rsp+58h] [rbp-120h] BYREF
  _QWORD *v47; // [rsp+60h] [rbp-118h]
  struct DirectComposition::SynchronizationObject *v48; // [rsp+68h] [rbp-110h] BYREF
  int v49; // [rsp+70h] [rbp-108h]
  __int64 v50; // [rsp+78h] [rbp-100h]
  void **v51; // [rsp+80h] [rbp-F8h]
  struct DirectComposition::CBatch *v52; // [rsp+88h] [rbp-F0h] BYREF
  struct DirectComposition::CBatch *v53; // [rsp+90h] [rbp-E8h] BYREF
  __int128 v54; // [rsp+98h] [rbp-E0h]
  size_t Size; // [rsp+A8h] [rbp-D0h]
  __int128 v56; // [rsp+B0h] [rbp-C8h]
  int Buffer; // [rsp+C0h] [rbp-B8h] BYREF
  __int64 v58; // [rsp+C4h] [rbp-B4h]
  int v59; // [rsp+CCh] [rbp-ACh]
  DirectComposition::CApplicationChannel *v60; // [rsp+D0h] [rbp-A8h] BYREF
  char *v61; // [rsp+D8h] [rbp-A0h]
  char *v62; // [rsp+E0h] [rbp-98h]
  int v63; // [rsp+E8h] [rbp-90h]
  char *v64; // [rsp+F0h] [rbp-88h]
  int v65; // [rsp+F8h] [rbp-80h]
  __int64 v66; // [rsp+100h] [rbp-78h]
  int v67; // [rsp+108h] [rbp-70h]
  __int128 v68; // [rsp+110h] [rbp-68h]
  NSInstrumentation::CLeakTrackingAllocator *v69; // [rsp+120h] [rbp-58h]
  __int128 v70; // [rsp+130h] [rbp-48h]
  int v71; // [rsp+180h] [rbp+8h]
  ULONG64 v73; // [rsp+190h] [rbp+18h]

  v73 = (ULONG64)a3;
  v71 = a1;
  v8 = 0;
  v9 = 0LL;
  v49 = 0;
  v43 = 0;
  v10 = 0LL;
  v44 = 0LL;
  v46 = 0LL;
  v45 = 0LL;
  if ( a3 )
  {
    if ( a6 || Src || a8 )
    {
      CurrentProcess = (PVOID)PsGetCurrentProcess(a1, 0LL, a3);
      a1 = CurrentProcess == g_pepDwm;
      v31 = -1073741811;
      if ( CurrentProcess == g_pepDwm )
      {
        v31 = 0;
      }
      v47 = 0LL;
      v51 = &v46;
      v32 = 0LL;
      v50 = 0LL;
      v8 = v31;
      if ( CurrentProcess == g_pepDwm && a6 )
      {
        a3 = (__int128 *)a6;
        a1 = a6 + 16;
        if ( a6 + 16 < a6 || a1 > MmUserProbeAddress )
        {
          a3 = (__int128 *)MmUserProbeAddress;
        }
        v70 = *a3;
        v56 = v70;
        v32 = v70;
        v50 = v70;
        v8 = v31;
        v10 = 0LL;
      }
      else
      {
        v10 = 0LL;
      }
      while ( v8 >= 0 )
      {
        if ( v32 == a6 )
        {
          if ( Src && a8 )
          {
            v38 = 4LL * a8;
            if ( v38 < a8 )
            {
              v8 = -1073741811;
              goto LABEL_52;
            }
            Quota = (unsigned int *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuota(
                                      (NSInstrumentation::CLeakTrackingAllocator *)a1,
                                      260LL,
                                      4LL * a8,
                                      0x66624344u);
            v45 = Quota;
            if ( !Quota )
            {
              v8 = -1073741801;
              goto LABEL_89;
            }
            if ( &Src[v38] < Src || (unsigned __int64)&Src[v38] > MmUserProbeAddress )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            memmove(Quota, Src, v38);
            v10 = v44;
          }
          break;
        }
        v54 = 0LL;
        Size = 0LL;
        v33 = v32;
        if ( v32 + 24 < v32 || v32 + 24 > MmUserProbeAddress )
        {
          v33 = MmUserProbeAddress;
        }
        v68 = *(_OWORD *)v33;
        v69 = *(NSInstrumentation::CLeakTrackingAllocator **)(v33 + 16);
        v54 = v68;
        Size = (size_t)v69;
        a1 = (unsigned __int64)v69;
        if ( (BYTE4(v69) & 3) != 0 || HIDWORD(v69) < 8 )
        {
          v8 = -1073741811;
        }
        a3 = 0LL;
        if ( v8 >= 0 )
        {
          v34 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuota(v69, 260LL, HIDWORD(Size) + 24, 0x66624344u);
          v35 = v34;
          v47 = v34;
          v10 = v44;
          if ( v34 )
          {
            *v51 = v34;
            v51 = (void **)v34;
            *v34 = 0LL;
            v34[1] = 0LL;
            *((_DWORD *)v34 + 4) = 0;
            v36 = HIDWORD(Size);
            *((_DWORD *)v35 + 5) = HIDWORD(Size);
            v37 = v32 + 24 + v36;
            if ( v37 < v32 + 24 || v37 > MmUserProbeAddress )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            memmove(v35 + 3, (const void *)(v32 + 24), (unsigned int)v36);
            v10 = (char *)v46;
            v44 = (char *)v46;
          }
          else
          {
            v8 = -1073741801;
          }
        }
        v32 = v54;
        v50 = v54;
      }
    }
    if ( v8 < 0 )
    {
      goto LABEL_89;
    }
    v11 = 0LL;
    v8 = 0;
    v12 = 0LL;
    v13 = 0LL;
    CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(a1, v10, a3);
    if ( CurrentProcessWin32Process )
    {
      if ( !*CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process = 0LL;
      }
      if ( CurrentProcessWin32Process )
      {
        v13 = CurrentProcessWin32Process[32];
      }
    }
    if ( v13 )
    {
      v15 = *(_ERESOURCE **)(v13 + 8);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v15, 1u);
      v16 = *(RTL_GENERIC_TABLE **)v13;
      Buffer = v71;
      v58 = 0LL;
      v59 = 0;
      v17 = RtlLookupElementGenericTable(v16, &Buffer);
      if ( v17 )
      {
        v12 = v17[1];
      }
      if ( v12 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
        v44 = (char *)v46;
      }
      else
      {
        v8 = -1073741790;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v13 + 8));
      KeLeaveCriticalRegion();
    }
    else
    {
      v8 = -1073741823;
    }
    if ( v12 )
    {
      v18 = *(_ERESOURCE **)(v12 + 32);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v18, 1u);
      v11 = v12;
    }
    if ( v8 >= 0 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11) == 1 )
      {
        v9 = v11;
      }
      else
      {
        v8 = -1073741811;
        (**(void (__fastcall ***)(__int64))v11)(v11);
      }
    }
    v19 = v44;
    v20 = v45;
    if ( v8 < 0 )
    {
      goto LABEL_89;
    }
    v21 = 0LL;
    v48 = 0LL;
    if ( a5 )
    {
      DirectComposition::SynchronizationObject::ResolveHandle(a5, 1u, 1, &v48);
      v21 = v48;
      v19 = v44;
      v20 = v45;
    }
    v42 = 0;
    v22 = *(_DWORD *)(v9 + 384) + 1;
    *(_DWORD *)(v9 + 384) = v22;
    v60 = (DirectComposition::CApplicationChannel *)v9;
    v23 = v19;
    v61 = v19;
    v62 = 0LL;
    v63 = 0;
    v64 = 0LL;
    v65 = 0;
    v66 = 0LL;
    v67 = 0;
    v24 = 0;
    if ( v19 || v20 )
    {
      if ( (*(_BYTE *)(v9 + 241) & 0x20) != 0 )
      {
        v40 = v19;
        do
        {
          if ( !v40 )
          {
            break;
          }
          v24 = DirectComposition::CApplicationChannel::CMilCommandBatchParser::ValidateAndTranslateCommandBlock(
                  &v60,
                  (int *)v40 + 6,
                  *((_DWORD *)v40 + 5));
          v40 = *(char **)v40;
        }
        while ( v24 >= 0 );
        v23 = v61;
      }
      else
      {
        v24 = -1073741790;
      }
    }
    v8 = 0;
    if ( v24 < 0 )
    {
      v8 = v24;
    }
    LODWORD(v47) = v8;
    if ( v8 >= 0 )
    {
      if ( (a4 & 2) != 0 )
      {
        *(_BYTE *)(v9 + 240) |= 0x30u;
      }
      if ( v23 )
      {
        v62 = v23;
        v63 = *((_DWORD *)v23 + 5);
        v64 = v23 + 24;
        v65 = *((_DWORD *)v23 + 6);
      }
      do
      {
        v52 = 0LL;
        v53 = 0LL;
        v25 = DirectComposition::CApplicationChannel::BuildBatch(
                (DirectComposition::CApplicationChannel *)v9,
                &v52,
                &v53,
                v22,
                a4 & 1,
                (struct DirectComposition::CApplicationChannel::CMilCommandBatchParser *)&v60,
                v45,
                a8);
        if ( v52 )
        {
          DirectComposition::CApplicationChannel::SubmitBatch(
            (DirectComposition::CApplicationChannel *)v9,
            (LARGE_INTEGER *)v52,
            v53,
            *(_BYTE *)(v9 + 48) & 1,
            v21);
          v26 = 1;
          v42 = 1;
        }
        else
        {
          v26 = v42;
        }
      }
      while ( !v25 );
      v8 = (int)v47;
      if ( (int)v47 >= 0 )
      {
        if ( !v26 )
        {
          *(_QWORD *)&v56 = v22;
          *((_QWORD *)&v56 + 1) = *(_QWORD *)(v9 + 376);
          *(_OWORD *)(v9 + 16LL * (v22 & 0x7F) + 536) = v56;
        }
        v43 = *(_DWORD *)(v9 + 524) != 0;
        if ( v8 >= 0 )
        {
          v49 = *(_DWORD *)(v9 + 384);
        }
      }
    }
    if ( v21 )
    {
      ObfDereferenceObject(v21);
    }
    (**(void (__fastcall ***)(__int64))v9)(v9);
    if ( v8 < 0 )
    {
LABEL_89:
      v10 = v44;
    }
    else
    {
      v27 = (_DWORD *)a2;
      if ( a2 )
      {
        if ( a2 >= MmUserProbeAddress )
        {
          v27 = (_DWORD *)MmUserProbeAddress;
        }
        *v27 = v49;
      }
      v28 = (_BYTE *)v73;
      if ( v73 >= MmUserProbeAddress )
      {
        v28 = (_BYTE *)MmUserProbeAddress;
      }
      *v28 = v43;
      v10 = v44;
    }
  }
  else
  {
    v8 = -1073741811;
  }
LABEL_52:
  while ( v10 )
  {
    v41 = *(char **)v10;
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v10);
    v10 = v41;
  }
  if ( v45 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v45);
  }
  return (unsigned int)v8;
}

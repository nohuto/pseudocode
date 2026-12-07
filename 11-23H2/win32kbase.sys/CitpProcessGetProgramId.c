/*
 * XREFs of ?CitpProcessGetProgramId@@YAJPEAUtagPROCESSINFO@@PEAU_CIT_PROGRAM_ID@@@Z
 * Callers:
 *     ?CitpProcessEnsureContext@@YAPEAU_CIT_PROCESS@@PEAUtagPROCESSINFO@@@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?CitpLogFailureWorker@@YAXJPEBDI@Z
 *     ?CitpProgramIdCalculateHash@@YA_KPEBU_CIT_PROGRAM_ID@@@Z
 *     ?CitpStringDuplicate@@YAJPEAPEAGPEBG_K@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     __security_check_cookie
 *     _wcsupr
 *     memmove
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

__int64 __fastcall CitpProcessGetProgramId(struct tagPROCESSINFO *a1, struct _CIT_PROGRAM_ID *a2)
{
  struct _CIT_PROGRAM_ID *v2; // r15
  char v4; // r14
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rdi
  PACCESS_TOKEN v6; // r13
  const char *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 CurrentProcessWin32Process; // rax
  struct tagPROCESSINFO *v11; // rdx
  NTSTATUS v12; // eax
  const char *v13; // rdx
  int v14; // esi
  PIMAGE_NT_HEADERS v15; // rax
  ULONG TimeDateStamp; // esi
  ULONG CheckSum; // r14d
  NTSTATUS v19; // eax
  NSInstrumentation::CLeakTrackingAllocator *v20; // rdi
  SIZE_T v21; // rsi
  int v22; // eax
  __int64 Pool2; // rsi
  NSInstrumentation::CLeakTrackingAllocator *v24; // r14
  SIZE_T v25; // rdi
  int v26; // eax
  _QWORD *v27; // rax
  POOL_FLAGS v28; // r10
  _QWORD *v29; // rax
  ULONG v30; // edx
  POOL_FLAGS v31; // r10
  char v32; // r15
  __int64 v33; // rcx
  char v34; // [rsp+30h] [rbp-3A8h]
  wchar_t *String; // [rsp+38h] [rbp-3A0h] BYREF
  ULONG Tag; // [rsp+40h] [rbp-398h] BYREF
  ULONG v37; // [rsp+48h] [rbp-390h] BYREF
  PUNICODE_STRING pImageFileName; // [rsp+50h] [rbp-388h] BYREF
  void *v39; // [rsp+58h] [rbp-380h] BYREF
  ULONG_PTR PackageSize; // [rsp+60h] [rbp-378h] BYREF
  unsigned __int64 v41; // [rsp+68h] [rbp-370h] BYREF
  unsigned __int64 v42; // [rsp+70h] [rbp-368h] BYREF
  ULONG_PTR NumberOfBytes; // [rsp+78h] [rbp-360h] BYREF
  __int64 v44; // [rsp+80h] [rbp-358h] BYREF
  SIZE_T v45; // [rsp+88h] [rbp-350h] BYREF
  __int64 v46; // [rsp+90h] [rbp-348h] BYREF
  PACCESS_TOKEN PrimaryToken; // [rsp+98h] [rbp-340h]
  __int64 *v48; // [rsp+A0h] [rbp-338h] BYREF
  ULONG *p_Tag; // [rsp+A8h] [rbp-330h]
  ULONG v50; // [rsp+B0h] [rbp-328h]
  ULONG v51; // [rsp+B4h] [rbp-324h]
  struct _CIT_PROGRAM_ID *v52; // [rsp+B8h] [rbp-320h]
  PVOID BaseAddress; // [rsp+C0h] [rbp-318h]
  __m128i BackTrace[10]; // [rsp+D0h] [rbp-308h] BYREF
  __m128i v55[10]; // [rsp+170h] [rbp-268h] BYREF
  WCHAR AppId[72]; // [rsp+210h] [rbp-1C8h] BYREF
  WCHAR PackageFullName[128]; // [rsp+2A0h] [rbp-138h] BYREF

  v2 = a2;
  v52 = a2;
  v4 = 0;
  v34 = 0;
  pImageFileName = 0LL;
  String = 0LL;
  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 0LL;
  v39 = 0LL;
  v6 = 0LL;
  PrimaryToken = 0LL;
  BaseAddress = (PVOID)PsGetProcessSectionBaseAddress(*(_QWORD *)a1);
  if ( BaseAddress )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8, v7, v9);
    v11 = (struct tagPROCESSINFO *)CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v11 = (struct tagPROCESSINFO *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
    }
    if ( a1 != v11 )
    {
      KeAttachProcess(*(PRKPROCESS *)a1);
      v34 = 1;
    }
    if ( (*((_DWORD *)a1 + 206) & 0x30) != 0x10 )
    {
      goto LABEL_7;
    }
    v6 = PsReferencePrimaryToken(*(PEPROCESS *)a1);
    PrimaryToken = v6;
    PackageSize = 256LL;
    NumberOfBytes = 130LL;
    v19 = RtlQueryPackageIdentity(v6, PackageFullName, &PackageSize, AppId, &NumberOfBytes, 0LL);
    if ( v19 < 0 )
    {
      CitpLogFailureWorker((unsigned int)v19, v13);
      goto LABEL_7;
    }
    Tag = 1231254357;
    v44 = 260LL;
    v20 = gpLeakTrackingAllocator;
    v21 = PackageSize;
    v45 = PackageSize;
    v22 = *(_DWORD *)gpLeakTrackingAllocator;
    if ( !*(_DWORD *)gpLeakTrackingAllocator )
    {
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, PackageSize, 'IcsU');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v20 + 14);
      }
      goto LABEL_31;
    }
    if ( v22 == 1 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x49637355u) )
      {
        v13 = (const char *)(v21 + 16);
        if ( v21 + 16 >= v21 )
        {
          v27 = ExAllocatePool2((POOL_FLAGS)(v44 & 0xFFFFFFFFFFFFFFFDuLL), (SIZE_T)v13, Tag);
          Pool2 = (__int64)v27;
          if ( !v27
            || (_InterlockedIncrement64((volatile signed __int64 *)v20 + 14),
                *v27 = 1231254357LL,
                Pool2 = (__int64)(v27 + 2),
                v27 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *((NSInstrumentation::CPointerHashTable **)v20 + 1),
              0x49637355uLL);
          }
LABEL_31:
          String = (wchar_t *)Pool2;
          v37 = 1231254357;
          v46 = 260LL;
          v24 = gpLeakTrackingAllocator;
          v25 = NumberOfBytes;
          v39 = (void *)NumberOfBytes;
          v26 = *(_DWORD *)gpLeakTrackingAllocator;
          if ( !*(_DWORD *)gpLeakTrackingAllocator )
          {
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, NumberOfBytes, 'IcsU');
            if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
            {
              _InterlockedIncrement64((volatile signed __int64 *)v24 + 14);
            }
            goto LABEL_34;
          }
          if ( v26 == 1 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x49637355u) )
            {
              v13 = (const char *)(v25 + 16);
              if ( v25 + 16 >= v25 )
              {
                v29 = ExAllocatePool2((POOL_FLAGS)(v46 & 0xFFFFFFFFFFFFFFFDuLL), (SIZE_T)v13, v37);
                UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)v29;
                if ( !v29
                  || (_InterlockedIncrement64((volatile signed __int64 *)v24 + 14),
                      *v29 = 1231254357LL,
                      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(v29 + 2),
                      v29 == (_QWORD *)-16LL) )
                {
                  NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                    *((NSInstrumentation::CPointerHashTable **)v24 + 1),
                    0x49637355uLL);
                }
                goto LABEL_34;
              }
            }
          }
          else if ( v26 == 2 )
          {
            v42 = 0LL;
            if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1231254357, &v42) )
            {
              v48 = &v46;
              p_Tag = &v37;
              UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___((__int64)v24, (__int64)&v48, (SIZE_T *)&v39);
              goto LABEL_34;
            }
            v32 = 0;
            if ( v25 < 0x1000 || (v25 & 0xFFF) != 0 )
            {
              v32 = 1;
              v25 += 16LL;
              v39 = (void *)v25;
            }
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(v31, v25, v30);
            if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
            {
              _InterlockedIncrement64((volatile signed __int64 *)v24 + 16);
              NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v55);
              if ( v32
                && (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
                 + 16 < 0x1000 )
              {
                if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                       (__int64)v24,
                       (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                       v42,
                       v55) )
                {
                  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
                  goto LABEL_34;
                }
              }
              else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                          (__int64)v24,
                          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                          v42,
                          v55) )
              {
                goto LABEL_34;
              }
              _InterlockedIncrement64((volatile signed __int64 *)v24 + 17);
              _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
            }
          }
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 0LL;
LABEL_34:
          v39 = (void *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
          if ( !Pool2 || !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
          {
            v14 = -1073741670;
            v33 = 3221225626LL;
            goto LABEL_80;
          }
          memmove((void *)Pool2, PackageFullName, PackageSize);
          wcsupr((wchar_t *)Pool2);
          memmove(
            (void *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
            AppId,
            NumberOfBytes);
          v2 = v52;
LABEL_7:
          if ( String )
          {
LABEL_12:
            v15 = RtlImageNtHeader(BaseAddress);
            TimeDateStamp = v15->FileHeader.TimeDateStamp;
            v50 = TimeDateStamp;
            CheckSum = v15->OptionalHeader.CheckSum;
            v51 = CheckSum;
            if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
            {
              wcsupr((wchar_t *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
            }
            *(_QWORD *)v2 = String;
            String = 0LL;
            *((_QWORD *)v2 + 1) = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 0LL;
            *((_DWORD *)v2 + 6) = TimeDateStamp;
            *((_DWORD *)v2 + 7) = CheckSum;
            *((_DWORD *)v2 + 8) = (*((_DWORD *)a1 + 206) >> 4) & 3;
            *((_QWORD *)v2 + 2) = CitpProgramIdCalculateHash((unsigned __int8 **)v2);
            v14 = 0;
            goto LABEL_15;
          }
          v12 = SeLocateProcessImageName(*(PEPROCESS *)a1, &pImageFileName);
          v14 = v12;
          if ( v12 >= 0 )
          {
            if ( pImageFileName->Length )
            {
              v14 = CitpStringDuplicate(&String, pImageFileName->Buffer, (unsigned __int64)pImageFileName->Length >> 1);
              if ( v14 >= 0 )
              {
                wcsupr(String);
                goto LABEL_12;
              }
            }
            else
            {
              v14 = -1073741637;
            }
LABEL_15:
            v4 = v34;
            goto LABEL_16;
          }
          pImageFileName = 0LL;
          v33 = (unsigned int)v12;
LABEL_80:
          CitpLogFailureWorker(v33, v13);
          goto LABEL_15;
        }
      }
    }
    else if ( v22 == 2 )
    {
      v41 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1231254357, &v41) )
      {
        v48 = &v44;
        p_Tag = &Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v20,
                           (__int64)&v48,
                           &v45);
        goto LABEL_31;
      }
      if ( v21 < 0x1000 || (v21 & 0xFFF) != 0 )
      {
        v4 = 1;
        v21 = PackageSize + 16;
        v45 = PackageSize + 16;
      }
      Pool2 = (__int64)ExAllocatePool2(v28, v21, 'IcsU');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v20 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( v4 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v20,
                 (unsigned __int64 *)Pool2,
                 v41,
                 BackTrace) )
          {
            Pool2 += 16LL;
            goto LABEL_31;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v20,
                    Pool2,
                    v41,
                    BackTrace) )
        {
          goto LABEL_31;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v20 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
    Pool2 = 0LL;
    goto LABEL_31;
  }
  v14 = -1073741637;
  CitpLogFailureWorker(3221225659LL, v7);
LABEL_16:
  if ( v6 )
  {
    PsDereferencePrimaryToken(v6);
  }
  if ( pImageFileName )
  {
    ExFreePoolWithTag(pImageFileName, 0);
  }
  if ( String )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)String);
  }
  if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(
      gpLeakTrackingAllocator,
      (char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
  }
  if ( v4 )
  {
    KeDetachProcess();
  }
  return (unsigned int)v14;
}

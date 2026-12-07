/*
 * XREFs of ?Initialize@CCrossProcessBaseClientEndpoint@@UEAAJPEAUICrossProcessMemory@@_KPEAUICrossProcessEvent@@2I@Z
 * Callers:
 *     ?Initialize@CCrossProcessClientOutputEndpoint@@UEAAJPEAUICrossProcessMemory@@_KPEAUICrossProcessEvent@@2I@Z
 * Callees:
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UICrossProcessEvent@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUICrossProcessEvent@@@Z
 *     ??4?$com_ptr_t@UICrossProcessMemory@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUICrossProcessMemory@@@Z
 *     ?AE_ALLOCATE_SAFEMULT@@YAPEAX_K0PEAXP6APEAX01@Z@Z
 *     ?AERTCreateZoneHeap@@YAPEAX_K@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?GetBitsPerSample@@YAIPEBUtWAVEFORMATEX@@@Z
 *     ?IsValidControlData@CCrossProcessBaseEndpoint@@IEAA_NPEAUControlData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 *     wil::details::lambda_call__lambda_a1295d98ccc7f8ed99ce5b050cf8ba33___::_lambda_call__lambda_a1295d98ccc7f8ed99ce5b050cf8ba33___
 *     wil::details::lambda_call__lambda_ab3a1a58e061494ef8b3c62d1c039716___::_lambda_call__lambda_ab3a1a58e061494ef8b3c62d1c039716___
 *     wil::details::lambda_call__lambda_f9076b9eeb0e01e6f9fb43c9bd823371___::_lambda_call__lambda_f9076b9eeb0e01e6f9fb43c9bd823371___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCrossProcessBaseClientEndpoint::Initialize(
        CCrossProcessBaseClientEndpoint *this,
        struct ICrossProcessMemory *a2,
        __int64 a3,
        struct ICrossProcessEvent *a4,
        struct ICrossProcessEvent *a5,
        unsigned int a6)
{
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  struct ControlData *v14; // r15
  void *v15; // rax
  __int64 v16; // rcx
  void *v17; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  const struct tWAVEFORMATEX *v21; // rdx
  unsigned int v22; // r8d
  __int64 v23; // rdx
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // ecx
  __int64 v27; // rcx
  PVOID v28; // r8
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  struct ControlData *v33; // rdx
  __int64 v34; // [rsp+20h] [rbp-40h] BYREF
  struct ControlData *v35; // [rsp+28h] [rbp-38h] BYREF
  char *v36; // [rsp+30h] [rbp-30h] BYREF
  char v37; // [rsp+38h] [rbp-28h]
  char *v38; // [rsp+40h] [rbp-20h] BYREF
  char v39; // [rsp+48h] [rbp-18h]
  char *v40; // [rsp+50h] [rbp-10h] BYREF
  char v41; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  char v43; // [rsp+80h] [rbp+20h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this - 392));
  v38 = (char *)this - 408;
  v39 = 1;
  if ( *((_DWORD *)this - 88) )
  {
    v9 = -2005139440;
    v10 = 1034LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
      (const char *)v9);
LABEL_24:
    wil::details::lambda_call__lambda_f9076b9eeb0e01e6f9fb43c9bd823371___::_lambda_call__lambda_f9076b9eeb0e01e6f9fb43c9bd823371___(&v38);
    return v9;
  }
  if ( !a2 )
  {
    v9 = -2147024809;
    v10 = 1035LL;
    goto LABEL_5;
  }
  v34 = 0LL;
  wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::operator=(&v34, (__int64)a2);
  wil::com_ptr_t<ICrossProcessEvent,wil::err_returncode_policy>::operator=((__int64 *)this + 3, (__int64)a4);
  wil::com_ptr_t<ICrossProcessEvent,wil::err_returncode_policy>::operator=((__int64 *)this + 4, (__int64)a5);
  v35 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, char *, struct ControlData **))(*(_QWORD *)v34 + 32LL))(v34, &v43, &v35);
  v9 = v11;
  if ( v11 < 0 )
  {
    v12 = (unsigned int)v11;
    v13 = 1047LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
      (const char *)v12);
LABEL_23:
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v34);
    goto LABEL_24;
  }
  v14 = v35;
  v15 = (void *)AERTGetDLLRTHeap();
  v17 = (void *)AE_ALLOCATE_SAFEMULT(
                  v16,
                  *((unsigned int *)v14 + 50),
                  v15,
                  (__int64 (__fastcall *)(unsigned __int64, void *))AERTAllocate);
  *((_QWORD *)this - 41) = v17;
  if ( !v17 )
  {
    v9 = -2147024882;
    v12 = 2147942414LL;
    v13 = 1054LL;
    goto LABEL_8;
  }
  memcpy_0(v17, (char *)v14 + 200, *((unsigned int *)v14 + 50));
  v36 = (char *)this - 408;
  v37 = 1;
  if ( !CCrossProcessBaseEndpoint::IsValidControlData(
          (CCrossProcessBaseClientEndpoint *)((char *)this - 408),
          v14,
          v18,
          v19) )
  {
    v9 = -2005139387;
    v20 = 1063LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
      (const char *)v9);
LABEL_22:
    wil::details::lambda_call__lambda_a1295d98ccc7f8ed99ce5b050cf8ba33___::_lambda_call__lambda_a1295d98ccc7f8ed99ce5b050cf8ba33___(&v36);
    goto LABEL_23;
  }
  *((_QWORD *)this - 28) = 0LL;
  *((_QWORD *)this - 30) = 0LL;
  v21 = (const struct tWAVEFORMATEX *)*((_QWORD *)this - 41);
  *((_DWORD *)this - 80) = v21[10].nBlockAlign;
  *((float *)this - 63) = (float)(int)v21[10].nSamplesPerSec;
  *((_DWORD *)this - 76) = GetBitsPerSample(v21 + 10);
  v24 = *(_DWORD *)(v23 + 164) - *(_DWORD *)(v23 + 160);
  *((_DWORD *)this - 64) = v24;
  v25 = v24 / v22;
  v26 = a6;
  if ( a6 > v25 )
  {
    v9 = -2147024809;
    v20 = 1087LL;
    goto LABEL_13;
  }
  if ( !a6 )
  {
    v26 = v25;
  }
  *((_DWORD *)this - 78) = v26;
  v28 = AERTCreateZoneHeap(v22 * v26);
  *((_QWORD *)this - 33) = v28;
  if ( !v28 )
  {
    v9 = -2147024882;
    v20 = 1093LL;
    goto LABEL_13;
  }
  v29 = AE_ALLOCATE_SAFEMULT(
          v27,
          (unsigned int)(*((_DWORD *)this - 80) * *((_DWORD *)this - 78)),
          v28,
          (__int64 (__fastcall *)(unsigned __int64, void *))AERTZoneAllocate);
  *((_QWORD *)this - 37) = v29;
  v40 = (char *)this - 408;
  v41 = 1;
  if ( !v29 )
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1102LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
      (const char *)0x8007000ELL);
    wil::details::lambda_call__lambda_ab3a1a58e061494ef8b3c62d1c039716___::_lambda_call__lambda_ab3a1a58e061494ef8b3c62d1c039716___(
      &v40,
      v30,
      v31);
    goto LABEL_22;
  }
  v33 = v35;
  *((_QWORD *)this - 42) = v35;
  *((_QWORD *)this - 36) = (char *)v33 + *(unsigned int *)(*((_QWORD *)this - 41) + 156LL);
  if ( *((_DWORD *)v33 + 45) != -1 )
  {
    *((_QWORD *)this - 35) = (char *)v35 + *(unsigned int *)(*((_QWORD *)this - 42) + 180LL);
  }
  _InterlockedExchange((volatile __int32 *)this - 88, 1);
  wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::operator=((__int64 *)this - 43, v34);
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v34);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v38 + 16));
  return 0LL;
}

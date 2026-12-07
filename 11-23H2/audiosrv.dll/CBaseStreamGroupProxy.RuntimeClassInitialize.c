/*
 * XREFs of ?RuntimeClassInitialize@CBaseStreamGroupProxy@@QEAAJPEAUEndpointCharacteristicsDescriptor@@PEBUStreamGroupParams@@K@Z
 * Callers:
 *     ?RuntimeClassInitialize@CExclusiveStreamGroupProxy@@QEAAJPEAUEndpointCharacteristicsDescriptor@@PEBUStreamGroupParams@@PEAUSTREAM_GROUP_DESCRIPTOR@@K@Z
 *     ?RuntimeClassInitialize@CSharedStreamGroupProxy@@QEAAJPEAUEndpointCharacteristicsDescriptor@@PEBUStreamGroupParams@@PEAUSTREAM_GROUP_DESCRIPTOR@@KPEAUICompositeSystemEffect@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??0CResourcePriorityTracker@@QEAA@K@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4CProcessingModeParameters@@QEAAAEAV0@AEBV0@@Z
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetCustomResourceManagerService@CEndpointCharacteristics@@QEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBaseStreamGroupProxy::RuntimeClassInitialize(
        CBaseStreamGroupProxy *this,
        CEndpointCharacteristics **a2,
        const struct StreamGroupParams *a3,
        int a4)
{
  CEndpointCharacteristics *v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  const unsigned __int16 *v12; // r8
  unsigned __int64 v13; // r9
  int v14; // eax
  void *v15; // rcx
  unsigned int v16; // edi
  __int64 v17; // r14
  int v18; // eax
  unsigned int v19; // edi
  __int64 v20; // r8
  const char *v21; // r9
  CResourcePriorityTracker *v22; // rax
  CResourcePriorityTracker *v23; // rax
  __int64 v25; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *((_DWORD *)this + 76) = (*(__int64 (__fastcall **)(CEndpointCharacteristics *))(*(_QWORD *)*a2 + 56LL))(*a2);
  v8 = *a2;
  v9 = *((_QWORD *)this + 37);
  *((_QWORD *)this + 37) = 0LL;
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  CEndpointCharacteristics::TryGetCustomResourceManagerService(
    v8,
    &GUID_39a3af14_c4e0_431e_84af_4d4c1087da45,
    (void **)this + 37);
  v12 = *(const unsigned __int16 **)a3;
  v13 = -1LL;
  do
  {
    ++v13;
  }
  while ( v12[v13] );
  v14 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, v12, v13, v25, (char **)this + 7);
  v16 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      273LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)v14);
    return v16;
  }
  else
  {
    v17 = *(unsigned __int16 *)(*((_QWORD *)a3 + 2) + 16LL);
    v18 = CTCoAllocPolicy::Alloc(v15, 1, v17 + 18, (void **)this + 6);
    v19 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        276LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
        (const char *)(unsigned int)v18);
      return v19;
    }
    else
    {
      memcpy_0(*((void **)this + 6), *((const void **)a3 + 2), v17 + 18);
      *((_OWORD *)this + 2) = *((_OWORD *)a3 + 2);
      *((_QWORD *)this + 3) = *((_QWORD *)a3 + 3);
      *((_DWORD *)this + 17) = *((_DWORD *)a3 + 2);
      *((_QWORD *)this + 17) = 0LL;
      *((_DWORD *)this + 36) = 0;
      *((_BYTE *)this + 64) = *((_BYTE *)a3 + 49);
      *((_BYTE *)this + 65) = *((_BYTE *)a3 + 50);
      CProcessingModeParameters::operator=((void **)this + 33, (__int64)a3 + 56, v20, v21);
      v22 = (CResourcePriorityTracker *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v22 )
      {
        v23 = CResourcePriorityTracker::CResourcePriorityTracker(v22, a4);
      }
      else
      {
        v23 = 0LL;
      }
      *((_QWORD *)this + 9) = v23;
      if ( v23 )
      {
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          290LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
          (const char *)0x8007000ELL);
        return 2147942414LL;
      }
    }
  }
}

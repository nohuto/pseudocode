/*
 * XREFs of _lambda_34fc1141fa58d0a164a62b4672adb6ca_::operator()
 * Callers:
 *     ?CreateAPO@CDeviceGraphObjectCache@@UEAAJAEBU_GUID@@W4APO_TYPE@@PEBG2PEAPEAUIAudioProcessingObject@@@Z
 * Callees:
 *     ??0CAPONode@@QEAA@AEBU_GUID@@PEBGPEAUIAudioProcessingObject@@PEAUIAudioProcessingObjectRT@@PEAUIAudioProcessingObjectConfiguration@@PEAUIAPOProcessingHost@@@Z
 *     ??0CPrivateAPO@@QEAA@XZ
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??2CAPONode@@SAPEAX_K@Z
 *     ??_GCAPONode@@QEAAPEAXI@Z
 *     ?AddHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCAPONode@@@Z
 *     ?AERTAllocate@@YAPEAX_KPEAX@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?Initialize@CPrivateAPO@@QEAAJAEBU_GUID@@PEBGW4APO_TYPE@@1PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioProcessingObjectRT@@PEAPEAUIAudioProcessingObjectConfiguration@@@Z
 *     ?RegisterAPOWithProcessingHost@CAPONode@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall lambda_34fc1141fa58d0a164a62b4672adb6ca_::operator()(__int64 a1)
{
  __int64 v1; // r14
  void *v2; // rdx
  __int64 v3; // r8
  CPrivateAPO *v4; // rax
  CPrivateAPO *v5; // r10
  unsigned int v6; // edi
  int v7; // eax
  void *v8; // rcx
  CAPONode *v9; // r10
  CAPONode *v10; // rsi
  int v11; // eax
  CAPONode *v12; // rcx
  _RTL_CRITICAL_SECTION *v13; // rdi
  _QWORD *v14; // rcx
  struct IAudioProcessingObject *v15; // rdx
  struct IAudioProcessingObjectRT *v17; // [rsp+40h] [rbp-68h] BYREF
  CAPONode *v18; // [rsp+48h] [rbp-60h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+50h] [rbp-58h]
  CPrivateAPO *v20; // [rsp+58h] [rbp-50h] BYREF
  _QWORD v21[2]; // [rsp+60h] [rbp-48h] BYREF
  ATL::CAtlException *v22; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  struct IAudioProcessingObject *v25; // [rsp+C0h] [rbp+18h] BYREF
  struct IAudioProcessingObjectConfiguration *v26; // [rsp+C8h] [rbp+20h] BYREF

  v1 = a1;
  v20 = 0LL;
  v2 = (void *)AERTGetDLLRTHeap();
  v4 = (CPrivateAPO *)AERTAllocate(0x30uLL, v2, v3);
  if ( v4 )
  {
    v5 = CPrivateAPO::CPrivateAPO(v4);
  }
  else
  {
    v5 = 0LL;
  }
  v20 = v5;
  if ( !v5 )
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      253LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_26;
  }
  v26 = 0LL;
  v25 = 0LL;
  v7 = CPrivateAPO::Initialize(
         (__int64)v5,
         *(const IID **)v1,
         **(const wchar_t ***)(v1 + 8),
         **(_DWORD **)(v1 + 16),
         **(const WCHAR ***)(v1 + 24),
         &v25,
         &v17,
         &v26,
         0LL);
  v6 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      258LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)(unsigned int)v7);
LABEL_8:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v26);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v17);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v25);
    goto LABEL_26;
  }
  v9 = (CAPONode *)CAPONode::operator new(v8);
  v21[0] = v9;
  if ( v9 )
  {
    v10 = CAPONode::CAPONode(
            v9,
            *(const struct _GUID **)v1,
            **(char ***)(v1 + 8),
            v25,
            v17,
            v26,
            *(struct IAPOProcessingHost **)(*(_QWORD *)(v1 + 32) + 96LL));
  }
  else
  {
    v10 = 0LL;
  }
  v18 = v10;
  if ( !v10 )
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      263LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_8;
  }
  v11 = CAPONode::RegisterAPOWithProcessingHost(v10);
  v6 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      266LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)(unsigned int)v11);
    v12 = v10;
LABEL_16:
    CAPONode::`scalar deleting destructor'(v12);
    goto LABEL_8;
  }
  **(_BYTE **)(v1 + 40) = *((_QWORD *)v10 + 3) != 0LL;
  **(_BYTE **)(v1 + 48) = *((_QWORD *)v10 + 4) != 0LL;
  v13 = (_RTL_CRITICAL_SECTION *)(*(_QWORD *)(v1 + 32) + 56LL);
  lpCriticalSection = v13;
  EnterCriticalSection(v13);
  try
  {
    v21[1] = v13;
    v14 = (_QWORD *)(*(_QWORD *)(v1 + 32) + 104LL);
    v21[0] = v10;
    ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddHead(v14, v21);
  }
  catch ( ATL::CAtlException *v22 )
  {
    if ( *(_DWORD *)v22 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v6 = (unsigned int)v10;
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        276LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
        (const char *)(unsigned int)v10);
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
      }
      v12 = v18;
      goto LABEL_16;
    }
    v1 = a1;
    v13 = lpCriticalSection;
  }
  if ( v13 )
  {
    LeaveCriticalSection(v13);
  }
  v15 = v25;
  v25 = 0LL;
  ***(_QWORD ***)(v1 + 56) = v15;
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v26);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v17);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v25);
  v6 = 0;
LABEL_26:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v20);
  return v6;
}

/*
 * XREFs of _lambda_89f25345d625e50d879fcb99a1803143_::operator()
 * Callers:
 *     ?CreateAPO@CDeviceGraphObjectCache@@UEAAJAEBU_GUID@@W4APO_TYPE@@PEBG2PEAPEAUIAudioProcessingObject@@@Z
 * Callees:
 *     ??0CAPONode@@QEAA@AEBU_GUID@@PEAUIAudioProcessingObject@@PEAUIAudioProcessingObjectRT@@PEAUIAudioProcessingObjectConfiguration@@PEAUIAudioProcessingObjectNotifications@@PEAUIAPOProcessingHost@@@Z
 *     ??0CPrivateAPO@@QEAA@XZ
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??_ECAPONode@@UEAAPEAXI@Z
 *     ?AddHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCAPONode@@@Z
 *     ?AERTAllocate@@YAPEAX_KPEAX@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?Initialize@CPrivateAPO@@QEAAJAEBU_GUID@@PEBGW4APO_TYPE@@1PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioProcessingObjectRT@@PEAPEAUIAudioProcessingObjectConfiguration@@PEAPEAUIAudioProcessingObjectNotifications@@@Z
 *     ?RegisterAPOWithProcessingHost@CAPONode@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall lambda_89f25345d625e50d879fcb99a1803143_::operator()(__int64 a1)
{
  void *v2; // rax
  __int64 v3; // r8
  CPrivateAPO *v4; // rax
  CPrivateAPO *v5; // r10
  int v6; // eax
  unsigned int v7; // edi
  void *v8; // rax
  __int64 v9; // r8
  CAPONode *v10; // rax
  struct IAudioProcessingObjectRT *v11; // rsi
  int v12; // eax
  struct IAudioProcessingObjectRT *v13; // rdi
  struct ATL::CAtlPlex **v14; // rcx
  struct IAudioProcessingObject *v15; // rdx
  struct IAudioProcessingObjectConfiguration *v17; // [rsp+50h] [rbp-68h] BYREF
  struct IAudioProcessingObjectRT *v18[3]; // [rsp+58h] [rbp-60h] BYREF
  CPrivateAPO *v19; // [rsp+70h] [rbp-48h] BYREF
  _QWORD v20[8]; // [rsp+78h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  struct IAudioProcessingObject *v22; // [rsp+D0h] [rbp+18h] BYREF
  struct IAudioProcessingObjectNotifications *v23; // [rsp+D8h] [rbp+20h] BYREF

  v19 = 0LL;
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
  v19 = v5;
  if ( !v5 )
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      295LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_12;
  }
  v23 = 0LL;
  v17 = 0LL;
  v18[0] = 0LL;
  v22 = 0LL;
  v6 = CPrivateAPO::Initialize(
         (__int64)v5,
         *(const IID **)a1,
         **(const unsigned __int16 ***)(a1 + 8),
         **(_DWORD **)(a1 + 16),
         **(const WCHAR ***)(a1 + 24),
         (__int64 *)&v22,
         (__int64 *)v18,
         (__int64 *)&v17,
         (__int64)&v23);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      301LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)(unsigned int)v6);
LABEL_17:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v23);
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v17);
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)v18);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v22);
    goto LABEL_12;
  }
  v8 = (void *)AERTGetDLLRTHeap();
  v10 = (CAPONode *)AERTAllocate(0x158uLL, v8, v9);
  v20[0] = v10;
  if ( v10 )
  {
    v11 = (struct IAudioProcessingObjectRT *)CAPONode::CAPONode(
                                               v10,
                                               *(const struct _GUID **)a1,
                                               v22,
                                               v18[0],
                                               v17,
                                               v23,
                                               *(struct IAPOProcessingHost **)(*(_QWORD *)(a1 + 32) + 104LL));
  }
  else
  {
    v11 = 0LL;
  }
  v18[1] = v11;
  if ( !v11 )
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      306LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_17;
  }
  v12 = CAPONode::RegisterAPOWithProcessingHost((CAPONode *)v11);
  v7 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      309LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)(unsigned int)v12);
    CAPONode::`vector deleting destructor'((CAPONode *)v11, 1);
    goto LABEL_17;
  }
  **(_BYTE **)(a1 + 40) = v11[4].lpVtbl != 0LL;
  **(_BYTE **)(a1 + 48) = v23 != 0LL;
  v13 = (struct IAudioProcessingObjectRT *)(*(_QWORD *)(a1 + 32) + 64LL);
  v18[2] = v13;
  EnterCriticalSection((LPCRITICAL_SECTION)v13);
  v20[1] = v13;
  v14 = (struct ATL::CAtlPlex **)(*(_QWORD *)(a1 + 32) + 112LL);
  v20[0] = v11;
  ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddHead(v14, v20);
  if ( v13 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)v13);
  }
  v15 = v22;
  v22 = 0LL;
  ***(_QWORD ***)(a1 + 56) = v15;
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v23);
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v17);
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)v18);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v22);
  v7 = 0;
LABEL_12:
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v19);
  return v7;
}

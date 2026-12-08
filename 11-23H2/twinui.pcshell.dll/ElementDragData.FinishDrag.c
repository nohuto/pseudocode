/*
 * XREFs of ?FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z
 * Callers:
 *     ?CancelDrag@ElementDragData@@AEAAXXZ
 *     ?PointerUp@ElementDragData@@UEAAXW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z
 *     DragCallbackHelpers::ExternalDragCallback__lambda_d6de005f52295972498d6004bc7f9486___::ExternalDragStarted
 * Callees:
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?ContinueOnCurrentThread@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?GetDragSourceLocation@ElementDragData@@AEAAJPEAUCRect@Geometry@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_b0b710aa7dd78fb14938fbcb95e31413_::operator()
 *     ElementDragData::HideDragVisualCallback__lambda_b0b710aa7dd78fb14938fbcb95e31413___
 *     ElementDragData::MoveDragVisualCallback__lambda_b0b710aa7dd78fb14938fbcb95e31413___
 */

// Hidden C++ exception states: #wind=6
void __fastcall ElementDragData::FinishDrag(__int64 a1, unsigned int a2)
{
  unsigned int v4; // esi
  __int64 *v5; // rcx
  __int64 v6; // rax
  __int32 v7; // edx
  __int64 v8; // r8
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-49h] BYREF
  unsigned int v14; // [rsp+28h] [rbp-41h]
  __m128i v15; // [rsp+30h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v17[32]; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v18[24]; // [rsp+70h] [rbp+7h] BYREF
  int v19; // [rsp+88h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  __int64 v21; // [rsp+D0h] [rbp+67h] BYREF
  __int32 v22; // [rsp+E0h] [rbp+77h] BYREF
  __int32 v23; // [rsp+E4h] [rbp+7Bh]
  __int64 v24; // [rsp+E8h] [rbp+7Fh] BYREF

  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 184),
    (wil::ActivityThreadWatcher *)v17);
  v21 = *(_QWORD *)(a1 + 16);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v21);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(&v16, &v21, (__int64)&GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v21);
  v4 = 0;
  if ( a2 != -1 )
  {
    v4 = a2;
  }
  v24 = a1;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v24);
  *(_DWORD *)(a1 + 504) = 3;
  *(_DWORD *)(a1 + 88) = 0;
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 440LL))(
    *(_QWORD *)(a1 + 40),
    *(_QWORD *)(a1 + 24),
    v4);
  if ( v4 == 2 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 464LL))(*(_QWORD *)(a1 + 40));
  }
  else if ( *(_DWORD *)(a1 + 108) )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 200LL))(*(_QWORD *)(a1 + 40), a1 + 92);
  }
  v13 = a1;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v13);
  v14 = v4;
  if ( v4 - 1 > 1 )
  {
    v5 = *(__int64 **)(a1 + 48);
    v6 = *v5;
    v21 = 0LL;
    (*(void (__fastcall **)(__int64 *, __int64 *))(v6 + 48))(v5, &v21);
    v15 = 0LL;
    ElementDragData::GetDragSourceLocation((ElementDragData *)a1, &v15);
    v7 = *(_DWORD *)(a1 + 60) + v15.m128i_i32[1];
    v22 = v15.m128i_i32[0] + *(_DWORD *)(a1 + 56);
    v23 = v7;
    v9 = ElementDragData::MoveDragVisualCallback__lambda_b0b710aa7dd78fb14938fbcb95e31413___(
           a1,
           (__int64)&v22,
           v8,
           (__int64)&v13);
    v10 = retaddr;
    if ( v9 >= 0 )
    {
      goto LABEL_15;
    }
    v11 = 341LL;
    goto LABEL_14;
  }
  v12 = 4LL;
  if ( v4 != 1 )
  {
    v12 = 0LL;
  }
  v9 = ElementDragData::HideDragVisualCallback__lambda_b0b710aa7dd78fb14938fbcb95e31413___(a1, v12, (int *)&v13);
  v10 = retaddr;
  if ( v9 < 0 )
  {
    v11 = 323LL;
LABEL_14:
    wil::details::in1diag3::_Log_Hr(
      v10,
      v11,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\dragdata.cpp",
      (const char *)(unsigned int)v9);
    lambda_b0b710aa7dd78fb14938fbcb95e31413_::operator()((int *)&v13);
  }
LABEL_15:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v24);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&v16);
  if ( v19 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v18);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v17);
}

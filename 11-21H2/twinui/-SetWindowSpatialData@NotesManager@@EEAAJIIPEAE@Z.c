/*
 * XREFs of ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x1802D0BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802C9E64 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1SetWindowSpatialData@NotesManagerTelemetry@@QEAA@XZ @ 0x1802CAD74 (--1SetWindowSpatialData@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?ReadSpatialData@SpatialDataReadWriteUtils@@YAJPEBEIPEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x1802CFDFC (-ReadSpatialData@SpatialDataReadWriteUtils@@YAJPEBEIPEAUtagPOINT@@PEAUtagSIZE@@@Z.c)
 *     _anonymous_namespace_::ScaleEffectiveToRaw @ 0x1802D0350 (_anonymous_namespace_--ScaleEffectiveToRaw.c)
 *     ?StartActivity@SetWindowSpatialData@NotesManagerTelemetry@@QEAAXII@Z @ 0x1802D2B34 (-StartActivity@SetWindowSpatialData@NotesManagerTelemetry@@QEAAXII@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802D3BF8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x1802E9CCC (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802EB8D8 (-_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::SetWindowSpatialData(
        NotesManager *this,
        unsigned int a2,
        unsigned int a3,
        SpatialDataReadWriteUtils *a4)
{
  int v9; // eax
  int v10; // ebx
  struct tagPOINT v11; // [rsp+20h] [rbp-E0h] BYREF
  struct tagPOINT v12; // [rsp+28h] [rbp-D8h] BYREF
  struct tagRECT v13; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v14[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  if ( *((_BYTE *)this + 544) )
    return 0LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"SetWindowSpatialData");
  v14[0] = &NotesManagerTelemetry::SetWindowSpatialData::`vftable';
  NotesManagerTelemetry::SetWindowSpatialData::StartActivity((NotesManagerTelemetry::SetWindowSpatialData *)v14, a2, a3);
  v11 = 0LL;
  v12 = 0LL;
  v9 = SpatialDataReadWriteUtils::ReadSpatialData(a4, (const unsigned __int8 *)a3, &v11, &v12);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v13.left = v11.x;
    v13.top = v11.y;
    v13.right = v11.x + v12.x;
    v13.bottom = v11.y + v12.y;
    anonymous_namespace_::ScaleEffectiveToRaw((int *)&v12, (int *)&v11, &v13);
    if ( !(unsigned int)NotesManager::_SetViewSizeAndPosition(
                          (NotesManager *)((char *)this - 136),
                          a2,
                          (struct tagSIZE)v12,
                          v11)
      || (v10 = NotesManager::_StashPendingSizeAndPosition(
                  (NotesManager *)((char *)this - 136),
                  a2,
                  (const struct tagSIZE *)&v12,
                  &v11),
          v10 >= 0) )
    {
      wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v14);
      v10 = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x953,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v9);
  }
  NotesManagerTelemetry::SetWindowSpatialData::~SetWindowSpatialData((NotesManagerTelemetry::SetWindowSpatialData *)v14);
  return (unsigned int)v10;
}

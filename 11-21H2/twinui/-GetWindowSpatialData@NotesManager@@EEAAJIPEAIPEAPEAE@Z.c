/*
 * XREFs of ?GetWindowSpatialData@NotesManager@@EEAAJIPEAIPEAPEAE@Z @ 0x1802CD680
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180042FD4 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??1GetWindowSpatialData@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CA5E4 (--1GetWindowSpatialData@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::ScaleRawToEffective @ 0x1802D03D8 (_anonymous_namespace_--ScaleRawToEffective.c)
 *     ?StartActivity@GetWindowSpatialData@NotesManagerTraceLogging@@QEAAXI@Z @ 0x1802D16EC (-StartActivity@GetWindowSpatialData@NotesManagerTraceLogging@@QEAAXI@Z.c)
 *     ?WriteSpatialData@SpatialDataReadWriteUtils@@YAJAEBUtagPOINT@@AEBUtagSIZE@@AEAVCoMemoryBuffer@1@@Z @ 0x1802E1D60 (-WriteSpatialData@SpatialDataReadWriteUtils@@YAJAEBUtagPOINT@@AEBUtagSIZE@@AEAVCoMemoryBuffer@1@.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802E4ED0 (-_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::GetWindowSpatialData(NotesManager *this, unsigned int a2, LONG *a3, LPVOID *a4)
{
  void *v8; // rbx
  int ViewSizeAndPosition; // eax
  unsigned int v11; // edi
  struct SpatialDataReadWriteUtils::CoMemoryBuffer *v12; // r9
  int v13; // eax
  DWORD v14; // edx
  struct tagPOINT v15; // [rsp+20h] [rbp-E0h] BYREF
  struct tagPOINT v16; // [rsp+28h] [rbp-D8h] BYREF
  struct tagSIZE v17; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h]
  struct tagPOINT v19; // [rsp+40h] [rbp-C0h] BYREF
  LONG v20; // [rsp+48h] [rbp-B8h]
  LONG v21; // [rsp+4Ch] [rbp-B4h]
  _QWORD v22[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v8 = 0LL;
  if ( *((_BYTE *)this + 544) )
    return 0LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"GetWindowSpatialData");
  v22[0] = &NotesManagerTraceLogging::GetWindowSpatialData::`vftable';
  NotesManagerTraceLogging::GetWindowSpatialData::StartActivity(
    (NotesManagerTraceLogging::GetWindowSpatialData *)v22,
    a2);
  *a4 = 0LL;
  *a3 = 0;
  v15 = 0LL;
  v16 = 0LL;
  ViewSizeAndPosition = NotesManager::_GetViewSizeAndPosition(
                          (NotesManager *)((char *)this - 136),
                          a2,
                          (struct tagSIZE *)&v15,
                          &v16);
  v11 = ViewSizeAndPosition;
  if ( ViewSizeAndPosition >= 0 )
  {
    v19 = v16;
    v20 = v16.x + v15.x;
    v21 = v16.y + v15.y;
    anonymous_namespace_::ScaleRawToEffective(&v15, &v16, &v19);
    v17.cx = 0;
    pv = 0LL;
    v13 = SpatialDataReadWriteUtils::WriteSpatialData((SpatialDataReadWriteUtils *)&v16, &v15, &v17, v12);
    v11 = v13;
    if ( v13 >= 0 )
    {
      *a3 = v17.cx;
      *a4 = pv;
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v22, v14);
      v11 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x93D,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v13);
      v8 = pv;
    }
    CoTaskMemFree(v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x937,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ViewSizeAndPosition);
  }
  NotesManagerTraceLogging::GetWindowSpatialData::~GetWindowSpatialData((NotesManagerTraceLogging::GetWindowSpatialData *)v22);
  return v11;
}

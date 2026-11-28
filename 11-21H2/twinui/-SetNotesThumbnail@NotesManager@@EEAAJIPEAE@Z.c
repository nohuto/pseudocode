/*
 * XREFs of ?SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z @ 0x1802D0610
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800AADBF (memcpy_0.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802C9E64 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z @ 0x1802CA00C (--0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z.c)
 *     ??1SetNotesThumbnail@NotesManagerTelemetry@@QEAA@XZ @ 0x1802CACF0 (--1SetNotesThumbnail@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??4CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802CB4C0 (--4CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _anonymous_namespace_::GetThumbnailDataType @ 0x1802CD430 (_anonymous_namespace_--GetThumbnailDataType.c)
 *     ?StartActivity@SetNotesThumbnail@NotesManagerTelemetry@@QEAAXIPEAX@Z @ 0x1802D2838 (-StartActivity@SetNotesThumbnail@NotesManagerTelemetry@@QEAAXIPEAX@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802D3BF8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ @ 0x1802E5DA4 (-_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ.c)
 *     ?_NotifyNotesThumbnailChange@NotesManager@@AEAAJIPEAE@Z @ 0x1802E74A4 (-_NotifyNotesThumbnailChange@NotesManager@@AEAAJIPEAE@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::SetNotesThumbnail(NotesManager *this, unsigned int a2, unsigned __int8 *a3)
{
  size_t v4; // rbp
  __int64 v7; // rdx
  int ThumbnailDataType; // r14d
  unsigned int v9; // ebx
  void *v10; // rdi
  char v11; // di
  __int64 v12; // rax
  int v13; // eax
  int v14; // eax
  _BYTE v15[8]; // [rsp+20h] [rbp-188h] BYREF
  void *pv; // [rsp+28h] [rbp-180h]
  _QWORD v17[40]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v4 = a2;
  if ( *((_BYTE *)this + 544) )
    return 0LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"SetNotesThumbnail");
  v17[0] = &NotesManagerTelemetry::SetNotesThumbnail::`vftable';
  NotesManagerTelemetry::SetNotesThumbnail::StartActivity((NotesManagerTelemetry::SetNotesThumbnail *)v17, v4, a3);
  if ( (_DWORD)v4 )
  {
    ThumbnailDataType = anonymous_namespace_::GetThumbnailDataType((int *)a3, v4);
    if ( ThumbnailDataType != 2 )
    {
      SpatialDataReadWriteUtils::CoMemoryBuffer::CoMemoryBuffer((SpatialDataReadWriteUtils::CoMemoryBuffer *)v15, v4);
      v10 = pv;
      if ( pv )
      {
        memcpy_0(pv, a3, v4);
        v11 = 0;
        AcquireSRWLockExclusive((PSRWLOCK)this + 56);
        if ( ThumbnailDataType )
        {
          v11 = 1;
          v12 = 472LL;
        }
        else
        {
          v12 = 456LL;
        }
        SpatialDataReadWriteUtils::CoMemoryBuffer::operator=((__int64)this + v12, (__int64)v15);
        if ( this != (NotesManager *)-448LL )
          ReleaseSRWLockExclusive((PSRWLOCK)this + 56);
        if ( v11 )
        {
          AcquireSRWLockExclusive((PSRWLOCK)this + 61);
          *((_BYTE *)this + 504) = 0;
          if ( this != (NotesManager *)-488LL )
            ReleaseSRWLockExclusive((PSRWLOCK)this + 61);
        }
        if ( ThumbnailDataType )
          goto LABEL_23;
        v13 = NotesManager::_HandlePenWorkspaceThumbnailBufferChange((NotesManager *)((char *)this - 136));
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xBA2,
            (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v13);
        v14 = NotesManager::_NotifyNotesThumbnailChange((NotesManager *)((char *)this - 136), v4, a3);
        v9 = v14;
        if ( v14 >= 0 )
        {
LABEL_23:
          wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v17);
          v9 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBA3,
            (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v14);
        }
        v10 = pv;
      }
      else
      {
        v9 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB87,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)0x8007000ELL);
      }
      CoTaskMemFree(v10);
      goto LABEL_26;
    }
    v7 = 2948LL;
  }
  else
  {
    v7 = 2945LL;
  }
  v9 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)0x80070057LL);
LABEL_26:
  NotesManagerTelemetry::SetNotesThumbnail::~SetNotesThumbnail((NotesManagerTelemetry::SetNotesThumbnail *)v17);
  return v9;
}

/*
 * XREFs of ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ
 *     ?DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ
 *     ?StartActivity@AddLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     LibraryAddLocationWithUI
 *     ShouldAllowLibraryEditing
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLibraryDropTarget::Drop(
        CLibraryDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  unsigned int v9; // edi
  unsigned int v10; // ebx
  HKEY v12; // [rsp+28h] [rbp-1B0h]
  HKEY v13; // [rsp+30h] [rbp-1A8h]
  volatile signed __int32 *v14[40]; // [rsp+50h] [rbp-188h] BYREF

  *a5 &= 4u;
  v9 = 199;
  if ( !(unsigned int)ShouldAllowLibraryEditing(*((struct IShellItem **)this + 11)) )
  {
    v9 = 196;
  }
  v10 = CIDLDropTarget::DragDropMenu(this, 4, a2, a4, a5, v12, v13, v9, a3);
  if ( *a5 )
  {
    WinSqmSetDWORD(0LL, 6578LL, 3LL);
    wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v14,
      (__int64)"AddLibraryLocation");
    v14[0] = (volatile signed __int32 *)&LibraryTelemetry::AddLibraryLocation::`vftable';
    LibraryTelemetry::AddLibraryLocation::StartActivity((__int64)v14, 3);
    v10 = LibraryAddLocationWithUI(
            *((HWND *)this + 4),
            *((struct IUnknown **)this + 2),
            *((IUnknown **)this + 11),
            *((IUnknown **)this + 10),
            (struct LibraryTelemetry::AddLibraryLocation *)v14);
    wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v14,
      v10);
    LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation(v14);
  }
  CBitBucketDropTarget::DragLeave((struct IDataObject **)this);
  return v10;
}

/*
 * XREFs of ?RemoveFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1PickerProviderRemoveFile@FilePickerTelemetryDesktop@@QEAA@XZ
 *     ?_RemoveFromBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEAUHSTRING__@@@Z
 *     ?EnsureApplicationId@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@PickerProviderRemoveFile@FilePickerTelemetryDesktop@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFileOpenPickerUIBase::RemoveFile(CFileOpenPickerUIBase *this, HSTRING a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  const unsigned __int16 *v6; // rbx
  int v7; // eax
  int v9[2]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v4 = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::EnsureApplicationId((__int64)this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (const unsigned __int16 *)*((_QWORD *)this + 10);
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v9,
      (__int64)"PickerProviderRemoveFile");
    *(_QWORD *)v9 = &FilePickerTelemetryDesktop::PickerProviderRemoveFile::`vftable';
    FilePickerTelemetryDesktop::PickerProviderRemoveFile::StartActivity(
      (FilePickerTelemetryDesktop::PickerProviderRemoveFile *)v9,
      v6);
    v7 = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_RemoveFromBasket(
           (__int64)this,
           a2);
    v5 = v7;
    if ( v7 >= 0 )
    {
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v9,
        0);
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        101LL,
        (__int64)"shell\\twinui\\picker\\apptoapp\\filepickerbasket.cpp",
        (const char *)(unsigned int)v7);
    }
    FilePickerTelemetryDesktop::PickerProviderRemoveFile::~PickerProviderRemoveFile((volatile signed __int32 **)v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      99LL,
      (__int64)"shell\\twinui\\picker\\apptoapp\\filepickerbasket.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}

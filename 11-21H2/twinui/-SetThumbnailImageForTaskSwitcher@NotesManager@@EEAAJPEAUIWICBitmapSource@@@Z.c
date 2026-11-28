/*
 * XREFs of ?SetThumbnailImageForTaskSwitcher@NotesManager@@EEAAJPEAUIWICBitmapSource@@@Z @ 0x1802D0B00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??4?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWICBitmapSource@@@Z @ 0x18012C924 (--4-$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWICBitmapSource@@@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802C9E64 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAA@XZ @ 0x1802CAD1C (--1SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAAXXZ @ 0x1802D2914 (-StartActivity@SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802D3BF8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 */

__int64 __fastcall NotesManager::SetThumbnailImageForTaskSwitcher(NotesManager *this, struct IWICBitmapSource *a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  if ( !*((_BYTE *)this + 544) )
  {
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v5,
      (__int64)"SetThumbnailImageForTaskSwitcher");
    v5[0] = &NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher::`vftable';
    NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher::StartActivity((NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher *)v5);
    AcquireSRWLockExclusive((PSRWLOCK)this + 61);
    Microsoft::WRL::ComPtr<IWICBitmapSource>::operator=((__int64 *)this + 62, (__int64)a2);
    *((_BYTE *)this + 504) = 1;
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v5);
    if ( this != (NotesManager *)-488LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 61);
    NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher::~SetThumbnailImageForTaskSwitcher((NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher *)v5);
  }
  return 0LL;
}

/*
 * XREFs of ??1CAccountWidget@@MEAA@XZ
 * Callers:
 *     ??_GCAccountItemWidget@@MEAAPEAXI@Z
 *     ??_GCAccountWidget@@MEAAPEAXI@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@ICommandInvoker@@QEAAKXZ
 */

void __fastcall CAccountWidget::~CAccountWidget(CAccountWidget *this)
{
  ICommandInvoker *v2; // rcx
  HICON v3; // rcx
  HICON v4; // rcx
  HICON v5; // rcx

  *(_QWORD *)this = &CAccountWidget::`vftable';
  v2 = (ICommandInvoker *)*((_QWORD *)this + 16);
  if ( v2 )
  {
    *((_QWORD *)this + 16) = 0LL;
    ICommandInvoker::Release(v2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 96);
  v3 = (HICON)*((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v3 )
  {
    DestroyIcon(v3);
  }
  v4 = (HICON)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v4 )
  {
    DestroyIcon(v4);
  }
  v5 = (HICON)*((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v5 )
  {
    DestroyIcon(v5);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease((AppInfo **)this + 1);
  *(_QWORD *)this = &CSettingsWidget::`vftable';
}

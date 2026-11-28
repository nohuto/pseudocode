/*
 * XREFs of ??0CFilePicker@@QEAA@XZ @ 0x180329684
 * Callers:
 *     ??0?$RuntimeClass@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18032940C (--0-$RuntimeClass@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@WRL@Microsof.c)
 * Callees:
 *     ??0CPickerParameters@@QEAA@XZ @ 0x180329748 (--0CPickerParameters@@QEAA@XZ.c)
 */

CFilePicker *__fastcall CFilePicker::CFilePicker(CFilePicker *this)
{
  IUnknown **v2; // rcx
  CFilePicker *result; // rax

  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  v2 = (IUnknown **)((char *)this + 8);
  *v2 = 0LL;
  SHGetThreadRef(v2);
  *(_QWORD *)this = &CFilePicker::`vftable';
  *((_QWORD *)this + 2) = &IBackgroundActivator::`vftable';
  *((_QWORD *)this + 3) = &CFilePicker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>>'};
  *((_QWORD *)this + 4) = &CFilePicker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IPickerInitializationInfo>'};
  *((_QWORD *)this + 5) = &CFilePicker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IInitializeWithWindow>>'};
  CPickerParameters::CPickerParameters((CFilePicker *)((char *)this + 56));
  *((_QWORD *)this + 31) = 0LL;
  result = this;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_BYTE *)this + 304) = 0;
  *((_QWORD *)this + 40) = 0LL;
  *((_BYTE *)this + 312) = 0;
  return result;
}

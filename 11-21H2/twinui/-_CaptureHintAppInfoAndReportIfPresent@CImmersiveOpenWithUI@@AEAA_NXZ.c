/*
 * XREFs of ?_CaptureHintAppInfoAndReportIfPresent@CImmersiveOpenWithUI@@AEAA_NXZ @ 0x18026A460
 * Callers:
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026A5F8 (-_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UILauncherOptions2@System@Windows@@@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180175E80 (--$As@UILauncherOptions2@System@Windows@@@-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Micros.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x180181560 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 */

char __fastcall CImmersiveOpenWithUI::_CaptureHintAppInfoAndReportIfPresent(HSTRING *this)
{
  __int64 **v2; // rax
  char *v3; // r15
  char v4; // bp
  __int64 v5; // rbx
  int (__fastcall *v6)(__int64, HSTRING *); // rdi
  __int64 v7; // rdi
  int (__fastcall *v8)(__int64, HSTRING *); // rbx
  __int64 v9; // rdi
  int (__fastcall *v10)(__int64, HSTRING *); // rbx
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h] BYREF

  v12 = 0LL;
  v2 = (__int64 **)Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v12, &v13);
  v3 = (char *)(this + 35);
  v4 = 1;
  if ( (int)Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::As<Windows::System::ILauncherOptions2>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 35,
              *v2) < 0
    || (v5 = v12,
        v6 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 48LL),
        WindowsDeleteString(this[200]),
        this[200] = 0LL,
        v6(v5, this + 200) < 0)
    || (int)Windows::Internal::String::Initialize(this + 201, &pszDefault, 0) < 0
    || WindowsIsStringEmpty(this[200]) )
  {
    v7 = *(_QWORD *)v3;
    v8 = *(int (__fastcall **)(__int64, HSTRING *))(**(_QWORD **)v3 + 88LL);
    WindowsDeleteString(this[200]);
    this[200] = 0LL;
    if ( v8(v7, this + 200) < 0
      || (v9 = *(_QWORD *)v3,
          v10 = *(int (__fastcall **)(__int64, HSTRING *))(**(_QWORD **)v3 + 104LL),
          WindowsDeleteString(this[201]),
          this[201] = 0LL,
          v10(v9, this + 201) < 0)
      || WindowsIsStringEmpty(this[200])
      || WindowsIsStringEmpty(this[201]) )
    {
      v4 = 0;
    }
  }
  else
  {
    *((_BYTE *)this + 545) = 1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return v4;
}
